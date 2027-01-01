#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCNETWORK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA0D880)
#define MIHOYO_SDK_UGCNETWORK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D8C0)
#define MIHOYO_SDK_UGCNETWORK_U_U_C_PERFORMHTTPREQUESTBINARY_B_6_0_OFFSET UNITYSDK_OFFSET(0xBA0D8D0)
#define MIHOYO_SDK_UGCNETWORK_U_U_C_PERFORMHTTPREQUESTBINARY_B_6_1_OFFSET UNITYSDK_OFFSET(0xBA0D8F0)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCNetwork__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0xE5A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0xE5A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xE5B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA0D880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0D8C0u;
    static constexpr ::std::uintptr_t kRva_m_PerformHttpRequestBinary_b_u_6_0 = 0xBA0D8D0u;
    static constexpr ::std::uintptr_t kRva_m_PerformHttpRequestBinary_b_u_6_1 = 0xBA0D8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCNetwork__u_u_c_TypeDefinitionIndex = 48312u;
#pragma pack(push, 1)
class UGCNetwork__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UGCNetwork__u_u_c_TypeDefinitionIndex, 0xE5A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UGCNetwork__u_u_c_TypeDefinitionIndex, 0xE5A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UGCNetwork__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UGCNetwork__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(UGCNetwork__u_u_c_TypeDefinitionIndex, 0xE5B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA0D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformHttpRequestBinary_b_u_6_0 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PerformHttpRequestBinary_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xBA0D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformHttpRequestBinary>b__6_0"; using Fn = Fn_m_PerformHttpRequestBinary_b_u_6_0; };
    ::System::String* m_PerformHttpRequestBinary_b_u_6_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_PERFORMHTTPREQUESTBINARY_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_PERFORMHTTPREQUESTBINARY_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PerformHttpRequestBinary_b_u_6_1 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PerformHttpRequestBinary_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xBA0D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformHttpRequestBinary>b__6_1"; using Fn = Fn_m_PerformHttpRequestBinary_b_u_6_1; };
    ::System::String* m_PerformHttpRequestBinary_b_u_6_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_U_U_C_PERFORMHTTPREQUESTBINARY_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_U_U_C_PERFORMHTTPREQUESTBINARY_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCNetwork__u_u_c) == 0x10, "UGCNetwork__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
