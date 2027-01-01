#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHOTMODULE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD667160)
#define RPG_CLIENT_ACTIVITYHOTMODULE_U_U_C_U_DISPLAYCLASS4_0_GETACTIVITYHOTDATAS_B_0_OFFSET UNITYSDK_OFFSET(0xD66D110)

namespace RPG::Client {
namespace offsets {
struct ActivityHotModule__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64101u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_activityHotDatas = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD667160u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityHotDatas_b_u_0 = 0xD66D110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotModule__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 64101u;
#pragma pack(push, 1)
class ActivityHotModule__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IActivityHotData*>* activityHotDatas; // 0x10
    ::RPG::Client::ActivityHotModule* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD667160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityHotDatas_b_u_0 = ::Il2CppObject* (*)(void*, ::NDKGIMLKJHA*, const ::MethodInfo*);
    struct Hook_m_GetActivityHotDatas_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD66D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActivityHotDatas>b__0"; using Fn = Fn_m_GetActivityHotDatas_b_u_0; };
    ::Il2CppObject* m_GetActivityHotDatas_b_u_0(::NDKGIMLKJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTMODULE_U_U_C_U_DISPLAYCLASS4_0_GETACTIVITYHOTDATAS_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NDKGIMLKJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTMODULE_U_U_C_U_DISPLAYCLASS4_0_GETACTIVITYHOTDATAS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotModule__u_u_c_u_DisplayClass4_0) == 0x20, "ActivityHotModule__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ActivityHotModule__u_u_c_u_DisplayClass4_0, activityHotDatas) == 0x10, "ActivityHotModule__u_u_c_u_DisplayClass4_0.activityHotDatas offset mismatch");
static_assert(offsetof(ActivityHotModule__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "ActivityHotModule__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
