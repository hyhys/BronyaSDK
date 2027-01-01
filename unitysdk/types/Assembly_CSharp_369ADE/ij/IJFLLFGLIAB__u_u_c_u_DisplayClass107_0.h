#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct IJFLLFGLIAB__u_u_c_u_DisplayClass107_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59447u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_bestError = 0x8u;
    static constexpr ::std::size_t kField_bestMove = 0xCu;
    static constexpr ::std::size_t kField_tolerance = 0x18u;
    static constexpr ::std::size_t kField_move = 0x1Cu;
    static constexpr ::std::size_t kField_normalCount = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJFLLFGLIAB__u_u_c_u_DisplayClass107_0_TypeDefinitionIndex = 59447u;
#pragma pack(push, 1)
struct IJFLLFGLIAB__u_u_c_u_DisplayClass107_0 {
    ::IJFLLFGLIAB* u_u_4_u_this; // 0x0
    ::System::Single bestError; // 0x8
    ::UnityEngine::Vector3 bestMove; // 0xC
    ::System::Single tolerance; // 0x18
    ::UnityEngine::Vector3 move; // 0x1C
    ::System::Int32 normalCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJFLLFGLIAB__u_u_c_u_DisplayClass107_0) == 0x30, "IJFLLFGLIAB__u_u_c_u_DisplayClass107_0 size mismatch");
static_assert(offsetof(IJFLLFGLIAB__u_u_c_u_DisplayClass107_0, u_u_4_u_this) == 0x0, "IJFLLFGLIAB__u_u_c_u_DisplayClass107_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IJFLLFGLIAB__u_u_c_u_DisplayClass107_0, bestError) == 0x8, "IJFLLFGLIAB__u_u_c_u_DisplayClass107_0.bestError offset mismatch");
static_assert(offsetof(IJFLLFGLIAB__u_u_c_u_DisplayClass107_0, bestMove) == 0xC, "IJFLLFGLIAB__u_u_c_u_DisplayClass107_0.bestMove offset mismatch");
static_assert(offsetof(IJFLLFGLIAB__u_u_c_u_DisplayClass107_0, tolerance) == 0x18, "IJFLLFGLIAB__u_u_c_u_DisplayClass107_0.tolerance offset mismatch");
static_assert(offsetof(IJFLLFGLIAB__u_u_c_u_DisplayClass107_0, move) == 0x1C, "IJFLLFGLIAB__u_u_c_u_DisplayClass107_0.move offset mismatch");
static_assert(offsetof(IJFLLFGLIAB__u_u_c_u_DisplayClass107_0, normalCount) == 0x28, "IJFLLFGLIAB__u_u_c_u_DisplayClass107_0.normalCount offset mismatch");
UNITYSDK_DIAG_POP
