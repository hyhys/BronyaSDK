#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_INCONTROLACTIONDATA_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE71DED0)
#define RPG_CLIENT_INCONTROLACTIONDATA_U_U_C_U_DISPLAYCLASS30_0_SWITCHDEFAULTSUBMITANDCANCEL_B_0_OFFSET UNITYSDK_OFFSET(0xE71FA00)

namespace RPG::Client {
namespace offsets {
struct InControlActionData__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closePageAction = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE71DED0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchDefaultSubmitAndCancel_b_u_0 = 0xE71FA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlActionData__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 63842u;
#pragma pack(push, 1)
class InControlActionData__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::InControl::PlayerAction* closePageAction; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE71DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchDefaultSubmitAndCancel_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchDefaultSubmitAndCancel_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE71FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchDefaultSubmitAndCancel>b__0"; using Fn = Fn_m_SwitchDefaultSubmitAndCancel_b_u_0; };
    ::System::Void m_SwitchDefaultSubmitAndCancel_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_U_U_C_U_DISPLAYCLASS30_0_SWITCHDEFAULTSUBMITANDCANCEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_U_U_C_U_DISPLAYCLASS30_0_SWITCHDEFAULTSUBMITANDCANCEL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlActionData__u_u_c_u_DisplayClass30_0) == 0x18, "InControlActionData__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(InControlActionData__u_u_c_u_DisplayClass30_0, closePageAction) == 0x10, "InControlActionData__u_u_c_u_DisplayClass30_0.closePageAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
