#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC796A70)
#define LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS17_0_CREATESENDMESSAGEACTION_B_0_OFFSET UNITYSDK_OFFSET(0xC797100)

namespace offsets {
struct LMKDIBLJBOG__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80017u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_messageConvert = 0x10u;
    static constexpr ::std::size_t kField_stateConvert = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC796A70u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateSendMessageAction_b_u_0 = 0xC797100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKDIBLJBOG__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 80017u;
#pragma pack(push, 1)
class LMKDIBLJBOG__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::Int32 messageConvert; // 0x10
    ::System::Int32 stateConvert; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC796A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateSendMessageAction_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateSendMessageAction_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC797100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateSendMessageAction>b__0"; using Fn = Fn_u_u_CreateSendMessageAction_b_u_0; };
    ::System::Void u_u_CreateSendMessageAction_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS17_0_CREATESENDMESSAGEACTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKDIBLJBOG_U_U_C_U_DISPLAYCLASS17_0_CREATESENDMESSAGEACTION_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKDIBLJBOG__u_u_c_u_DisplayClass17_0) == 0x18, "LMKDIBLJBOG__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(LMKDIBLJBOG__u_u_c_u_DisplayClass17_0, messageConvert) == 0x10, "LMKDIBLJBOG__u_u_c_u_DisplayClass17_0.messageConvert offset mismatch");
static_assert(offsetof(LMKDIBLJBOG__u_u_c_u_DisplayClass17_0, stateConvert) == 0x14, "LMKDIBLJBOG__u_u_c_u_DisplayClass17_0.stateConvert offset mismatch");
UNITYSDK_DIAG_POP
