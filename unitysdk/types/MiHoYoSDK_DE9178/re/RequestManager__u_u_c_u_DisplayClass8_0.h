#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF97280)
#define MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS8_0_MOBILECAPTCHA_B_0_OFFSET UNITYSDK_OFFSET(0x1DFA22E0)

namespace MiHoYo::SDK {
namespace offsets {
struct RequestManager__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8112u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ticket = 0x10u;
    static constexpr ::std::size_t kField_url = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_mobile = 0x28u;
    static constexpr ::std::size_t kField_actionType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF97280u;
    static constexpr ::std::uintptr_t kRva_m_MobileCaptcha_b_u_0 = 0x1DFA22E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestManager__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 8112u;
#pragma pack(push, 1)
class RequestManager__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::String* ticket; // 0x10
    ::System::String* url; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::System::String* mobile; // 0x28
    ::System::String* actionType; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF97280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MobileCaptcha_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_MobileCaptcha_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFA22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MobileCaptcha>b__0"; using Fn = Fn_m_MobileCaptcha_b_u_0; };
    ::System::Void m_MobileCaptcha_b_u_0(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS8_0_MOBILECAPTCHA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_REQUESTMANAGER_U_U_C_U_DISPLAYCLASS8_0_MOBILECAPTCHA_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestManager__u_u_c_u_DisplayClass8_0) == 0x38, "RequestManager__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass8_0, ticket) == 0x10, "RequestManager__u_u_c_u_DisplayClass8_0.ticket offset mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass8_0, url) == 0x18, "RequestManager__u_u_c_u_DisplayClass8_0.url offset mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass8_0, callback) == 0x20, "RequestManager__u_u_c_u_DisplayClass8_0.callback offset mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass8_0, mobile) == 0x28, "RequestManager__u_u_c_u_DisplayClass8_0.mobile offset mismatch");
static_assert(offsetof(RequestManager__u_u_c_u_DisplayClass8_0, actionType) == 0x30, "RequestManager__u_u_c_u_DisplayClass8_0.actionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
