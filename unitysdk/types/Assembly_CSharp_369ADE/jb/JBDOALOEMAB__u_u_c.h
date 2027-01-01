#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBDOALOEMAB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF76D60)
#define JBDOALOEMAB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBF76DA0)
#define JBDOALOEMAB_U_U_C_SELECTENTITYIDS_B_5_0_OFFSET UNITYSDK_OFFSET(0xBF76DB0)

namespace offsets {
struct JBDOALOEMAB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x781D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x781D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF76D60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF76DA0u;
    static constexpr ::std::uintptr_t kRva_m_SelectEntityIDs_b_u_5_0 = 0xBF76DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBDOALOEMAB__u_u_c_TypeDefinitionIndex = 81953u;
#pragma pack(push, 1)
class JBDOALOEMAB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JBDOALOEMAB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JBDOALOEMAB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JBDOALOEMAB__u_u_c_TypeDefinitionIndex, 0x781D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JBDOALOEMAB__u_u_c_TypeDefinitionIndex, 0x781D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF76D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF76DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectEntityIDs_b_u_5_0 = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_m_SelectEntityIDs_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xBF76DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectEntityIDs>b__5_0"; using Fn = Fn_m_SelectEntityIDs_b_u_5_0; };
    ::System::Int32 m_SelectEntityIDs_b_u_5_0(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDOALOEMAB_U_U_C_SELECTENTITYIDS_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDOALOEMAB_U_U_C_SELECTENTITYIDS_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBDOALOEMAB__u_u_c) == 0x10, "JBDOALOEMAB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
