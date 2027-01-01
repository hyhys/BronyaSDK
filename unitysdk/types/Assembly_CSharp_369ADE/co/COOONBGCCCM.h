#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleCardIdentifier.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardCasterSource.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define COOONBGCCCM_CTOR_OFFSET UNITYSDK_OFFSET(0xF2F49A0)
#define COOONBGCCCM_GET_ID_OFFSET UNITYSDK_OFFSET(0xF2F4A10)
#define COOONBGCCCM_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xF2F4A20)
#define COOONBGCCCM_GET_UID_OFFSET UNITYSDK_OFFSET(0xF2F4A30)
#define COOONBGCCCM_GET_FINALAMPLIFICATION_OFFSET UNITYSDK_OFFSET(0xF2F4A40)
#define COOONBGCCCM_SET_FINALAMPLIFICATION_OFFSET UNITYSDK_OFFSET(0xF2F4A50)
#define COOONBGCCCM_GET_MANACOST_OFFSET UNITYSDK_OFFSET(0xF2F4A60)
#define COOONBGCCCM_SET_MANACOST_OFFSET UNITYSDK_OFFSET(0xF2F4A70)
#define COOONBGCCCM_GET_MANACOSTRAW_OFFSET UNITYSDK_OFFSET(0xF2F4A80)
#define COOONBGCCCM_SET_MANACOSTRAW_OFFSET UNITYSDK_OFFSET(0xF2F4A90)
#define COOONBGCCCM_GET_CASTER_OFFSET UNITYSDK_OFFSET(0xF2F4AA0)
#define COOONBGCCCM_SET_CASTER_OFFSET UNITYSDK_OFFSET(0xF2F4AB0)
#define COOONBGCCCM_GET_RAWCASTER_OFFSET UNITYSDK_OFFSET(0xF2F4AC0)
#define COOONBGCCCM_SET_RAWCASTER_OFFSET UNITYSDK_OFFSET(0xF2F4AD0)
#define COOONBGCCCM_GET_NEEDRELEASETARGET_OFFSET UNITYSDK_OFFSET(0xF2F4AE0)
#define COOONBGCCCM_SET_NEEDRELEASETARGET_OFFSET UNITYSDK_OFFSET(0xF2F4AF0)
#define COOONBGCCCM_NDKHHMILBNJ_OFFSET UNITYSDK_OFFSET(0xF2F4B00)
#define COOONBGCCCM_OKDKDNKKCOM_OFFSET UNITYSDK_OFFSET(0xF2F4B50)
#define COOONBGCCCM_GET_CARDCONFIG_OFFSET UNITYSDK_OFFSET(0xF2F4BA0)
#define COOONBGCCCM_SET_CARDCONFIG_OFFSET UNITYSDK_OFFSET(0xF2F4BB0)
#define COOONBGCCCM_GET_COPIEDSOURCECARD_OFFSET UNITYSDK_OFFSET(0xF2F4BC0)
#define COOONBGCCCM_SET_COPIEDSOURCECARD_OFFSET UNITYSDK_OFFSET(0xF2F4BD0)

namespace offsets {
struct COOONBGCCCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85806u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CopiedSourceCard_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NeedReleaseTarget_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Caster_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_FinalAmplification_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RawCaster_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ManaCost_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ManaCostRaw_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2F49A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF2F4A10u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xF2F4A20u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xF2F4A30u;
    static constexpr ::std::uintptr_t kRva_get_FinalAmplification = 0xF2F4A40u;
    static constexpr ::std::uintptr_t kRva_set_FinalAmplification = 0xF2F4A50u;
    static constexpr ::std::uintptr_t kRva_get_ManaCost = 0xF2F4A60u;
    static constexpr ::std::uintptr_t kRva_set_ManaCost = 0xF2F4A70u;
    static constexpr ::std::uintptr_t kRva_get_ManaCostRaw = 0xF2F4A80u;
    static constexpr ::std::uintptr_t kRva_set_ManaCostRaw = 0xF2F4A90u;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0xF2F4AA0u;
    static constexpr ::std::uintptr_t kRva_set_Caster = 0xF2F4AB0u;
    static constexpr ::std::uintptr_t kRva_get_RawCaster = 0xF2F4AC0u;
    static constexpr ::std::uintptr_t kRva_set_RawCaster = 0xF2F4AD0u;
    static constexpr ::std::uintptr_t kRva_get_NeedReleaseTarget = 0xF2F4AE0u;
    static constexpr ::std::uintptr_t kRva_set_NeedReleaseTarget = 0xF2F4AF0u;
    static constexpr ::std::uintptr_t kRva_NDKHHMILBNJ = 0xF2F4B00u;
    static constexpr ::std::uintptr_t kRva_OKDKDNKKCOM = 0xF2F4B50u;
    static constexpr ::std::uintptr_t kRva_get_CardConfig = 0xF2F4BA0u;
    static constexpr ::std::uintptr_t kRva_set_CardConfig = 0xF2F4BB0u;
    static constexpr ::std::uintptr_t kRva_get_CopiedSourceCard = 0xF2F4BC0u;
    static constexpr ::std::uintptr_t kRva_set_CopiedSourceCard = 0xF2F4BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COOONBGCCCM_TypeDefinitionIndex = 85806u;
#pragma pack(push, 1)
class COOONBGCCCM : public ::Il2CppObject {
public:
    ::HKAJMEMCBLC* m_CardConfig_k_u_BackingField; // 0x10
    ::COOONBGCCCM* m_CopiedSourceCard_k_u_BackingField; // 0x18
    ::System::UInt32 m_UID_k_u_BackingField; // 0x20
    ::System::Boolean m_NeedReleaseTarget_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier m_Identifier_k_u_BackingField; // 0x28
    ::RPG::GameCore::FateRinCardCasterSource m_Caster_k_u_BackingField; // 0x2C
    ::RPG::GameCore::FixPoint m_FinalAmplification_k_u_BackingField; // 0x30
    ::RPG::GameCore::FateRinCardCasterSource m_RawCaster_k_u_BackingField; // 0x38
    ::System::Int32 m_ManaCost_k_u_BackingField; // 0x3C
    ::System::Int32 m_ManaCostRaw_k_u_BackingField; // 0x40
    ::System::UInt32 m_ID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2F49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF2F4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identifier = ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xF2F4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::FateRinBattleCardIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xF2F4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalAmplification = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalAmplification { static constexpr ::std::uintptr_t rva = 0xF2F4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalAmplification"; using Fn = Fn_get_FinalAmplification; };
    ::RPG::GameCore::FixPoint get_FinalAmplification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_FINALAMPLIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_FINALAMPLIFICATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalAmplification = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_FinalAmplification { static constexpr ::std::uintptr_t rva = 0xF2F4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalAmplification"; using Fn = Fn_set_FinalAmplification; };
    ::System::Void set_FinalAmplification(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_FINALAMPLIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_FINALAMPLIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManaCost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaCost { static constexpr ::std::uintptr_t rva = 0xF2F4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManaCost"; using Fn = Fn_get_ManaCost; };
    ::System::Int32 get_ManaCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_MANACOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_MANACOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManaCost = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ManaCost { static constexpr ::std::uintptr_t rva = 0xF2F4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManaCost"; using Fn = Fn_set_ManaCost; };
    ::System::Void set_ManaCost(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_MANACOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_MANACOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManaCostRaw = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaCostRaw { static constexpr ::std::uintptr_t rva = 0xF2F4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManaCostRaw"; using Fn = Fn_get_ManaCostRaw; };
    ::System::Int32 get_ManaCostRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_MANACOSTRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_MANACOSTRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManaCostRaw = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ManaCostRaw { static constexpr ::std::uintptr_t rva = 0xF2F4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManaCostRaw"; using Fn = Fn_set_ManaCostRaw; };
    ::System::Void set_ManaCostRaw(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_MANACOSTRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_MANACOSTRAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Caster = ::RPG::GameCore::FateRinCardCasterSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0xF2F4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::RPG::GameCore::FateRinCardCasterSource get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_CASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCardCasterSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Caster = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCardCasterSource, const ::MethodInfo*);
    struct Hook_set_Caster { static constexpr ::std::uintptr_t rva = 0xF2F4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Caster"; using Fn = Fn_set_Caster; };
    ::System::Void set_Caster(::RPG::GameCore::FateRinCardCasterSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_CASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCardCasterSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_CASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawCaster = ::RPG::GameCore::FateRinCardCasterSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawCaster { static constexpr ::std::uintptr_t rva = 0xF2F4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawCaster"; using Fn = Fn_get_RawCaster; };
    ::RPG::GameCore::FateRinCardCasterSource get_RawCaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_RAWCASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCardCasterSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_RAWCASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawCaster = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCardCasterSource, const ::MethodInfo*);
    struct Hook_set_RawCaster { static constexpr ::std::uintptr_t rva = 0xF2F4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawCaster"; using Fn = Fn_set_RawCaster; };
    ::System::Void set_RawCaster(::RPG::GameCore::FateRinCardCasterSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_RAWCASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCardCasterSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_RAWCASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedReleaseTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedReleaseTarget { static constexpr ::std::uintptr_t rva = 0xF2F4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedReleaseTarget"; using Fn = Fn_get_NeedReleaseTarget; };
    ::System::Boolean get_NeedReleaseTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_NEEDRELEASETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_NEEDRELEASETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedReleaseTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedReleaseTarget { static constexpr ::std::uintptr_t rva = 0xF2F4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedReleaseTarget"; using Fn = Fn_set_NeedReleaseTarget; };
    ::System::Void set_NeedReleaseTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_NEEDRELEASETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_NEEDRELEASETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDKHHMILBNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDKHHMILBNJ { static constexpr ::std::uintptr_t rva = 0xF2F4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKHHMILBNJ"; using Fn = Fn_NDKHHMILBNJ; };
    ::System::Boolean NDKHHMILBNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_NDKHHMILBNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_NDKHHMILBNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKDKDNKKCOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKDKDNKKCOM { static constexpr ::std::uintptr_t rva = 0xF2F4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDKDNKKCOM"; using Fn = Fn_OKDKDNKKCOM; };
    ::System::Boolean OKDKDNKKCOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_OKDKDNKKCOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_OKDKDNKKCOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardConfig = ::HKAJMEMCBLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardConfig { static constexpr ::std::uintptr_t rva = 0xF2F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardConfig"; using Fn = Fn_get_CardConfig; };
    ::HKAJMEMCBLC* get_CardConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_CARDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKAJMEMCBLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_CARDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardConfig = ::System::Void (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_set_CardConfig { static constexpr ::std::uintptr_t rva = 0xF2F4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardConfig"; using Fn = Fn_set_CardConfig; };
    ::System::Void set_CardConfig(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_CARDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_CARDCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CopiedSourceCard = ::COOONBGCCCM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CopiedSourceCard { static constexpr ::std::uintptr_t rva = 0xF2F4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CopiedSourceCard"; using Fn = Fn_get_CopiedSourceCard; };
    ::COOONBGCCCM* get_CopiedSourceCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_GET_COPIEDSOURCECARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COOONBGCCCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_GET_COPIEDSOURCECARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CopiedSourceCard = ::System::Void (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_set_CopiedSourceCard { static constexpr ::std::uintptr_t rva = 0xF2F4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CopiedSourceCard"; using Fn = Fn_set_CopiedSourceCard; };
    ::System::Void set_CopiedSourceCard(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COOONBGCCCM_SET_COPIEDSOURCECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COOONBGCCCM_SET_COPIEDSOURCECARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COOONBGCCCM) == 0x48, "COOONBGCCCM size mismatch");
static_assert(offsetof(COOONBGCCCM, m_CardConfig_k_u_BackingField) == 0x10, "COOONBGCCCM.m_CardConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_CopiedSourceCard_k_u_BackingField) == 0x18, "COOONBGCCCM.m_CopiedSourceCard_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_UID_k_u_BackingField) == 0x20, "COOONBGCCCM.m_UID_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_NeedReleaseTarget_k_u_BackingField) == 0x24, "COOONBGCCCM.m_NeedReleaseTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_Identifier_k_u_BackingField) == 0x28, "COOONBGCCCM.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_Caster_k_u_BackingField) == 0x2C, "COOONBGCCCM.m_Caster_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_FinalAmplification_k_u_BackingField) == 0x30, "COOONBGCCCM.m_FinalAmplification_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_RawCaster_k_u_BackingField) == 0x38, "COOONBGCCCM.m_RawCaster_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_ManaCost_k_u_BackingField) == 0x3C, "COOONBGCCCM.m_ManaCost_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_ManaCostRaw_k_u_BackingField) == 0x40, "COOONBGCCCM.m_ManaCostRaw_k_u_BackingField offset mismatch");
static_assert(offsetof(COOONBGCCCM, m_ID_k_u_BackingField) == 0x44, "COOONBGCCCM.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
