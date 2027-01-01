#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DCCEKONOPCK_CTOR_OFFSET UNITYSDK_OFFSET(0xF8577C0)
#define DCCEKONOPCK_GET_CURRENTHEALTH_OFFSET UNITYSDK_OFFSET(0xF857680)
#define DCCEKONOPCK_SET_CURRENTHEALTH_OFFSET UNITYSDK_OFFSET(0xF857690)
#define DCCEKONOPCK_GET_PREVIEWHEALTH_OFFSET UNITYSDK_OFFSET(0xF8576A0)
#define DCCEKONOPCK_SET_PREVIEWHEALTH_OFFSET UNITYSDK_OFFSET(0xF8576B0)
#define DCCEKONOPCK_GET_MAXHEALTH_OFFSET UNITYSDK_OFFSET(0xF8576C0)
#define DCCEKONOPCK_SET_MAXHEALTH_OFFSET UNITYSDK_OFFSET(0xF8576D0)
#define DCCEKONOPCK_GET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xF8576E0)
#define DCCEKONOPCK_SET_CURRENTSHIELD_OFFSET UNITYSDK_OFFSET(0xF8576F0)
#define DCCEKONOPCK_GET_PREVIEWSHIELD_OFFSET UNITYSDK_OFFSET(0xF857700)
#define DCCEKONOPCK_SET_PREVIEWSHIELD_OFFSET UNITYSDK_OFFSET(0xF857710)
#define DCCEKONOPCK_GET_PREVIEWEVERMAXSHIELD_OFFSET UNITYSDK_OFFSET(0xF857720)
#define DCCEKONOPCK_SET_PREVIEWEVERMAXSHIELD_OFFSET UNITYSDK_OFFSET(0xF857730)
#define DCCEKONOPCK_GET_ENABLEPREVIEW_OFFSET UNITYSDK_OFFSET(0xF857740)
#define DCCEKONOPCK_SET_ENABLEPREVIEW_OFFSET UNITYSDK_OFFSET(0xF857750)
#define DCCEKONOPCK_PPJNBGNNGLJ_OFFSET UNITYSDK_OFFSET(0xF857760)

namespace offsets {
struct DCCEKONOPCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85530u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewEverMaxShield_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentShield_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentHealth_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EnablePreview_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PreviewShield_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MaxHealth_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PreviewHealth_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8577C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHealth = 0xF857680u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHealth = 0xF857690u;
    static constexpr ::std::uintptr_t kRva_get_PreviewHealth = 0xF8576A0u;
    static constexpr ::std::uintptr_t kRva_set_PreviewHealth = 0xF8576B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHealth = 0xF8576C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxHealth = 0xF8576D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentShield = 0xF8576E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentShield = 0xF8576F0u;
    static constexpr ::std::uintptr_t kRva_get_PreviewShield = 0xF857700u;
    static constexpr ::std::uintptr_t kRva_set_PreviewShield = 0xF857710u;
    static constexpr ::std::uintptr_t kRva_get_PreviewEverMaxShield = 0xF857720u;
    static constexpr ::std::uintptr_t kRva_set_PreviewEverMaxShield = 0xF857730u;
    static constexpr ::std::uintptr_t kRva_get_EnablePreview = 0xF857740u;
    static constexpr ::std::uintptr_t kRva_set_EnablePreview = 0xF857750u;
    static constexpr ::std::uintptr_t kRva_PPJNBGNNGLJ = 0xF857760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCCEKONOPCK_TypeDefinitionIndex = 85530u;
#pragma pack(push, 1)
class DCCEKONOPCK : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint m_PreviewEverMaxShield_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_CurrentShield_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_CurrentHealth_k_u_BackingField; // 0x20
    ::System::Boolean m_EnablePreview_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::FixPoint m_PreviewShield_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint m_MaxHealth_k_u_BackingField; // 0x38
    ::RPG::GameCore::FixPoint m_PreviewHealth_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8577C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHealth = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHealth { static constexpr ::std::uintptr_t rva = 0xF857680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHealth"; using Fn = Fn_get_CurrentHealth; };
    ::RPG::GameCore::FixPoint get_CurrentHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_GET_CURRENTHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_GET_CURRENTHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHealth = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurrentHealth { static constexpr ::std::uintptr_t rva = 0xF857690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHealth"; using Fn = Fn_set_CurrentHealth; };
    ::System::Void set_CurrentHealth(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_SET_CURRENTHEALTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_SET_CURRENTHEALTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewHealth = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewHealth { static constexpr ::std::uintptr_t rva = 0xF8576A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewHealth"; using Fn = Fn_get_PreviewHealth; };
    ::RPG::GameCore::FixPoint get_PreviewHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_GET_PREVIEWHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_GET_PREVIEWHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewHealth = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PreviewHealth { static constexpr ::std::uintptr_t rva = 0xF8576B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewHealth"; using Fn = Fn_set_PreviewHealth; };
    ::System::Void set_PreviewHealth(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_SET_PREVIEWHEALTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_SET_PREVIEWHEALTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHealth = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHealth { static constexpr ::std::uintptr_t rva = 0xF8576C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHealth"; using Fn = Fn_get_MaxHealth; };
    ::RPG::GameCore::FixPoint get_MaxHealth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_GET_MAXHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_GET_MAXHEALTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHealth = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxHealth { static constexpr ::std::uintptr_t rva = 0xF8576D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHealth"; using Fn = Fn_set_MaxHealth; };
    ::System::Void set_MaxHealth(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_SET_MAXHEALTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_SET_MAXHEALTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentShield { static constexpr ::std::uintptr_t rva = 0xF8576E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentShield"; using Fn = Fn_get_CurrentShield; };
    ::RPG::GameCore::FixPoint get_CurrentShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_GET_CURRENTSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_GET_CURRENTSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurrentShield { static constexpr ::std::uintptr_t rva = 0xF8576F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentShield"; using Fn = Fn_set_CurrentShield; };
    ::System::Void set_CurrentShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_SET_CURRENTSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_SET_CURRENTSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewShield { static constexpr ::std::uintptr_t rva = 0xF857700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewShield"; using Fn = Fn_get_PreviewShield; };
    ::RPG::GameCore::FixPoint get_PreviewShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_GET_PREVIEWSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_GET_PREVIEWSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PreviewShield { static constexpr ::std::uintptr_t rva = 0xF857710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewShield"; using Fn = Fn_set_PreviewShield; };
    ::System::Void set_PreviewShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_SET_PREVIEWSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_SET_PREVIEWSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewEverMaxShield = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewEverMaxShield { static constexpr ::std::uintptr_t rva = 0xF857720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewEverMaxShield"; using Fn = Fn_get_PreviewEverMaxShield; };
    ::RPG::GameCore::FixPoint get_PreviewEverMaxShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_GET_PREVIEWEVERMAXSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_GET_PREVIEWEVERMAXSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewEverMaxShield = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PreviewEverMaxShield { static constexpr ::std::uintptr_t rva = 0xF857730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewEverMaxShield"; using Fn = Fn_set_PreviewEverMaxShield; };
    ::System::Void set_PreviewEverMaxShield(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_SET_PREVIEWEVERMAXSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_SET_PREVIEWEVERMAXSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnablePreview = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnablePreview { static constexpr ::std::uintptr_t rva = 0xF857740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnablePreview"; using Fn = Fn_get_EnablePreview; };
    ::System::Boolean get_EnablePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_GET_ENABLEPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_GET_ENABLEPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnablePreview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnablePreview { static constexpr ::std::uintptr_t rva = 0xF857750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnablePreview"; using Fn = Fn_set_EnablePreview; };
    ::System::Void set_EnablePreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_SET_ENABLEPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_SET_ENABLEPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPJNBGNNGLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPJNBGNNGLJ { static constexpr ::std::uintptr_t rva = 0xF857760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJNBGNNGLJ"; using Fn = Fn_PPJNBGNNGLJ; };
    ::System::Void PPJNBGNNGLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCEKONOPCK_PPJNBGNNGLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCEKONOPCK_PPJNBGNNGLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCCEKONOPCK) == 0x48, "DCCEKONOPCK size mismatch");
static_assert(offsetof(DCCEKONOPCK, m_PreviewEverMaxShield_k_u_BackingField) == 0x10, "DCCEKONOPCK.m_PreviewEverMaxShield_k_u_BackingField offset mismatch");
static_assert(offsetof(DCCEKONOPCK, m_CurrentShield_k_u_BackingField) == 0x18, "DCCEKONOPCK.m_CurrentShield_k_u_BackingField offset mismatch");
static_assert(offsetof(DCCEKONOPCK, m_CurrentHealth_k_u_BackingField) == 0x20, "DCCEKONOPCK.m_CurrentHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(DCCEKONOPCK, m_EnablePreview_k_u_BackingField) == 0x28, "DCCEKONOPCK.m_EnablePreview_k_u_BackingField offset mismatch");
static_assert(offsetof(DCCEKONOPCK, m_PreviewShield_k_u_BackingField) == 0x30, "DCCEKONOPCK.m_PreviewShield_k_u_BackingField offset mismatch");
static_assert(offsetof(DCCEKONOPCK, m_MaxHealth_k_u_BackingField) == 0x38, "DCCEKONOPCK.m_MaxHealth_k_u_BackingField offset mismatch");
static_assert(offsetof(DCCEKONOPCK, m_PreviewHealth_k_u_BackingField) == 0x40, "DCCEKONOPCK.m_PreviewHealth_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
