#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8A4E0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_SETUPMOVABLEOBJECTTRIGGER_B_0_OFFSET UNITYSDK_OFFSET(0xEB8BE00)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_SETUPMOVABLEOBJECTTRIGGER_B_1_OFFSET UNITYSDK_OFFSET(0xEB8BE30)

namespace RPG::Client {
namespace offsets {
struct MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71711u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_handler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8A4E0u;
    static constexpr ::std::uintptr_t kRva_m_SetupMovableObjectTrigger_b_u_0 = 0xEB8BE00u;
    static constexpr ::std::uintptr_t kRva_m_SetupMovableObjectTrigger_b_u_1 = 0xEB8BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 71711u;
#pragma pack(push, 1)
class MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MonoCurveTriggerManager* u_u_4_u_this; // 0x10
    ::RPG::Client::CurveMovementHandler* handler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupMovableObjectTrigger_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupMovableObjectTrigger_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB8BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupMovableObjectTrigger>b__0"; using Fn = Fn_m_SetupMovableObjectTrigger_b_u_0; };
    ::System::Void m_SetupMovableObjectTrigger_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_SETUPMOVABLEOBJECTTRIGGER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_SETUPMOVABLEOBJECTTRIGGER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupMovableObjectTrigger_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupMovableObjectTrigger_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEB8BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupMovableObjectTrigger>b__1"; using Fn = Fn_m_SetupMovableObjectTrigger_b_u_1; };
    ::System::Void m_SetupMovableObjectTrigger_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_SETUPMOVABLEOBJECTTRIGGER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_U_U_C_U_DISPLAYCLASS6_0_SETUPMOVABLEOBJECTTRIGGER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0) == 0x20, "MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0, handler) == 0x18, "MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0.handler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
