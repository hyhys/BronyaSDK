#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE52B050)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE52B270)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE52B2B0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE52B2C0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE52B2D0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE52B2E0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_BESTROLEID_OFFSET UNITYSDK_OFFSET(0xE52B2F0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_BESTROLEID_OFFSET UNITYSDK_OFFSET(0xE52B300)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_HASGRANTED_OFFSET UNITYSDK_OFFSET(0xE52B310)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_HASGRANTED_OFFSET UNITYSDK_OFFSET(0xE52B320)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ISSPOTLIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0xE52B330)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_ISSPOTLIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0xE52B340)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SPOTLIGHTUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE52B350)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_SPOTLIGHTUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE52B360)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_HASINFO_OFFSET UNITYSDK_OFFSET(0xE52B370)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ISGOLDORHIGHERACTIVATED_OFFSET UNITYSDK_OFFSET(0xE52B3C0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SHOULDDEFERGOLDENHANCEICON_OFFSET UNITYSDK_OFFSET(0xE52B460)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE52BB40)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE52BB80)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_PULLPENDINGGOLDENHANCEUIDS_OFFSET UNITYSDK_OFFSET(0xE52BD10)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SYNCGOLDENHANCESHOWCONSUMED_OFFSET UNITYSDK_OFFSET(0xE52C050)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE52C250)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE52B640)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE52C2D0)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_APPLY_OFFSET UNITYSDK_OFFSET(0xE52C490)
#define RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWMEMBERUIDS_B_39_0_OFFSET UNITYSDK_OFFSET(0xE52C950)

namespace RPG::Client {
namespace offsets {
struct GridFightMoonGameSpotLightTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68406u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresentedShowUIDs = 0x30u;
    static constexpr ::std::size_t kField_m_PendingGoldEnhanceUIDs = 0x38u;
    static constexpr ::std::size_t kField_m_ShowUIDs = 0x40u;
    static constexpr ::std::size_t kField_m_BestRoleId_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SpotLightUniqueId_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsSpotLightActive_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_HasGranted_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_m_SpotLightId_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_RoleId_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE52B050u;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE52B270u;
    static constexpr int kSlot_get_EffType = 21;
    static constexpr ::std::uintptr_t kRva_get_SpotLightId = 0xE52B2B0u;
    static constexpr ::std::uintptr_t kRva_set_SpotLightId = 0xE52B2C0u;
    static constexpr ::std::uintptr_t kRva_get_RoleId = 0xE52B2D0u;
    static constexpr ::std::uintptr_t kRva_set_RoleId = 0xE52B2E0u;
    static constexpr ::std::uintptr_t kRva_get_BestRoleId = 0xE52B2F0u;
    static constexpr ::std::uintptr_t kRva_set_BestRoleId = 0xE52B300u;
    static constexpr ::std::uintptr_t kRva_get_HasGranted = 0xE52B310u;
    static constexpr ::std::uintptr_t kRva_set_HasGranted = 0xE52B320u;
    static constexpr ::std::uintptr_t kRva_get_IsSpotLightActive = 0xE52B330u;
    static constexpr ::std::uintptr_t kRva_set_IsSpotLightActive = 0xE52B340u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightUniqueId = 0xE52B350u;
    static constexpr ::std::uintptr_t kRva_set_SpotLightUniqueId = 0xE52B360u;
    static constexpr ::std::uintptr_t kRva_get_HasInfo = 0xE52B370u;
    static constexpr ::std::uintptr_t kRva_get_IsGoldOrHigherActivated = 0xE52B3C0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldDeferGoldEnhanceIcon = 0xE52B460u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE52BB40u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 20;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE52BB80u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_PullPendingGoldEnhanceUIDs = 0xE52BD10u;
    static constexpr ::std::uintptr_t kRva_SyncGoldEnhanceShowConsumed = 0xE52C050u;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE52C250u;
    static constexpr int kSlot_GetShowIcon = 18;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE52B640u;
    static constexpr int kSlot_GetShowMemberUIDs = 19;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE52C2D0u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_Apply = 0xE52C490u;
    static constexpr ::std::uintptr_t kRva_m_GetShowMemberUIDs_b_u_39_0 = 0xE52C950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMoonGameSpotLightTraitEffect_TypeDefinitionIndex = 68406u;
#pragma pack(push, 1)
class GridFightMoonGameSpotLightTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::GridFightMoonGameSpotLightTraitEffect__u_u_c_u_DisplayClass39_0;
    ::Il2CppObject* m_PresentedShowUIDs; // 0x30
    ::Il2CppList<::System::UInt32>* m_PendingGoldEnhanceUIDs; // 0x38
    ::Il2CppList<::System::UInt32>* m_ShowUIDs; // 0x40
    ::System::UInt32 m_BestRoleId_k_u_BackingField; // 0x48
    ::System::UInt32 m_SpotLightUniqueId_k_u_BackingField; // 0x4C
    ::System::Boolean m_IsSpotLightActive_k_u_BackingField; // 0x50
    ::System::Boolean m_HasGranted_k_u_BackingField; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::UInt32 m_SpotLightId_k_u_BackingField; // 0x54
    ::System::UInt32 m_RoleId_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE52B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE52B270u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_SpotLightId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightId { static constexpr ::std::uintptr_t rva = 0xE52B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightId"; using Fn = Fn_get_SpotLightId; };
    ::System::UInt32 get_SpotLightId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpotLightId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpotLightId { static constexpr ::std::uintptr_t rva = 0xE52B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpotLightId"; using Fn = Fn_set_SpotLightId; };
    ::System::Void set_SpotLightId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_SPOTLIGHTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_SPOTLIGHTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleId { static constexpr ::std::uintptr_t rva = 0xE52B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleId"; using Fn = Fn_get_RoleId; };
    ::System::UInt32 get_RoleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleId { static constexpr ::std::uintptr_t rva = 0xE52B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleId"; using Fn = Fn_set_RoleId; };
    ::System::Void set_RoleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BestRoleId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestRoleId { static constexpr ::std::uintptr_t rva = 0xE52B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestRoleId"; using Fn = Fn_get_BestRoleId; };
    ::System::UInt32 get_BestRoleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_BESTROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_BESTROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BestRoleId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BestRoleId { static constexpr ::std::uintptr_t rva = 0xE52B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BestRoleId"; using Fn = Fn_set_BestRoleId; };
    ::System::Void set_BestRoleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_BESTROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_BESTROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasGranted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGranted { static constexpr ::std::uintptr_t rva = 0xE52B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGranted"; using Fn = Fn_get_HasGranted; };
    ::System::Boolean get_HasGranted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_HASGRANTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_HASGRANTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasGranted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasGranted { static constexpr ::std::uintptr_t rva = 0xE52B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasGranted"; using Fn = Fn_set_HasGranted; };
    ::System::Void set_HasGranted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_HASGRANTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_HASGRANTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpotLightActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpotLightActive { static constexpr ::std::uintptr_t rva = 0xE52B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpotLightActive"; using Fn = Fn_get_IsSpotLightActive; };
    ::System::Boolean get_IsSpotLightActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ISSPOTLIGHTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ISSPOTLIGHTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpotLightActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpotLightActive { static constexpr ::std::uintptr_t rva = 0xE52B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpotLightActive"; using Fn = Fn_set_IsSpotLightActive; };
    ::System::Void set_IsSpotLightActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_ISSPOTLIGHTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_ISSPOTLIGHTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpotLightUniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightUniqueId { static constexpr ::std::uintptr_t rva = 0xE52B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightUniqueId"; using Fn = Fn_get_SpotLightUniqueId; };
    ::System::UInt32 get_SpotLightUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SPOTLIGHTUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SPOTLIGHTUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpotLightUniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpotLightUniqueId { static constexpr ::std::uintptr_t rva = 0xE52B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpotLightUniqueId"; using Fn = Fn_set_SpotLightUniqueId; };
    ::System::Void set_SpotLightUniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_SPOTLIGHTUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SET_SPOTLIGHTUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInfo { static constexpr ::std::uintptr_t rva = 0xE52B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInfo"; using Fn = Fn_get_HasInfo; };
    ::System::Boolean get_HasInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_HASINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_HASINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGoldOrHigherActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGoldOrHigherActivated { static constexpr ::std::uintptr_t rva = 0xE52B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGoldOrHigherActivated"; using Fn = Fn_get_IsGoldOrHigherActivated; };
    ::System::Boolean get_IsGoldOrHigherActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ISGOLDORHIGHERACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_ISGOLDORHIGHERACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldDeferGoldEnhanceIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldDeferGoldEnhanceIcon { static constexpr ::std::uintptr_t rva = 0xE52B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldDeferGoldEnhanceIcon"; using Fn = Fn_get_ShouldDeferGoldEnhanceIcon; };
    ::System::Boolean get_ShouldDeferGoldEnhanceIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SHOULDDEFERGOLDENHANCEICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_SHOULDDEFERGOLDENHANCEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE52BB40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE52BB80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_PullPendingGoldEnhanceUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_PullPendingGoldEnhanceUIDs { static constexpr ::std::uintptr_t rva = 0xE52BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PullPendingGoldEnhanceUIDs"; using Fn = Fn_PullPendingGoldEnhanceUIDs; };
    ::Il2CppList<::System::UInt32>* PullPendingGoldEnhanceUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_PULLPENDINGGOLDENHANCEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_PULLPENDINGGOLDENHANCEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncGoldEnhanceShowConsumed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncGoldEnhanceShowConsumed { static constexpr ::std::uintptr_t rva = 0xE52C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGoldEnhanceShowConsumed"; using Fn = Fn_SyncGoldEnhanceShowConsumed; };
    ::System::Void SyncGoldEnhanceShowConsumed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SYNCGOLDENHANCESHOWCONSUMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_SYNCGOLDENHANCESHOWCONSUMED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE52C250u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE52B640u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE52C2D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xE52C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::Boolean a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_GetShowMemberUIDs_b_u_39_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetShowMemberUIDs_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xE52C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetShowMemberUIDs>b__39_0"; using Fn = Fn_m_GetShowMemberUIDs_b_u_39_0; };
    ::System::Boolean m_GetShowMemberUIDs_b_u_39_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWMEMBERUIDS_B_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMOONGAMESPOTLIGHTTRAITEFFECT_GETSHOWMEMBERUIDS_B_39_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMoonGameSpotLightTraitEffect) == 0x60, "GridFightMoonGameSpotLightTraitEffect size mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_PresentedShowUIDs) == 0x30, "GridFightMoonGameSpotLightTraitEffect.m_PresentedShowUIDs offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_PendingGoldEnhanceUIDs) == 0x38, "GridFightMoonGameSpotLightTraitEffect.m_PendingGoldEnhanceUIDs offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_ShowUIDs) == 0x40, "GridFightMoonGameSpotLightTraitEffect.m_ShowUIDs offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_BestRoleId_k_u_BackingField) == 0x48, "GridFightMoonGameSpotLightTraitEffect.m_BestRoleId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_SpotLightUniqueId_k_u_BackingField) == 0x4C, "GridFightMoonGameSpotLightTraitEffect.m_SpotLightUniqueId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_IsSpotLightActive_k_u_BackingField) == 0x50, "GridFightMoonGameSpotLightTraitEffect.m_IsSpotLightActive_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_HasGranted_k_u_BackingField) == 0x51, "GridFightMoonGameSpotLightTraitEffect.m_HasGranted_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_SpotLightId_k_u_BackingField) == 0x54, "GridFightMoonGameSpotLightTraitEffect.m_SpotLightId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightMoonGameSpotLightTraitEffect, m_RoleId_k_u_BackingField) == 0x58, "GridFightMoonGameSpotLightTraitEffect.m_RoleId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
