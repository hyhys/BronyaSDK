#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS105_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF0FF470)
#define RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS105_0_TICKPUZZLE_B_0_OFFSET UNITYSDK_OFFSET(0xF101F90)

namespace RPG::Client::Prop {
namespace offsets {
struct FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83222u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_camera = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0FF470u;
    static constexpr ::std::uintptr_t kRva_m_TickPuzzle_b_u_0 = 0xF101F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0_TypeDefinitionIndex = 83222u;
#pragma pack(push, 1)
class FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Camera* camera; // 0x10
    ::RPG::Client::Prop::FastDeliverPuzzleBoard* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0FF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS105_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS105_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickPuzzle_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickPuzzle_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF101F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TickPuzzle>b__0"; using Fn = Fn_m_TickPuzzle_b_u_0; };
    ::System::Void m_TickPuzzle_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS105_0_TICKPUZZLE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_FASTDELIVERPUZZLEBOARD_U_U_C_U_DISPLAYCLASS105_0_TICKPUZZLE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0) == 0x20, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0 size mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0, camera) == 0x10, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0.camera offset mismatch");
static_assert(offsetof(FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0, u_u_4_u_this) == 0x18, "FastDeliverPuzzleBoard__u_u_c_u_DisplayClass105_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
