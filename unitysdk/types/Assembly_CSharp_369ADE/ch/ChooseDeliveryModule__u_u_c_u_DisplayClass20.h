#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0EB70)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_ONCHOOSEDELIVERYSCRSP_B_0_OFFSET UNITYSDK_OFFSET(0xDE0FA90)
#define RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_ONCHOOSEDELIVERYSCRSP_B_1_OFFSET UNITYSDK_OFFSET(0xDE0FBA0)

namespace RPG::Client {
namespace offsets {
struct ChooseDeliveryModule__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66146u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rsp = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0EB70u;
    static constexpr ::std::uintptr_t kRva_u_u_OnChooseDeliveryScRsp_b_u_0 = 0xDE0FA90u;
    static constexpr ::std::uintptr_t kRva_u_u_OnChooseDeliveryScRsp_b_u_1 = 0xDE0FBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChooseDeliveryModule__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 66146u;
#pragma pack(push, 1)
class ChooseDeliveryModule__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::EDLIDAKBKMK* rsp; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnChooseDeliveryScRsp_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IChooseDeliveryEntry*, const ::MethodInfo*);
    struct Hook_u_u_OnChooseDeliveryScRsp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE0FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnChooseDeliveryScRsp>b__0"; using Fn = Fn_u_u_OnChooseDeliveryScRsp_b_u_0; };
    ::System::Boolean u_u_OnChooseDeliveryScRsp_b_u_0(::RPG::Client::IChooseDeliveryEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_ONCHOOSEDELIVERYSCRSP_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IChooseDeliveryEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_ONCHOOSEDELIVERYSCRSP_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnChooseDeliveryScRsp_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::IChooseDeliveryToastEntry*, const ::MethodInfo*);
    struct Hook_u_u_OnChooseDeliveryScRsp_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDE0FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnChooseDeliveryScRsp>b__1"; using Fn = Fn_u_u_OnChooseDeliveryScRsp_b_u_1; };
    ::System::Boolean u_u_OnChooseDeliveryScRsp_b_u_1(::RPG::Client::IChooseDeliveryToastEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_ONCHOOSEDELIVERYSCRSP_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IChooseDeliveryToastEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYMODULE_U_U_C_U_DISPLAYCLASS20_0_ONCHOOSEDELIVERYSCRSP_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChooseDeliveryModule__u_u_c_u_DisplayClass20_0) == 0x18, "ChooseDeliveryModule__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(ChooseDeliveryModule__u_u_c_u_DisplayClass20_0, rsp) == 0x10, "ChooseDeliveryModule__u_u_c_u_DisplayClass20_0.rsp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
