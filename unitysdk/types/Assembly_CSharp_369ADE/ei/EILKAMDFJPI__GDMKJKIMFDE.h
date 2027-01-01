#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EILKAMDFJPI_GDMKJKIMFDE_CTOR_OFFSET UNITYSDK_OFFSET(0x16ECEE80)
#define EILKAMDFJPI_GDMKJKIMFDE_GET_ISAIRBORNE_OFFSET UNITYSDK_OFFSET(0x16ECFF00)
#define EILKAMDFJPI_GDMKJKIMFDE_SET_ISAIRBORNE_OFFSET UNITYSDK_OFFSET(0x16ECFF10)
#define EILKAMDFJPI_GDMKJKIMFDE_GET_ISULTIMATEACTIVE_OFFSET UNITYSDK_OFFSET(0x16ECFF20)
#define EILKAMDFJPI_GDMKJKIMFDE_SET_ISULTIMATEACTIVE_OFFSET UNITYSDK_OFFSET(0x16ECFF30)
#define EILKAMDFJPI_GDMKJKIMFDE_GET_ISFALLINGLANDINGQTEACTIVE_OFFSET UNITYSDK_OFFSET(0x16ECFF40)
#define EILKAMDFJPI_GDMKJKIMFDE_SET_ISFALLINGLANDINGQTEACTIVE_OFFSET UNITYSDK_OFFSET(0x16ECFF50)
#define EILKAMDFJPI_GDMKJKIMFDE_GET_ISLAUNCHQTEACTIVE_OFFSET UNITYSDK_OFFSET(0x16ECFF60)
#define EILKAMDFJPI_GDMKJKIMFDE_SET_ISLAUNCHQTEACTIVE_OFFSET UNITYSDK_OFFSET(0x16ECFF70)
#define EILKAMDFJPI_GDMKJKIMFDE_GET_ISULTIMATEDRIFTBUTTONVISIBLE_OFFSET UNITYSDK_OFFSET(0x16ECFF80)
#define EILKAMDFJPI_GDMKJKIMFDE_SET_ISULTIMATEDRIFTBUTTONVISIBLE_OFFSET UNITYSDK_OFFSET(0x16ECFF90)
#define EILKAMDFJPI_GDMKJKIMFDE_GET_ISLAUNCHPHASE_OFFSET UNITYSDK_OFFSET(0x16ECFFA0)
#define EILKAMDFJPI_GDMKJKIMFDE_SET_ISLAUNCHPHASE_OFFSET UNITYSDK_OFFSET(0x16ECFFB0)
#define EILKAMDFJPI_GDMKJKIMFDE_GET_ISATTACKUNLOCKED_OFFSET UNITYSDK_OFFSET(0x16ECFFC0)
#define EILKAMDFJPI_GDMKJKIMFDE_SET_ISATTACKUNLOCKED_OFFSET UNITYSDK_OFFSET(0x16ECFFD0)

namespace offsets {
struct EILKAMDFJPI__GDMKJKIMFDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87368u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsAttackUnlocked_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUltimateDriftButtonVisible_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_IsLaunchQteActive_k_u_BackingField = 0x12u;
    static constexpr ::std::size_t kField_m_IsAirborne_k_u_BackingField = 0x13u;
    static constexpr ::std::size_t kField_m_IsLaunchPhase_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsUltimateActive_k_u_BackingField = 0x15u;
    static constexpr ::std::size_t kField_m_IsFallingLandingQteActive_k_u_BackingField = 0x16u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ECEE80u;
    static constexpr ::std::uintptr_t kRva_get_IsAirborne = 0x16ECFF00u;
    static constexpr int kSlot_get_IsAirborne = 4;
    static constexpr ::std::uintptr_t kRva_set_IsAirborne = 0x16ECFF10u;
    static constexpr ::std::uintptr_t kRva_get_IsUltimateActive = 0x16ECFF20u;
    static constexpr int kSlot_get_IsUltimateActive = 5;
    static constexpr ::std::uintptr_t kRva_set_IsUltimateActive = 0x16ECFF30u;
    static constexpr ::std::uintptr_t kRva_get_IsFallingLandingQteActive = 0x16ECFF40u;
    static constexpr int kSlot_get_IsFallingLandingQteActive = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFallingLandingQteActive = 0x16ECFF50u;
    static constexpr ::std::uintptr_t kRva_get_IsLaunchQteActive = 0x16ECFF60u;
    static constexpr int kSlot_get_IsLaunchQteActive = 7;
    static constexpr ::std::uintptr_t kRva_set_IsLaunchQteActive = 0x16ECFF70u;
    static constexpr ::std::uintptr_t kRva_get_IsUltimateDriftButtonVisible = 0x16ECFF80u;
    static constexpr int kSlot_get_IsUltimateDriftButtonVisible = 8;
    static constexpr ::std::uintptr_t kRva_set_IsUltimateDriftButtonVisible = 0x16ECFF90u;
    static constexpr ::std::uintptr_t kRva_get_IsLaunchPhase = 0x16ECFFA0u;
    static constexpr int kSlot_get_IsLaunchPhase = 9;
    static constexpr ::std::uintptr_t kRva_set_IsLaunchPhase = 0x16ECFFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsAttackUnlocked = 0x16ECFFC0u;
    static constexpr int kSlot_get_IsAttackUnlocked = 10;
    static constexpr ::std::uintptr_t kRva_set_IsAttackUnlocked = 0x16ECFFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EILKAMDFJPI__GDMKJKIMFDE_TypeDefinitionIndex = 87368u;
#pragma pack(push, 1)
class EILKAMDFJPI__GDMKJKIMFDE : public ::Il2CppObject {
public:
    ::System::Boolean m_IsAttackUnlocked_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUltimateDriftButtonVisible_k_u_BackingField; // 0x11
    ::System::Boolean m_IsLaunchQteActive_k_u_BackingField; // 0x12
    ::System::Boolean m_IsAirborne_k_u_BackingField; // 0x13
    ::System::Boolean m_IsLaunchPhase_k_u_BackingField; // 0x14
    ::System::Boolean m_IsUltimateActive_k_u_BackingField; // 0x15
    ::System::Boolean m_IsFallingLandingQteActive_k_u_BackingField; // 0x16
    ::std::uint8_t _tail_pad_0x17[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ECEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAirborne = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAirborne { static constexpr ::std::uintptr_t rva = 0x16ECFF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsAirborne"; using Fn = Fn_get_IsAirborne; };
    ::System::Boolean get_IsAirborne(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_GET_ISAIRBORNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_GET_ISAIRBORNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAirborne() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsAirborne = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAirborne { static constexpr ::std::uintptr_t rva = 0x16ECFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAirborne"; using Fn = Fn_set_IsAirborne; };
    ::System::Void set_IsAirborne(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_SET_ISAIRBORNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_SET_ISAIRBORNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUltimateActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltimateActive { static constexpr ::std::uintptr_t rva = 0x16ECFF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUltimateActive"; using Fn = Fn_get_IsUltimateActive; };
    ::System::Boolean get_IsUltimateActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_GET_ISULTIMATEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_GET_ISULTIMATEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUltimateActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsUltimateActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUltimateActive { static constexpr ::std::uintptr_t rva = 0x16ECFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUltimateActive"; using Fn = Fn_set_IsUltimateActive; };
    ::System::Void set_IsUltimateActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_SET_ISULTIMATEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_SET_ISULTIMATEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFallingLandingQteActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFallingLandingQteActive { static constexpr ::std::uintptr_t rva = 0x16ECFF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFallingLandingQteActive"; using Fn = Fn_get_IsFallingLandingQteActive; };
    ::System::Boolean get_IsFallingLandingQteActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_GET_ISFALLINGLANDINGQTEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_GET_ISFALLINGLANDINGQTEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFallingLandingQteActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFallingLandingQteActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFallingLandingQteActive { static constexpr ::std::uintptr_t rva = 0x16ECFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFallingLandingQteActive"; using Fn = Fn_set_IsFallingLandingQteActive; };
    ::System::Void set_IsFallingLandingQteActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_SET_ISFALLINGLANDINGQTEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_SET_ISFALLINGLANDINGQTEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLaunchQteActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLaunchQteActive { static constexpr ::std::uintptr_t rva = 0x16ECFF60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsLaunchQteActive"; using Fn = Fn_get_IsLaunchQteActive; };
    ::System::Boolean get_IsLaunchQteActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_GET_ISLAUNCHQTEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_GET_ISLAUNCHQTEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLaunchQteActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsLaunchQteActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLaunchQteActive { static constexpr ::std::uintptr_t rva = 0x16ECFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLaunchQteActive"; using Fn = Fn_set_IsLaunchQteActive; };
    ::System::Void set_IsLaunchQteActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_SET_ISLAUNCHQTEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_SET_ISLAUNCHQTEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUltimateDriftButtonVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUltimateDriftButtonVisible { static constexpr ::std::uintptr_t rva = 0x16ECFF80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsUltimateDriftButtonVisible"; using Fn = Fn_get_IsUltimateDriftButtonVisible; };
    ::System::Boolean get_IsUltimateDriftButtonVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_GET_ISULTIMATEDRIFTBUTTONVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_GET_ISULTIMATEDRIFTBUTTONVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUltimateDriftButtonVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsUltimateDriftButtonVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUltimateDriftButtonVisible { static constexpr ::std::uintptr_t rva = 0x16ECFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUltimateDriftButtonVisible"; using Fn = Fn_set_IsUltimateDriftButtonVisible; };
    ::System::Void set_IsUltimateDriftButtonVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_SET_ISULTIMATEDRIFTBUTTONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_SET_ISULTIMATEDRIFTBUTTONVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLaunchPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLaunchPhase { static constexpr ::std::uintptr_t rva = 0x16ECFFA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsLaunchPhase"; using Fn = Fn_get_IsLaunchPhase; };
    ::System::Boolean get_IsLaunchPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_GET_ISLAUNCHPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_GET_ISLAUNCHPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLaunchPhase() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsLaunchPhase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLaunchPhase { static constexpr ::std::uintptr_t rva = 0x16ECFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLaunchPhase"; using Fn = Fn_set_IsLaunchPhase; };
    ::System::Void set_IsLaunchPhase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_SET_ISLAUNCHPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_SET_ISLAUNCHPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAttackUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAttackUnlocked { static constexpr ::std::uintptr_t rva = 0x16ECFFC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsAttackUnlocked"; using Fn = Fn_get_IsAttackUnlocked; };
    ::System::Boolean get_IsAttackUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_GET_ISATTACKUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_GET_ISATTACKUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAttackUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsAttackUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAttackUnlocked { static constexpr ::std::uintptr_t rva = 0x16ECFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAttackUnlocked"; using Fn = Fn_set_IsAttackUnlocked; };
    ::System::Void set_IsAttackUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILKAMDFJPI_GDMKJKIMFDE_SET_ISATTACKUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILKAMDFJPI_GDMKJKIMFDE_SET_ISATTACKUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EILKAMDFJPI__GDMKJKIMFDE) == 0x18, "EILKAMDFJPI__GDMKJKIMFDE size mismatch");
static_assert(offsetof(EILKAMDFJPI__GDMKJKIMFDE, m_IsAttackUnlocked_k_u_BackingField) == 0x10, "EILKAMDFJPI__GDMKJKIMFDE.m_IsAttackUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(EILKAMDFJPI__GDMKJKIMFDE, m_IsUltimateDriftButtonVisible_k_u_BackingField) == 0x11, "EILKAMDFJPI__GDMKJKIMFDE.m_IsUltimateDriftButtonVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(EILKAMDFJPI__GDMKJKIMFDE, m_IsLaunchQteActive_k_u_BackingField) == 0x12, "EILKAMDFJPI__GDMKJKIMFDE.m_IsLaunchQteActive_k_u_BackingField offset mismatch");
static_assert(offsetof(EILKAMDFJPI__GDMKJKIMFDE, m_IsAirborne_k_u_BackingField) == 0x13, "EILKAMDFJPI__GDMKJKIMFDE.m_IsAirborne_k_u_BackingField offset mismatch");
static_assert(offsetof(EILKAMDFJPI__GDMKJKIMFDE, m_IsLaunchPhase_k_u_BackingField) == 0x14, "EILKAMDFJPI__GDMKJKIMFDE.m_IsLaunchPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(EILKAMDFJPI__GDMKJKIMFDE, m_IsUltimateActive_k_u_BackingField) == 0x15, "EILKAMDFJPI__GDMKJKIMFDE.m_IsUltimateActive_k_u_BackingField offset mismatch");
static_assert(offsetof(EILKAMDFJPI__GDMKJKIMFDE, m_IsFallingLandingQteActive_k_u_BackingField) == 0x16, "EILKAMDFJPI__GDMKJKIMFDE.m_IsFallingLandingQteActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
