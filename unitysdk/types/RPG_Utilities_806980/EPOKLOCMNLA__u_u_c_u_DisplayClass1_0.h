#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayerLoopSystem.h"

#define EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20D874B0)
#define EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_REMOVEINJECT_B_0_OFFSET UNITYSDK_OFFSET(0x20D877B0)
#define EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_REMOVEINJECT_B_1_OFFSET UNITYSDK_OFFSET(0x20D87870)

namespace offsets {
struct EPOKLOCMNLA__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mainSysName = 0x10u;
    static constexpr ::std::size_t kField_updateDelg = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D874B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInject_b_u_0 = 0x20D877B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInject_b_u_1 = 0x20D87870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPOKLOCMNLA__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 36862u;
#pragma pack(push, 1)
class EPOKLOCMNLA__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::String* mainSysName; // 0x10
    ::UnityEngine::LowLevel::PlayerLoopSystem__UpdateFunction* updateDelg; // 0x18
    ::System::Type* type; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D874B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveInject_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_RemoveInject_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20D877B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveInject>b__0"; using Fn = Fn_m_RemoveInject_b_u_0; };
    ::System::Boolean m_RemoveInject_b_u_0(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_REMOVEINJECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_REMOVEINJECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveInject_b_u_1 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_RemoveInject_b_u_1 { static constexpr ::std::uintptr_t rva = 0x20D87870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveInject>b__1"; using Fn = Fn_m_RemoveInject_b_u_1; };
    ::System::Boolean m_RemoveInject_b_u_1(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_REMOVEINJECT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPOKLOCMNLA_U_U_C_U_DISPLAYCLASS1_0_REMOVEINJECT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPOKLOCMNLA__u_u_c_u_DisplayClass1_0) == 0x28, "EPOKLOCMNLA__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(EPOKLOCMNLA__u_u_c_u_DisplayClass1_0, mainSysName) == 0x10, "EPOKLOCMNLA__u_u_c_u_DisplayClass1_0.mainSysName offset mismatch");
static_assert(offsetof(EPOKLOCMNLA__u_u_c_u_DisplayClass1_0, updateDelg) == 0x18, "EPOKLOCMNLA__u_u_c_u_DisplayClass1_0.updateDelg offset mismatch");
static_assert(offsetof(EPOKLOCMNLA__u_u_c_u_DisplayClass1_0, type) == 0x20, "EPOKLOCMNLA__u_u_c_u_DisplayClass1_0.type offset mismatch");
UNITYSDK_DIAG_POP
