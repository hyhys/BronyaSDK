#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F9E10)
#define RPG_CLIENT_SWITCHHANDCOINCONTAINER_U_U_C_U_DISPLAYCLASS13_0_ONPROPSTATECHANGE_B_0_OFFSET UNITYSDK_OFFSET(0xF5FABD0)

namespace RPG::Client {
namespace offsets {
struct SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71148u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_concreteEvent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F9E10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPropStateChange_b_u_0 = 0xF5FABD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 71148u;
#pragma pack(push, 1)
class SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::AdventureAfterPropStateChange* concreteEvent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPropStateChange_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::SwitchHandCoinData*, const ::MethodInfo*);
    struct Hook_u_u_OnPropStateChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5FABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPropStateChange>b__0"; using Fn = Fn_u_u_OnPropStateChange_b_u_0; };
    ::System::Boolean u_u_OnPropStateChange_b_u_0(::RPG::Client::SwitchHandCoinData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDCOINCONTAINER_U_U_C_U_DISPLAYCLASS13_0_ONPROPSTATECHANGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwitchHandCoinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDCOINCONTAINER_U_U_C_U_DISPLAYCLASS13_0_ONPROPSTATECHANGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0) == 0x18, "SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0, concreteEvent) == 0x10, "SwitchHandCoinContainer__u_u_c_u_DisplayClass13_0.concreteEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
