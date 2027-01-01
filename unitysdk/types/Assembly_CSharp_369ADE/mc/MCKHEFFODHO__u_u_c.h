#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCKHEFFODHO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC8B0D40)
#define MCKHEFFODHO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B0D80)
#define MCKHEFFODHO_U_U_C_GET_TUTORIALDRAGTARGET_B_66_0_OFFSET UNITYSDK_OFFSET(0xC8B0D90)
#define MCKHEFFODHO_U_U_C_RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTEDITVIEWMODEL_GET_ISTUTORIALGUIDING_B_68_0_OFFSET UNITYSDK_OFFSET(0xC8B0DA0)
#define MCKHEFFODHO_U_U_C_REFRESHCANCLEAR_B_157_0_OFFSET UNITYSDK_OFFSET(0xC8B0DB0)

namespace offsets {
struct MCKHEFFODHO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_0 = 0x77950u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_157_0 = 0x77958u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77960u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_66_0 = 0x77968u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC8B0D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B0D80u;
    static constexpr ::std::uintptr_t kRva__get_TutorialDragTarget_b_u_66_0 = 0xC8B0D90u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_MechCraft_ViewModel_IMechCraftCraftEditViewModel_get_IsTutorialGuiding_b_u_68_0 = 0xC8B0DA0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshCanClear_b_u_157_0 = 0xC8B0DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCKHEFFODHO__u_u_c_TypeDefinitionIndex = 84190u;
#pragma pack(push, 1)
class MCKHEFFODHO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MCKHEFFODHO__u_u_c_TypeDefinitionIndex, 0x77950u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_157_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MCKHEFFODHO__u_u_c_TypeDefinitionIndex, 0x77958u));
    }
    [[nodiscard]] static ::MCKHEFFODHO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MCKHEFFODHO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MCKHEFFODHO__u_u_c_TypeDefinitionIndex, 0x77960u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_66_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MCKHEFFODHO__u_u_c_TypeDefinitionIndex, 0x77968u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC8B0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCKHEFFODHO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCKHEFFODHO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCKHEFFODHO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCKHEFFODHO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_TutorialDragTarget_b_u_66_0 = ::DGHDHELLBBC* (*)(void*, ::FPIKMMDHEDE*, const ::MethodInfo*);
    struct Hook__get_TutorialDragTarget_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xC8B0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TutorialDragTarget>b__66_0"; using Fn = Fn__get_TutorialDragTarget_b_u_66_0; };
    ::DGHDHELLBBC* _get_TutorialDragTarget_b_u_66_0(::FPIKMMDHEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCKHEFFODHO_U_U_C_GET_TUTORIALDRAGTARGET_B_66_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGHDHELLBBC* (*)(void*, ::FPIKMMDHEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCKHEFFODHO_U_U_C_GET_TUTORIALDRAGTARGET_B_66_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RPG_Client_MechCraft_ViewModel_IMechCraftCraftEditViewModel_get_IsTutorialGuiding_b_u_68_0 = ::System::Boolean (*)(void*, ::FPIKMMDHEDE*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_MechCraft_ViewModel_IMechCraftCraftEditViewModel_get_IsTutorialGuiding_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0xC8B0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.MechCraft.ViewModel.IMechCraftCraftEditViewModel.get_IsTutorialGuiding>b__68_0"; using Fn = Fn_m_RPG_Client_MechCraft_ViewModel_IMechCraftCraftEditViewModel_get_IsTutorialGuiding_b_u_68_0; };
    ::System::Boolean m_RPG_Client_MechCraft_ViewModel_IMechCraftCraftEditViewModel_get_IsTutorialGuiding_b_u_68_0(::FPIKMMDHEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCKHEFFODHO_U_U_C_RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTEDITVIEWMODEL_GET_ISTUTORIALGUIDING_B_68_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPIKMMDHEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCKHEFFODHO_U_U_C_RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTEDITVIEWMODEL_GET_ISTUTORIALGUIDING_B_68_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshCanClear_b_u_157_0 = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_u_u_RefreshCanClear_b_u_157_0 { static constexpr ::std::uintptr_t rva = 0xC8B0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshCanClear>b__157_0"; using Fn = Fn_u_u_RefreshCanClear_b_u_157_0; };
    ::System::Boolean u_u_RefreshCanClear_b_u_157_0(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCKHEFFODHO_U_U_C_REFRESHCANCLEAR_B_157_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCKHEFFODHO_U_U_C_REFRESHCANCLEAR_B_157_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCKHEFFODHO__u_u_c) == 0x10, "MCKHEFFODHO__u_u_c size mismatch");
UNITYSDK_DIAG_POP
