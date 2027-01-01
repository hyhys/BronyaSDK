#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0B300)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_0_OFFSET UNITYSDK_OFFSET(0xBA0B310)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_1_OFFSET UNITYSDK_OFFSET(0xBA0B540)
#define MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_2_OFFSET UNITYSDK_OFFSET(0xBA0B5B0)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48300u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_strUId = 0x18u;
    static constexpr ::std::size_t kField_strRegion = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::size_t kField_tokenFailedCallback = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_strBody = 0x40u;
    static constexpr ::std::size_t kField_headers = 0x48u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x50u;
    static constexpr ::std::size_t kField_strUrl = 0x58u;
    static constexpr ::std::size_t kField_nRetryCount = 0x60u;
    static constexpr ::std::size_t kField_nTimeoutSeconds = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0B300u;
    static constexpr ::std::uintptr_t kRva_m_HttpPostCarryTokenImpl_b_u_0 = 0xBA0B310u;
    static constexpr ::std::uintptr_t kRva_m_HttpPostCarryTokenImpl_b_u_1 = 0xBA0B540u;
    static constexpr ::std::uintptr_t kRva_m_HttpPostCarryTokenImpl_b_u_2 = 0xBA0B5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 48300u;
#pragma pack(push, 1)
class UGCInterface__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* strUId; // 0x18
    ::System::String* strRegion; // 0x20
    ::Il2CppObject* u_u_9_u_1; // 0x28
    ::Il2CppObject* tokenFailedCallback; // 0x30
    ::MiHoYo::SDK::UGCInterface* u_u_4_u_this; // 0x38
    ::System::String* strBody; // 0x40
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x48
    ::System::Action* u_u_9_u_2; // 0x50
    ::System::String* strUrl; // 0x58
    ::System::Int32 nRetryCount; // 0x60
    ::System::Single nTimeoutSeconds; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpPostCarryTokenImpl_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpPostCarryTokenImpl_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA0B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpPostCarryTokenImpl>b__0"; using Fn = Fn_m_HttpPostCarryTokenImpl_b_u_0; };
    ::System::Void m_HttpPostCarryTokenImpl_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HttpPostCarryTokenImpl_b_u_1 = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HttpPostCarryTokenImpl_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBA0B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpPostCarryTokenImpl>b__1"; using Fn = Fn_m_HttpPostCarryTokenImpl_b_u_1; };
    ::System::Void m_HttpPostCarryTokenImpl_b_u_1(::Il2CppDictionary<::System::String*, ::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HttpPostCarryTokenImpl_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HttpPostCarryTokenImpl_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBA0B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HttpPostCarryTokenImpl>b__2"; using Fn = Fn_m_HttpPostCarryTokenImpl_b_u_2; };
    ::System::Void m_HttpPostCarryTokenImpl_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_U_U_C_U_DISPLAYCLASS17_0_HTTPPOSTCARRYTOKENIMPL_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__u_u_c_u_DisplayClass17_0) == 0x68, "UGCInterface__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, callback) == 0x10, "UGCInterface__u_u_c_u_DisplayClass17_0.callback offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, strUId) == 0x18, "UGCInterface__u_u_c_u_DisplayClass17_0.strUId offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, strRegion) == 0x20, "UGCInterface__u_u_c_u_DisplayClass17_0.strRegion offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, u_u_9_u_1) == 0x28, "UGCInterface__u_u_c_u_DisplayClass17_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, tokenFailedCallback) == 0x30, "UGCInterface__u_u_c_u_DisplayClass17_0.tokenFailedCallback offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x38, "UGCInterface__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, strBody) == 0x40, "UGCInterface__u_u_c_u_DisplayClass17_0.strBody offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, headers) == 0x48, "UGCInterface__u_u_c_u_DisplayClass17_0.headers offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, u_u_9_u_2) == 0x50, "UGCInterface__u_u_c_u_DisplayClass17_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, strUrl) == 0x58, "UGCInterface__u_u_c_u_DisplayClass17_0.strUrl offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, nRetryCount) == 0x60, "UGCInterface__u_u_c_u_DisplayClass17_0.nRetryCount offset mismatch");
static_assert(offsetof(UGCInterface__u_u_c_u_DisplayClass17_0, nTimeoutSeconds) == 0x64, "UGCInterface__u_u_c_u_DisplayClass17_0.nTimeoutSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
