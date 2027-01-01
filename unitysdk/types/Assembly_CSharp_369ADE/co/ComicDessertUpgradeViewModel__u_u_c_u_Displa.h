#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEVIEWMODEL_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE48EE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEVIEWMODEL_U_U_C_U_DISPLAYCLASS50_0_REQUESTUPGRADE_B_0_OFFSET UNITYSDK_OFFSET(0xDE4AC00)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertUpgradeViewModel__u_u_c_u_DisplayClass50_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78391u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceIds = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE48EE0u;
    static constexpr ::std::uintptr_t kRva_m_RequestUpgrade_b_u_0 = 0xDE4AC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertUpgradeViewModel__u_u_c_u_DisplayClass50_0_TypeDefinitionIndex = 78391u;
#pragma pack(push, 1)
class ComicDessertUpgradeViewModel__u_u_c_u_DisplayClass50_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* deviceIds; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE48EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEVIEWMODEL_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEVIEWMODEL_U_U_C_U_DISPLAYCLASS50_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestUpgrade_b_u_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_RequestUpgrade_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE4AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestUpgrade>b__0"; using Fn = Fn_m_RequestUpgrade_b_u_0; };
    ::System::Void m_RequestUpgrade_b_u_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEVIEWMODEL_U_U_C_U_DISPLAYCLASS50_0_REQUESTUPGRADE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEVIEWMODEL_U_U_C_U_DISPLAYCLASS50_0_REQUESTUPGRADE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertUpgradeViewModel__u_u_c_u_DisplayClass50_0) == 0x18, "ComicDessertUpgradeViewModel__u_u_c_u_DisplayClass50_0 size mismatch");
static_assert(offsetof(ComicDessertUpgradeViewModel__u_u_c_u_DisplayClass50_0, deviceIds) == 0x10, "ComicDessertUpgradeViewModel__u_u_c_u_DisplayClass50_0.deviceIds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
