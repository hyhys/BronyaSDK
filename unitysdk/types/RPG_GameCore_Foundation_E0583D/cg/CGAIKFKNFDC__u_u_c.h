#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGAIKFKNFDC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDC0620)
#define CGAIKFKNFDC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDC0660)
#define CGAIKFKNFDC_U_U_C_CREATE_B_1_0_OFFSET UNITYSDK_OFFSET(0x1FDC0670)

namespace offsets {
struct CGAIKFKNFDC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x213B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x213B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDC0620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDC0660u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_0 = 0x1FDC0670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGAIKFKNFDC__u_u_c_TypeDefinitionIndex = 6209u;
#pragma pack(push, 1)
class CGAIKFKNFDC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CGAIKFKNFDC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CGAIKFKNFDC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CGAIKFKNFDC__u_u_c_TypeDefinitionIndex, 0x213B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CGAIKFKNFDC__u_u_c_TypeDefinitionIndex, 0x213B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDC0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAIKFKNFDC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAIKFKNFDC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDC0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAIKFKNFDC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAIKFKNFDC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_0 = ::System::Int32 (*)(void*, ::CGAIKFKNFDC__LJHAEDAJCPN*, ::CGAIKFKNFDC__LJHAEDAJCPN*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1FDC0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_0"; using Fn = Fn_m_Create_b_u_1_0; };
    ::System::Int32 m_Create_b_u_1_0(::CGAIKFKNFDC__LJHAEDAJCPN* a1, ::CGAIKFKNFDC__LJHAEDAJCPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAIKFKNFDC_U_U_C_CREATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CGAIKFKNFDC__LJHAEDAJCPN*, ::CGAIKFKNFDC__LJHAEDAJCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAIKFKNFDC_U_U_C_CREATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGAIKFKNFDC__u_u_c) == 0x10, "CGAIKFKNFDC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
