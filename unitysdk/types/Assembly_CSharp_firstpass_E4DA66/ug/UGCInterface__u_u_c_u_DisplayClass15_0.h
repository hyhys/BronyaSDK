#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0ADF0)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_HTTPPOSTBINARYCARRYTOKEN_B_0_OFFSET UNITYSDK_OFFSET(0xBA0AE00)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_HTTPPOSTBINARYCARRYTOKEN_B_1_OFFSET UNITYSDK_OFFSET(0xBA0AE90)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48298u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_tokenFailedCallback = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_strTaskId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0ADF0u;
    static constexpr ::std::uintptr_t kRva_m_HttpPostBinaryCarryToken_b_u_0 = 0xBA0AE00u;
    static constexpr ::std::uintptr_t kRva_m_HttpPostBinaryCarryToken_b_u_1 = 0xBA0AE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 48298u;
#pragma pack(push, 1)
class UGCInterface__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::Il2CppObject* tokenFailedCallback; // 0x18
    ::MiHoYo::SDK::UGCInterface* u_u_4_u_this; // 0x20
    ::System::String* strTaskId; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpPostBinaryCarryToken_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_HttpPostBinaryCarryToken_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA0AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpPostBinaryCarryToken>b__0"; using Fn = Fn_m_HttpPostBinaryCarryToken_b_u_0; };
    ::System::Void m_HttpPostBinaryCarryToken_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_HTTPPOSTBINARYCARRYTOKEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_HTTPPOSTBINARYCARRYTOKEN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HttpPostBinaryCarryToken_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*);
    struct Hook_m_HttpPostBinaryCarryToken_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBA0AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpPostBinaryCarryToken>b__1"; using Fn = Fn_m_HttpPostBinaryCarryToken_b_u_1; };
    ::System::Void m_HttpPostBinaryCarryToken_b_u_1(::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_HTTPPOSTBINARYCARRYTOKEN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UGCInterface__UgcBinaryResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS15_0_HTTPPOSTBINARYCARRYTOKEN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__u_u_c_u_DisplayClass15_0) == 0x30, "UGCInterface__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass15_0, callback) == 0x10, "UGCInterface__u_u_c_u_DisplayClass15_0.callback offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass15_0, tokenFailedCallback) == 0x18, "UGCInterface__u_u_c_u_DisplayClass15_0.tokenFailedCallback offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x20, "UGCInterface__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass15_0, strTaskId) == 0x28, "UGCInterface__u_u_c_u_DisplayClass15_0.strTaskId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
