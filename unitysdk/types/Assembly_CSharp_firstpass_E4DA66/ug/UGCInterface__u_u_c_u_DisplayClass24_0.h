#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0C0C0)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_0_OFFSET UNITYSDK_OFFSET(0xBA0C0D0)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_1_OFFSET UNITYSDK_OFFSET(0xBA0C170)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_2_OFFSET UNITYSDK_OFFSET(0xBA0C3E0)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48303u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_checkNeedRetry = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_strUrl = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::size_t kField_originResponse = 0x30u;
    static constexpr ::std::size_t kField_strAuthKey = 0x38u;
    static constexpr ::std::size_t kField_nRetryCount = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0C0C0u;
    static constexpr ::std::uintptr_t kRva_m_RetryExchangeToken_b_u_0 = 0xBA0C0D0u;
    static constexpr ::std::uintptr_t kRva_m_RetryExchangeToken_b_u_1 = 0xBA0C170u;
    static constexpr ::std::uintptr_t kRva_m_RetryExchangeToken_b_u_2 = 0xBA0C3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 48303u;
#pragma pack(push, 1)
class UGCInterface__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::Action* checkNeedRetry; // 0x10
    ::MiHoYo::SDK::UGCInterface* u_u_4_u_this; // 0x18
    ::System::String* strUrl; // 0x20
    ::Il2CppObject* callback; // 0x28
    ::MiHoYo::SDK::NetworkResponseModel* originResponse; // 0x30
    ::System::String* strAuthKey; // 0x38
    ::System::Int32 nRetryCount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetryExchangeToken_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RetryExchangeToken_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA0C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetryExchangeToken>b__0"; using Fn = Fn_m_RetryExchangeToken_b_u_0; };
    ::System::Void m_RetryExchangeToken_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetryExchangeToken_b_u_1 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RetryExchangeToken_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBA0C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetryExchangeToken>b__1"; using Fn = Fn_m_RetryExchangeToken_b_u_1; };
    ::System::Void m_RetryExchangeToken_b_u_1(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RetryExchangeToken_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RetryExchangeToken_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBA0C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetryExchangeToken>b__2"; using Fn = Fn_m_RetryExchangeToken_b_u_2; };
    ::System::Void m_RetryExchangeToken_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS24_0_RETRYEXCHANGETOKEN_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__u_u_c_u_DisplayClass24_0) == 0x48, "UGCInterface__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass24_0, checkNeedRetry) == 0x10, "UGCInterface__u_u_c_u_DisplayClass24_0.checkNeedRetry offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "UGCInterface__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass24_0, strUrl) == 0x20, "UGCInterface__u_u_c_u_DisplayClass24_0.strUrl offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass24_0, callback) == 0x28, "UGCInterface__u_u_c_u_DisplayClass24_0.callback offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass24_0, originResponse) == 0x30, "UGCInterface__u_u_c_u_DisplayClass24_0.originResponse offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass24_0, strAuthKey) == 0x38, "UGCInterface__u_u_c_u_DisplayClass24_0.strAuthKey offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass24_0, nRetryCount) == 0x40, "UGCInterface__u_u_c_u_DisplayClass24_0.nRetryCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
