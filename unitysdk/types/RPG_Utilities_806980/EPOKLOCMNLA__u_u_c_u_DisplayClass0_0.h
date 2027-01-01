#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayerLoopSystem.h"

#define EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20D87120)
#define EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_0_OFFSET UNITYSDK_OFFSET(0x20D874D0)
#define EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_1_OFFSET UNITYSDK_OFFSET(0x20D87590)
#define EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_2_OFFSET UNITYSDK_OFFSET(0x20D876F0)

namespace offsets {
struct EPOKLOCMNLA__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36861u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subSysName = 0x10u;
    static constexpr ::std::size_t kField_mainSysName = 0x18u;
    static constexpr ::std::size_t kField_updateDelg = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D87120u;
    static constexpr ::std::uintptr_t kRva_m_Inject_b_u_0 = 0x20D874D0u;
    static constexpr ::std::uintptr_t kRva_m_Inject_b_u_1 = 0x20D87590u;
    static constexpr ::std::uintptr_t kRva_m_Inject_b_u_2 = 0x20D876F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPOKLOCMNLA__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 36861u;
#pragma pack(push, 1)
class EPOKLOCMNLA__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::System::String* subSysName; // 0x10
    ::System::String* mainSysName; // 0x18
    ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction* updateDelg; // 0x20
    ::System::Type* type; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D87120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Inject_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_Inject_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20D874D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Inject>b__0"; using Fn = Fn_m_Inject_b_u_0; };
    ::System::Boolean m_Inject_b_u_0(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Inject_b_u_1 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_Inject_b_u_1 { static constexpr ::std::uintptr_t rva = 0x20D87590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Inject>b__1"; using Fn = Fn_m_Inject_b_u_1; };
    ::System::Boolean m_Inject_b_u_1(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Inject_b_u_2 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_Inject_b_u_2 { static constexpr ::std::uintptr_t rva = 0x20D876F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Inject>b__2"; using Fn = Fn_m_Inject_b_u_2; };
    ::System::Boolean m_Inject_b_u_2(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS0_0_INJECT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPOKLOCMNLA__u_u_c_u_DisplayClass0_0) == 0x30, "EPOKLOCMNLA__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(EPOKLOCMNLA__u_u_c_u_DisplayClass0_0, subSysName) == 0x10, "EPOKLOCMNLA__u_u_c_u_DisplayClass0_0.subSysName offset mismatch");
static_assert(offsetof(EPOKLOCMNLA__u_u_c_u_DisplayClass0_0, mainSysName) == 0x18, "EPOKLOCMNLA__u_u_c_u_DisplayClass0_0.mainSysName offset mismatch");
static_assert(offsetof(EPOKLOCMNLA__u_u_c_u_DisplayClass0_0, updateDelg) == 0x20, "EPOKLOCMNLA__u_u_c_u_DisplayClass0_0.updateDelg offset mismatch");
static_assert(offsetof(EPOKLOCMNLA__u_u_c_u_DisplayClass0_0, type) == 0x28, "EPOKLOCMNLA__u_u_c_u_DisplayClass0_0.type offset mismatch");
UNITYSDK_DIAG_POP
