#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0B720)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_0_OFFSET UNITYSDK_OFFSET(0xBA0B730)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_2_OFFSET UNITYSDK_OFFSET(0xBA0B950)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_3_OFFSET UNITYSDK_OFFSET(0xBA0B9D0)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_1_OFFSET UNITYSDK_OFFSET(0xBA0BB50)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48301u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strUrl = 0x10u;
    static constexpr ::std::size_t kField_tokenFailedCallback = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::size_t kField_strRegion = 0x28u;
    static constexpr ::std::size_t kField_callback = 0x30u;
    static constexpr ::std::size_t kField_strTaskId = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x48u;
    static constexpr ::std::size_t kField_headers = 0x50u;
    static constexpr ::std::size_t kField_strUId = 0x58u;
    static constexpr ::std::size_t kField_nTimeoutSeconds = 0x60u;
    static constexpr ::std::size_t kField_nRetryCount = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0B720u;
    static constexpr ::std::uintptr_t kRva_m_HttpGetBinaryCarryTokenImpl_b_u_0 = 0xBA0B730u;
    static constexpr ::std::uintptr_t kRva_m_HttpGetBinaryCarryTokenImpl_b_u_2 = 0xBA0B950u;
    static constexpr ::std::uintptr_t kRva_m_HttpGetBinaryCarryTokenImpl_b_u_3 = 0xBA0B9D0u;
    static constexpr ::std::uintptr_t kRva_m_HttpGetBinaryCarryTokenImpl_b_u_1 = 0xBA0BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 48301u;
#pragma pack(push, 1)
class UGCInterface__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::System::String* strUrl; // 0x10
    ::Il2CppObject* tokenFailedCallback; // 0x18
    ::Il2CppObject* u_u_9_u_2; // 0x20
    ::System::String* strRegion; // 0x28
    ::Il2CppObject* callback; // 0x30
    ::System::String* strTaskId; // 0x38
    ::MiHoYo::SDK::UGCInterface* u_u_4_u_this; // 0x40
    ::System::Action* u_u_9_u_3; // 0x48
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x50
    ::System::String* strUId; // 0x58
    ::System::Single nTimeoutSeconds; // 0x60
    ::System::Int32 nRetryCount; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpGetBinaryCarryTokenImpl_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpGetBinaryCarryTokenImpl_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA0B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpGetBinaryCarryTokenImpl>b__0"; using Fn = Fn_m_HttpGetBinaryCarryTokenImpl_b_u_0; };
    ::System::Void m_HttpGetBinaryCarryTokenImpl_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpGetBinaryCarryTokenImpl_b_u_2 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HttpGetBinaryCarryTokenImpl_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBA0B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpGetBinaryCarryTokenImpl>b__2"; using Fn = Fn_m_HttpGetBinaryCarryTokenImpl_b_u_2; };
    ::System::Void m_HttpGetBinaryCarryTokenImpl_b_u_2(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_HttpGetBinaryCarryTokenImpl_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpGetBinaryCarryTokenImpl_b_u_3 { static constexpr ::std::uintptr_t rva = 0xBA0B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpGetBinaryCarryTokenImpl>b__3"; using Fn = Fn_m_HttpGetBinaryCarryTokenImpl_b_u_3; };
    ::System::Void m_HttpGetBinaryCarryTokenImpl_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpGetBinaryCarryTokenImpl_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_HttpGetBinaryCarryTokenImpl_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBA0BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpGetBinaryCarryTokenImpl>b__1"; using Fn = Fn_m_HttpGetBinaryCarryTokenImpl_b_u_1; };
    ::System::Void m_HttpGetBinaryCarryTokenImpl_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS18_0_HTTPGETBINARYCARRYTOKENIMPL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__u_u_c_u_DisplayClass18_0) == 0x68, "UGCInterface__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, strUrl) == 0x10, "UGCInterface__u_u_c_u_DisplayClass18_0.strUrl offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, tokenFailedCallback) == 0x18, "UGCInterface__u_u_c_u_DisplayClass18_0.tokenFailedCallback offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, u_u_9_u_2) == 0x20, "UGCInterface__u_u_c_u_DisplayClass18_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, strRegion) == 0x28, "UGCInterface__u_u_c_u_DisplayClass18_0.strRegion offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, callback) == 0x30, "UGCInterface__u_u_c_u_DisplayClass18_0.callback offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, strTaskId) == 0x38, "UGCInterface__u_u_c_u_DisplayClass18_0.strTaskId offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x40, "UGCInterface__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, u_u_9_u_3) == 0x48, "UGCInterface__u_u_c_u_DisplayClass18_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, headers) == 0x50, "UGCInterface__u_u_c_u_DisplayClass18_0.headers offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, strUId) == 0x58, "UGCInterface__u_u_c_u_DisplayClass18_0.strUId offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, nTimeoutSeconds) == 0x60, "UGCInterface__u_u_c_u_DisplayClass18_0.nTimeoutSeconds offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass18_0, nRetryCount) == 0x64, "UGCInterface__u_u_c_u_DisplayClass18_0.nRetryCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
