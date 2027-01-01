#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPDLKLOEOJG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x175FCCE0)
#define GPDLKLOEOJG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x175FCD20)
#define GPDLKLOEOJG_U_U_C_SORTHOLDEDDICES_B_83_0_OFFSET UNITYSDK_OFFSET(0x175FCD30)

namespace offsets {
struct GPDLKLOEOJG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E5D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_83_0 = 0x6E5D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175FCCE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175FCD20u;
    static constexpr ::std::uintptr_t kRva_m_SortHoldedDices_b_u_83_0 = 0x175FCD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPDLKLOEOJG__u_u_c_TypeDefinitionIndex = 62758u;
#pragma pack(push, 1)
class GPDLKLOEOJG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GPDLKLOEOJG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GPDLKLOEOJG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GPDLKLOEOJG__u_u_c_TypeDefinitionIndex, 0x6E5D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_83_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GPDLKLOEOJG__u_u_c_TypeDefinitionIndex, 0x6E5D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175FCCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175FCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortHoldedDices_b_u_83_0 = ::System::Int32 (*)(void*, ::IFLICGOLBIG*, ::IFLICGOLBIG*, const ::MethodInfo*);
    struct Hook_m_SortHoldedDices_b_u_83_0 { static constexpr ::std::uintptr_t rva = 0x175FCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortHoldedDices>b__83_0"; using Fn = Fn_m_SortHoldedDices_b_u_83_0; };
    ::System::Int32 m_SortHoldedDices_b_u_83_0(::IFLICGOLBIG* a1, ::IFLICGOLBIG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_U_U_C_SORTHOLDEDDICES_B_83_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IFLICGOLBIG*, ::IFLICGOLBIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_U_U_C_SORTHOLDEDDICES_B_83_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPDLKLOEOJG__u_u_c) == 0x10, "GPDLKLOEOJG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
