#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/tr/Triangulator__Mapped2D.h"

#define EZYSLICE_TRIANGULATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8C15E0)
#define EZYSLICE_TRIANGULATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C1620)
#define EZYSLICE_TRIANGULATOR_U_U_C_MONOTONECHAIN_B_2_0_OFFSET UNITYSDK_OFFSET(0xB8C1630)

namespace EzySlice {
namespace offsets {
struct Triangulator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x63890u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x63898u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8C15E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C1620u;
    static constexpr ::std::uintptr_t kRva_m_MonotoneChain_b_u_2_0 = 0xB8C1630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangulator__u_u_c_TypeDefinitionIndex = 48878u;
#pragma pack(push, 1)
class Triangulator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Triangulator__u_u_c_TypeDefinitionIndex, 0x63890u));
    }
    [[nodiscard]] static ::EzySlice::Triangulator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EzySlice::Triangulator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Triangulator__u_u_c_TypeDefinitionIndex, 0x63898u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8C15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MonotoneChain_b_u_2_0 = ::System::Int32 (*)(void*, ::EzySlice::Triangulator__Mapped2D, ::EzySlice::Triangulator__Mapped2D, const ::MethodInfo*);
    struct Hook_m_MonotoneChain_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xB8C1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MonotoneChain>b__2_0"; using Fn = Fn_m_MonotoneChain_b_u_2_0; };
    ::System::Int32 m_MonotoneChain_b_u_2_0(::EzySlice::Triangulator__Mapped2D a1, ::EzySlice::Triangulator__Mapped2D a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGULATOR_U_U_C_MONOTONECHAIN_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EzySlice::Triangulator__Mapped2D, ::EzySlice::Triangulator__Mapped2D, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGULATOR_U_U_C_MONOTONECHAIN_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangulator__u_u_c) == 0x10, "Triangulator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
