#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF1DBD30)
#define RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_0_OFFSET UNITYSDK_OFFSET(0xF1DFBB0)
#define RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_1_OFFSET UNITYSDK_OFFSET(0xF1E0080)
#define RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_2_OFFSET UNITYSDK_OFFSET(0xF1E0490)

namespace RPG::Client::Prop {
namespace offsets {
struct TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83580u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gateLinkInfo = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1DBD30u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTeleportGatePuzzleBoard_b_u_0 = 0xF1DFBB0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTeleportGatePuzzleBoard_b_u_1 = 0xF1E0080u;
    static constexpr ::std::uintptr_t kRva_u_u_InitTeleportGatePuzzleBoard_b_u_2 = 0xF1E0490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 83580u;
#pragma pack(push, 1)
class TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::JKFILIIMABA* gateLinkInfo; // 0x10
    ::RPG::Client::Prop::TeleportGatePuzzleBoard* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1DBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitTeleportGatePuzzleBoard_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_InitTeleportGatePuzzleBoard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF1DFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTeleportGatePuzzleBoard>b__0"; using Fn = Fn_u_u_InitTeleportGatePuzzleBoard_b_u_0; };
    ::System::Void u_u_InitTeleportGatePuzzleBoard_b_u_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitTeleportGatePuzzleBoard_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_InitTeleportGatePuzzleBoard_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF1E0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTeleportGatePuzzleBoard>b__1"; using Fn = Fn_u_u_InitTeleportGatePuzzleBoard_b_u_1; };
    ::System::Void u_u_InitTeleportGatePuzzleBoard_b_u_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_InitTeleportGatePuzzleBoard_b_u_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_InitTeleportGatePuzzleBoard_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF1E0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitTeleportGatePuzzleBoard>b__2"; using Fn = Fn_u_u_InitTeleportGatePuzzleBoard_b_u_2; };
    ::System::Void u_u_InitTeleportGatePuzzleBoard_b_u_2(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TELEPORTGATEPUZZLEBOARD_U_U_C_U_DISPLAYCLASS3_0_INITTELEPORTGATEPUZZLEBOARD_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0) == 0x20, "TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0, gateLinkInfo) == 0x10, "TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0.gateLinkInfo offset mismatch");
static_assert(offsetof(TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "TeleportGatePuzzleBoard__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
