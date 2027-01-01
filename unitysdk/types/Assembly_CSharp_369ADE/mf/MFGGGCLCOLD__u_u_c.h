#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFGGGCLCOLD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC92F220)
#define MFGGGCLCOLD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC92F260)
#define MFGGGCLCOLD_U_U_C_GETEDGEINDEXBYRAY_B_14_0_OFFSET UNITYSDK_OFFSET(0xC92F270)

namespace offsets {
struct MFGGGCLCOLD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78130u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x78138u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC92F220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC92F260u;
    static constexpr ::std::uintptr_t kRva_m_GetEdgeIndexByRay_b_u_14_0 = 0xC92F270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFGGGCLCOLD__u_u_c_TypeDefinitionIndex = 64765u;
#pragma pack(push, 1)
class MFGGGCLCOLD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MFGGGCLCOLD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MFGGGCLCOLD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MFGGGCLCOLD__u_u_c_TypeDefinitionIndex, 0x78130u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MFGGGCLCOLD__u_u_c_TypeDefinitionIndex, 0x78138u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC92F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC92F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEdgeIndexByRay_b_u_14_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetEdgeIndexByRay_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xC92F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEdgeIndexByRay>b__14_0"; using Fn = Fn_m_GetEdgeIndexByRay_b_u_14_0; };
    ::System::Int32 m_GetEdgeIndexByRay_b_u_14_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_U_U_C_GETEDGEINDEXBYRAY_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_U_U_C_GETEDGEINDEXBYRAY_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFGGGCLCOLD__u_u_c) == 0x10, "MFGGGCLCOLD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
