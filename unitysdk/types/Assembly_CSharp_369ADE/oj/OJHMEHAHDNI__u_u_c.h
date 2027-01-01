#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJHMEHAHDNI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFA7300)
#define OJHMEHAHDNI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA7330)
#define OJHMEHAHDNI_U_U_C_REQUESTSTARTMATCHANDBEGIN_B_16_3_OFFSET UNITYSDK_OFFSET(0xCFA7340)
#define OJHMEHAHDNI_U_U_C_REQUESTSTARTMATCHANDBEGIN_B_16_1_OFFSET UNITYSDK_OFFSET(0xCFA73B0)
#define OJHMEHAHDNI_U_U_C_SENDINITREQUEST_B_30_0_OFFSET UNITYSDK_OFFSET(0xCFA7420)

namespace offsets {
struct OJHMEHAHDNI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87184u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x697A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_3 = 0x697A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x697B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x697B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCFA7300u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFA7330u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestStartMatchAndBegin_b_u_16_3 = 0xCFA7340u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestStartMatchAndBegin_b_u_16_1 = 0xCFA73B0u;
    static constexpr ::std::uintptr_t kRva_m_SendInitRequest_b_u_30_0 = 0xCFA7420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJHMEHAHDNI__u_u_c_TypeDefinitionIndex = 87184u;
#pragma pack(push, 1)
class OJHMEHAHDNI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OJHMEHAHDNI__u_u_c_TypeDefinitionIndex, 0x697A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OJHMEHAHDNI__u_u_c_TypeDefinitionIndex, 0x697A8u));
    }
    [[nodiscard]] static ::OJHMEHAHDNI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OJHMEHAHDNI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OJHMEHAHDNI__u_u_c_TypeDefinitionIndex, 0x697B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OJHMEHAHDNI__u_u_c_TypeDefinitionIndex, 0x697B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCFA7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFA7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestStartMatchAndBegin_b_u_16_3 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_RequestStartMatchAndBegin_b_u_16_3 { static constexpr ::std::uintptr_t rva = 0xCFA7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestStartMatchAndBegin>b__16_3"; using Fn = Fn_u_u_RequestStartMatchAndBegin_b_u_16_3; };
    ::System::Void u_u_RequestStartMatchAndBegin_b_u_16_3(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_REQUESTSTARTMATCHANDBEGIN_B_16_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_REQUESTSTARTMATCHANDBEGIN_B_16_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RequestStartMatchAndBegin_b_u_16_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_RequestStartMatchAndBegin_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xCFA73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestStartMatchAndBegin>b__16_1"; using Fn = Fn_u_u_RequestStartMatchAndBegin_b_u_16_1; };
    ::System::Void u_u_RequestStartMatchAndBegin_b_u_16_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_REQUESTSTARTMATCHANDBEGIN_B_16_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_REQUESTSTARTMATCHANDBEGIN_B_16_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendInitRequest_b_u_30_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_SendInitRequest_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xCFA7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendInitRequest>b__30_0"; using Fn = Fn_m_SendInitRequest_b_u_30_0; };
    ::System::Void m_SendInitRequest_b_u_30_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_SENDINITREQUEST_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_SENDINITREQUEST_B_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJHMEHAHDNI__u_u_c) == 0x10, "OJHMEHAHDNI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
