#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE321B10)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_SETUPSIMPLETRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xE3308A0)
#define RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_SETUPSIMPLETRIGGER_B_1_OFFSET UNITYSDK_OFFSET(0xE330900)

namespace RPG::Client {
namespace offsets {
struct FiveDimGameInstance__u_u_c_u_DisplayClass144_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62832u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onEnter = 0x10u;
    static constexpr ::std::size_t kField_onExit = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE321B10u;
    static constexpr ::std::uintptr_t kRva_m_SetupSimpleTrigger_b_u_0 = 0xE3308A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSimpleTrigger_b_u_1 = 0xE330900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGameInstance__u_u_c_u_DisplayClass144_0_TypeDefinitionIndex = 62832u;
#pragma pack(push, 1)
class FiveDimGameInstance__u_u_c_u_DisplayClass144_0 : public ::Il2CppObject {
public:
    ::KJFIKOKBCCA onEnter; // 0x10
    ::KJFIKOKBCCA onExit; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE321B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSimpleTrigger_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_SetupSimpleTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE3308A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSimpleTrigger>b__0"; using Fn = Fn_m_SetupSimpleTrigger_b_u_0; };
    ::System::Void m_SetupSimpleTrigger_b_u_0(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_SETUPSIMPLETRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_SETUPSIMPLETRIGGER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupSimpleTrigger_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_SetupSimpleTrigger_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE330900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupSimpleTrigger>b__1"; using Fn = Fn_m_SetupSimpleTrigger_b_u_1; };
    ::System::Void m_SetupSimpleTrigger_b_u_1(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_SETUPSIMPLETRIGGER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMGAMEINSTANCE_U_U_C_U_DISPLAYCLASS144_0_SETUPSIMPLETRIGGER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGameInstance__u_u_c_u_DisplayClass144_0) == 0x130, "FiveDimGameInstance__u_u_c_u_DisplayClass144_0 size mismatch");
static_assert(offsetof(FiveDimGameInstance__u_u_c_u_DisplayClass144_0, onEnter) == 0x10, "FiveDimGameInstance__u_u_c_u_DisplayClass144_0.onEnter offset mismatch");
static_assert(offsetof(FiveDimGameInstance__u_u_c_u_DisplayClass144_0, onExit) == 0xA0, "FiveDimGameInstance__u_u_c_u_DisplayClass144_0.onExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
