#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveGearType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xE183580)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1834E0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xE183590)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATELOCKED_OFFSET UNITYSDK_OFFSET(0xE183600)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATEFROMGEARID_OFFSET UNITYSDK_OFFSET(0xE183670)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SETFORBIDMIX_OFFSET UNITYSDK_OFFSET(0xE183990)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GETMIXDESC_OFFSET UNITYSDK_OFFSET(0xE1839E0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SETRESONANCEEFFECTINFOS_OFFSET UNITYSDK_OFFSET(0xE183B10)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_GEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183B60)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_GEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183B70)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_FIRSTGEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183B80)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_FIRSTGEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183B90)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_SECONDGEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183BA0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_SECONDGEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183BB0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_MIXGEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183BC0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_MIXGEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE183BD0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE183BE0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISEMPTYWEAPON_OFFSET UNITYSDK_OFFSET(0xE183C30)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_EMPTYGEARTYPE_OFFSET UNITYSDK_OFFSET(0xE183C80)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_EMPTYGEARTYPE_OFFSET UNITYSDK_OFFSET(0xE183C90)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE183CA0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE183CB0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_CANSHOWMIX_OFFSET UNITYSDK_OFFSET(0xE183CC0)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_RESONANCEEFFECTINFOS_OFFSET UNITYSDK_OFFSET(0xE183D20)
#define RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_RESONANCEEFFECTINFOS_OFFSET UNITYSDK_OFFSET(0xE183D30)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildGearDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66400u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResonanceEffectInfos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SecondGearDetail_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FirstGearDetail_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MixGearDetail_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GearDetail_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsForbidMix = 0x39u;
    static constexpr ::std::size_t kField_m_EmptyGearType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE183580u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1834E0u;
    static constexpr ::std::uintptr_t kRva_CreateEmpty = 0xE183590u;
    static constexpr ::std::uintptr_t kRva_CreateLocked = 0xE183600u;
    static constexpr ::std::uintptr_t kRva_CreateFromGearID = 0xE183670u;
    static constexpr ::std::uintptr_t kRva_SetForbidMix = 0xE183990u;
    static constexpr ::std::uintptr_t kRva_GetMixDesc = 0xE1839E0u;
    static constexpr ::std::uintptr_t kRva_SetResonanceEffectInfos = 0xE183B10u;
    static constexpr ::std::uintptr_t kRva_get_GearDetail = 0xE183B60u;
    static constexpr ::std::uintptr_t kRva_set_GearDetail = 0xE183B70u;
    static constexpr ::std::uintptr_t kRva_get_FirstGearDetail = 0xE183B80u;
    static constexpr ::std::uintptr_t kRva_set_FirstGearDetail = 0xE183B90u;
    static constexpr ::std::uintptr_t kRva_get_SecondGearDetail = 0xE183BA0u;
    static constexpr ::std::uintptr_t kRva_set_SecondGearDetail = 0xE183BB0u;
    static constexpr ::std::uintptr_t kRva_get_MixGearDetail = 0xE183BC0u;
    static constexpr ::std::uintptr_t kRva_set_MixGearDetail = 0xE183BD0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE183BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmptyWeapon = 0xE183C30u;
    static constexpr ::std::uintptr_t kRva_get_EmptyGearType = 0xE183C80u;
    static constexpr ::std::uintptr_t kRva_set_EmptyGearType = 0xE183C90u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE183CA0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xE183CB0u;
    static constexpr ::std::uintptr_t kRva_get_CanShowMix = 0xE183CC0u;
    static constexpr ::std::uintptr_t kRva_get_ResonanceEffectInfos = 0xE183D20u;
    static constexpr ::std::uintptr_t kRva_set_ResonanceEffectInfos = 0xE183D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearDetail_TypeDefinitionIndex = 66400u;
#pragma pack(push, 1)
class EvolveBuildGearDetail : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* m_ResonanceEffectInfos_k_u_BackingField; // 0x10
    ::RPG::Client::EvolveBuildGearLevelData* m_SecondGearDetail_k_u_BackingField; // 0x18
    ::RPG::Client::EvolveBuildGearLevelData* m_FirstGearDetail_k_u_BackingField; // 0x20
    ::RPG::Client::EvolveBuildGearLevelData* m_MixGearDetail_k_u_BackingField; // 0x28
    ::RPG::Client::EvolveBuildGearLevelData* m_GearDetail_k_u_BackingField; // 0x30
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x38
    ::System::Boolean m_IsForbidMix; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::GameCore::EvolveGearType m_EmptyGearType_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE183580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildGearDetail* (*)(::RPG::Client::EvolveBuildGearLevelData*, ::RPG::Client::EvolveBuildGearLevelData*, ::RPG::Client::EvolveBuildGearLevelData*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1834E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildGearDetail* Create(::RPG::Client::EvolveBuildGearLevelData* a1, ::RPG::Client::EvolveBuildGearLevelData* a2, ::RPG::Client::EvolveBuildGearLevelData* a3, ::RPG::Client::EvolveBuildGearLevelData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearDetail* (*)(::RPG::Client::EvolveBuildGearLevelData*, ::RPG::Client::EvolveBuildGearLevelData*, ::RPG::Client::EvolveBuildGearLevelData*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateEmpty = ::RPG::Client::EvolveBuildGearDetail* (*)(::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_CreateEmpty { static constexpr ::std::uintptr_t rva = 0xE183590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmpty"; using Fn = Fn_CreateEmpty; };
    static ::RPG::Client::EvolveBuildGearDetail* CreateEmpty(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATEEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearDetail* (*)(::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATEEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateLocked = ::RPG::Client::EvolveBuildGearDetail* (*)(::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_CreateLocked { static constexpr ::std::uintptr_t rva = 0xE183600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocked"; using Fn = Fn_CreateLocked; };
    static ::RPG::Client::EvolveBuildGearDetail* CreateLocked(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATELOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearDetail* (*)(::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATELOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromGearID = ::RPG::Client::EvolveBuildGearDetail* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromGearID { static constexpr ::std::uintptr_t rva = 0xE183670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromGearID"; using Fn = Fn_CreateFromGearID; };
    static ::RPG::Client::EvolveBuildGearDetail* CreateFromGearID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATEFROMGEARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearDetail* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_CREATEFROMGEARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetForbidMix = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForbidMix { static constexpr ::std::uintptr_t rva = 0xE183990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForbidMix"; using Fn = Fn_SetForbidMix; };
    ::System::Void SetForbidMix(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SETFORBIDMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SETFORBIDMIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMixDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetMixDesc { static constexpr ::std::uintptr_t rva = 0xE1839E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMixDesc"; using Fn = Fn_GetMixDesc; };
    ::RPG::Client::TextID GetMixDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GETMIXDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GETMIXDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetResonanceEffectInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>*, const ::MethodInfo*);
    struct Hook_SetResonanceEffectInfos { static constexpr ::std::uintptr_t rva = 0xE183B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResonanceEffectInfos"; using Fn = Fn_SetResonanceEffectInfos; };
    ::System::Void SetResonanceEffectInfos(::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SETRESONANCEEFFECTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SETRESONANCEEFFECTINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GearDetail = ::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearDetail { static constexpr ::std::uintptr_t rva = 0xE183B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearDetail"; using Fn = Fn_get_GearDetail; };
    ::RPG::Client::EvolveBuildGearLevelData* get_GearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_GEARDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_GEARDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GearDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*);
    struct Hook_set_GearDetail { static constexpr ::std::uintptr_t rva = 0xE183B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GearDetail"; using Fn = Fn_set_GearDetail; };
    ::System::Void set_GearDetail(::RPG::Client::EvolveBuildGearLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_GEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_GEARDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstGearDetail = ::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstGearDetail { static constexpr ::std::uintptr_t rva = 0xE183B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstGearDetail"; using Fn = Fn_get_FirstGearDetail; };
    ::RPG::Client::EvolveBuildGearLevelData* get_FirstGearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_FIRSTGEARDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_FIRSTGEARDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstGearDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*);
    struct Hook_set_FirstGearDetail { static constexpr ::std::uintptr_t rva = 0xE183B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstGearDetail"; using Fn = Fn_set_FirstGearDetail; };
    ::System::Void set_FirstGearDetail(::RPG::Client::EvolveBuildGearLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_FIRSTGEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_FIRSTGEARDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SecondGearDetail = ::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondGearDetail { static constexpr ::std::uintptr_t rva = 0xE183BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondGearDetail"; using Fn = Fn_get_SecondGearDetail; };
    ::RPG::Client::EvolveBuildGearLevelData* get_SecondGearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_SECONDGEARDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_SECONDGEARDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SecondGearDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*);
    struct Hook_set_SecondGearDetail { static constexpr ::std::uintptr_t rva = 0xE183BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SecondGearDetail"; using Fn = Fn_set_SecondGearDetail; };
    ::System::Void set_SecondGearDetail(::RPG::Client::EvolveBuildGearLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_SECONDGEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_SECONDGEARDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixGearDetail = ::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixGearDetail { static constexpr ::std::uintptr_t rva = 0xE183BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixGearDetail"; using Fn = Fn_get_MixGearDetail; };
    ::RPG::Client::EvolveBuildGearLevelData* get_MixGearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_MIXGEARDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_MIXGEARDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixGearDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*);
    struct Hook_set_MixGearDetail { static constexpr ::std::uintptr_t rva = 0xE183BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixGearDetail"; using Fn = Fn_set_MixGearDetail; };
    ::System::Void set_MixGearDetail(::RPG::Client::EvolveBuildGearLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_MIXGEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_MIXGEARDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE183BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmptyWeapon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmptyWeapon { static constexpr ::std::uintptr_t rva = 0xE183C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmptyWeapon"; using Fn = Fn_get_IsEmptyWeapon; };
    ::System::Boolean get_IsEmptyWeapon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISEMPTYWEAPON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISEMPTYWEAPON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmptyGearType = ::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmptyGearType { static constexpr ::std::uintptr_t rva = 0xE183C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptyGearType"; using Fn = Fn_get_EmptyGearType; };
    ::RPG::GameCore::EvolveGearType get_EmptyGearType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_EMPTYGEARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_EMPTYGEARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmptyGearType = ::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_set_EmptyGearType { static constexpr ::std::uintptr_t rva = 0xE183C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmptyGearType"; using Fn = Fn_set_EmptyGearType; };
    ::System::Void set_EmptyGearType(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_EMPTYGEARTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_EMPTYGEARTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE183CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE183CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanShowMix = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanShowMix { static constexpr ::std::uintptr_t rva = 0xE183CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanShowMix"; using Fn = Fn_get_CanShowMix; };
    ::System::Boolean get_CanShowMix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_CANSHOWMIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_CANSHOWMIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResonanceEffectInfos = ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResonanceEffectInfos { static constexpr ::std::uintptr_t rva = 0xE183D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResonanceEffectInfos"; using Fn = Fn_get_ResonanceEffectInfos; };
    ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* get_ResonanceEffectInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_RESONANCEEFFECTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_GET_RESONANCEEFFECTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResonanceEffectInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>*, const ::MethodInfo*);
    struct Hook_set_ResonanceEffectInfos { static constexpr ::std::uintptr_t rva = 0xE183D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResonanceEffectInfos"; using Fn = Fn_set_ResonanceEffectInfos; };
    ::System::Void set_ResonanceEffectInfos(::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_RESONANCEEFFECTINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARDETAIL_SET_RESONANCEEFFECTINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearDetail) == 0x40, "EvolveBuildGearDetail size mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_ResonanceEffectInfos_k_u_BackingField) == 0x10, "EvolveBuildGearDetail.m_ResonanceEffectInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_SecondGearDetail_k_u_BackingField) == 0x18, "EvolveBuildGearDetail.m_SecondGearDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_FirstGearDetail_k_u_BackingField) == 0x20, "EvolveBuildGearDetail.m_FirstGearDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_MixGearDetail_k_u_BackingField) == 0x28, "EvolveBuildGearDetail.m_MixGearDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_GearDetail_k_u_BackingField) == 0x30, "EvolveBuildGearDetail.m_GearDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_IsUnlock_k_u_BackingField) == 0x38, "EvolveBuildGearDetail.m_IsUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_IsForbidMix) == 0x39, "EvolveBuildGearDetail.m_IsForbidMix offset mismatch");
static_assert(offsetof(EvolveBuildGearDetail, m_EmptyGearType_k_u_BackingField) == 0x3C, "EvolveBuildGearDetail.m_EmptyGearType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
