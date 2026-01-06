#ifndef VERTICES_H
#define VERTICES_H

// ================= AIRPLANE VERTICES =================
static float plane[] = {

    // ================= BODY (Light blue/cyan fuselage) =================
    // Rounded nose using multiple triangles
    // Top curve
     0.00f,  0.90f,   0.40f, 0.70f, 0.90f,
    -0.03f,  0.85f,   0.40f, 0.70f, 0.90f,
     0.03f,  0.85f,   0.40f, 0.70f, 0.90f,

     0.00f,  0.90f,   0.40f, 0.70f, 0.90f,
    -0.04f,  0.80f,   0.40f, 0.70f, 0.90f,
    -0.03f,  0.85f,   0.40f, 0.70f, 0.90f,

     0.00f,  0.90f,   0.40f, 0.70f, 0.90f,
     0.03f,  0.85f,   0.40f, 0.70f, 0.90f,
     0.04f,  0.80f,   0.40f, 0.70f, 0.90f,

     // Mid section connecting to body
     -0.04f,  0.80f,   0.35f, 0.65f, 0.88f,
      0.04f,  0.80f,   0.35f, 0.65f, 0.88f,
     -0.05f,  0.70f,   0.35f, 0.65f, 0.88f,

      0.04f,  0.80f,   0.35f, 0.65f, 0.88f,
      0.05f,  0.70f,   0.35f, 0.65f, 0.88f,
     -0.05f,  0.70f,   0.35f, 0.65f, 0.88f,

     // Rest of body with darker blue
     -0.05f,  0.70f,   0.20f, 0.50f, 0.85f,
      0.05f,  0.70f,   0.20f, 0.50f, 0.85f,
     -0.10f,  0.20f,   0.20f, 0.50f, 0.85f,

      0.05f,  0.70f,   0.20f, 0.50f, 0.85f,
      0.10f,  0.20f,   0.20f, 0.50f, 0.85f,
     -0.10f,  0.20f,   0.20f, 0.50f, 0.85f,

     -0.10f,  0.20f,   0.25f, 0.55f, 0.87f,
      0.10f,  0.20f,   0.25f, 0.55f, 0.87f,
     -0.08f, -0.40f,   0.25f, 0.55f, 0.87f,

      0.10f,  0.20f,   0.25f, 0.55f, 0.87f,
      0.08f, -0.40f,   0.25f, 0.55f, 0.87f,
     -0.08f, -0.40f,   0.25f, 0.55f, 0.87f,

     -0.08f, -0.40f,   0.30f, 0.60f, 0.90f,
      0.08f, -0.40f,   0.30f, 0.60f, 0.90f,
     -0.04f, -0.85f,   0.30f, 0.60f, 0.90f,

      0.08f, -0.40f,   0.30f, 0.60f, 0.90f,
      0.04f, -0.85f,   0.30f, 0.60f, 0.90f,
     -0.04f, -0.85f,   0.30f, 0.60f, 0.90f,

     // ================= LEFT WING (Bright orange) =================
     -0.10f,  0.15f,   0.95f, 0.50f, 0.15f,
     -0.55f,  0.05f,   0.95f, 0.50f, 0.15f,
     -0.10f, -0.05f,   0.95f, 0.50f, 0.15f,

     -0.55f,  0.05f,   0.98f, 0.60f, 0.20f,
     -0.75f, -0.05f,   0.98f, 0.60f, 0.20f,
     -0.10f, -0.05f,   0.98f, 0.60f, 0.20f,

     // ================= RIGHT WING (Bright orange) =================
      0.10f,  0.15f,   0.95f, 0.50f, 0.15f,
      0.55f,  0.05f,   0.95f, 0.50f, 0.15f,
      0.10f, -0.05f,   0.95f, 0.50f, 0.15f,

      0.55f,  0.05f,   0.98f, 0.60f, 0.20f,
      0.75f, -0.05f,   0.98f, 0.60f, 0.20f,
      0.10f, -0.05f,   0.98f, 0.60f, 0.20f,

      // ================= TAIL WING (Yellow/gold accent) =================

      // ---------- LEFT TAIL WING ----------
      -0.07f, -0.50f,   0.95f, 0.85f, 0.20f,
      -0.46f, -0.56f,   0.95f, 0.85f, 0.20f,
      -0.11f, -0.62f,   0.95f, 0.85f, 0.20f,

      -0.46f, -0.56f,   0.98f, 0.90f, 0.30f,
      -0.34f, -0.68f,   0.98f, 0.90f, 0.30f,
      -0.11f, -0.62f,   0.98f, 0.90f, 0.30f,

      // ---------- RIGHT TAIL WING ----------
       0.07f, -0.50f,   0.95f, 0.85f, 0.20f,
       0.46f, -0.56f,   0.95f, 0.85f, 0.20f,
       0.11f, -0.62f,   0.95f, 0.85f, 0.20f,

       0.46f, -0.56f,   0.98f, 0.90f, 0.30f,
       0.34f, -0.68f,   0.98f, 0.90f, 0.30f,
       0.11f, -0.62f,   0.98f, 0.90f, 0.30f,

       // ================= ENGINE PODS (Dark gray) =================

       // ---------- LEFT ENGINE POD ----------
       -0.38f, -0.05f,   0.30f, 0.32f, 0.35f,
       -0.45f, -0.05f,   0.30f, 0.32f, 0.35f,
       -0.38f, -0.30f,   0.30f, 0.32f, 0.35f,

       -0.45f, -0.05f,   0.25f, 0.27f, 0.30f,
       -0.45f, -0.30f,   0.25f, 0.27f, 0.30f,
       -0.38f, -0.30f,   0.25f, 0.27f, 0.30f,

       // ---------- RIGHT ENGINE POD ----------
        0.38f, -0.05f,   0.30f, 0.32f, 0.35f,
        0.45f, -0.05f,   0.30f, 0.32f, 0.35f,
        0.38f, -0.30f,   0.30f, 0.32f, 0.35f,

        0.45f, -0.05f,   0.25f, 0.27f, 0.30f,
        0.45f, -0.30f,   0.25f, 0.27f, 0.30f,
        0.38f, -0.30f,   0.25f, 0.27f, 0.30f,

        // ================= NOSE PROPELLER HUB (Dark gray) =================
        -0.015f,  0.92f,   0.25f, 0.27f, 0.30f,
         0.015f,  0.92f,   0.25f, 0.27f, 0.30f,
        -0.015f,  0.88f,   0.25f, 0.27f, 0.30f,

         0.015f,  0.92f,   0.25f, 0.27f, 0.30f,
         0.015f,  0.88f,   0.25f, 0.27f, 0.30f,
        -0.015f,  0.88f,   0.25f, 0.27f, 0.30f,

        // ================= TAIL PROPELLER HUB (Dark gray) =================
        -0.015f, -0.85f,   0.25f, 0.27f, 0.30f,
         0.015f, -0.85f,   0.25f, 0.27f, 0.30f,
        -0.015f, -0.89f,   0.25f, 0.27f, 0.30f,

         0.015f, -0.85f,   0.25f, 0.27f, 0.30f,
         0.015f, -0.89f,   0.25f, 0.27f, 0.30f,
        -0.015f, -0.89f,   0.25f, 0.27f, 0.30f,

};

// ================= CENTER FAN BLADE VERTICES (3 large black blades) =================
static float centerFanBlade[] = {
    // Center at (0.0, 0.0) - LARGEST BLADE
    // Blade 1 (pointing up)
     0.00f,  0.00f,   0.10f, 0.10f, 0.10f,
    -0.035f, 0.20f,   0.10f, 0.10f, 0.10f,
     0.035f, 0.20f,   0.10f, 0.10f, 0.10f,

     // Blade 2 (120 degrees)
      0.00f,  0.00f,   0.05f, 0.05f, 0.05f,
      0.173f,-0.10f,   0.05f, 0.05f, 0.05f,
      0.143f,-0.15f,   0.05f, 0.05f, 0.05f,

      // Blade 3 (240 degrees)
       0.00f,  0.00f,   0.08f, 0.08f, 0.08f,
      -0.173f,-0.10f,   0.08f, 0.08f, 0.08f,
      -0.143f,-0.15f,   0.08f, 0.08f, 0.08f,
};

// ================= CENTER DOT VERTICES (marks rotation point at 0,0) =================
static float centerDot[] = {
    // Small red dot at origin (0.0, 0.0)
    -0.02f, -0.02f,   1.0f, 0.0f, 0.0f,
     0.02f, -0.02f,   1.0f, 0.0f, 0.0f,
     0.00f,  0.02f,   1.0f, 0.0f, 0.0f,
};

// ================= VERTEX SIZES =================
constexpr size_t PLANE_SIZE = sizeof(plane);
constexpr size_t CENTER_FAN_SIZE = sizeof(centerFanBlade);
constexpr size_t CENTER_DOT_SIZE = sizeof(centerDot);
constexpr unsigned int PLANE_VERTEX_COUNT = 123;
constexpr unsigned int CENTER_FAN_VERTEX_COUNT = 9;
constexpr unsigned int CENTER_DOT_VERTEX_COUNT = 3;

// ================= FAN ROTATION CENTER =================
// This defines where the fan blades rotate around on the plane
// Adjust these values to match the center point of your plane body
constexpr float FAN_CENTER_X = 0.0f;      // X position of rotation center
constexpr float FAN_CENTER_Y = 0.0f;      // Y position of rotation center (plane body center)

#endif
