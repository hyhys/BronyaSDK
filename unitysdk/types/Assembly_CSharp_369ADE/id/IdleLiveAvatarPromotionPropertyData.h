#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveAvatarPromotionBaseData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyTargetType.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD67E460)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xD67ED00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_PROPERTYITEM_OFFSET UNITYSDK_OFFSET(0xD67EE60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_PROPERTYITEM_OFFSET UNITYSDK_OFFSET(0xD67EE70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xD67EE80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xD67EE90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_EFFECTCHECKER_OFFSET UNITYSDK_OFFSET(0xD67EEA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_EFFECTCHECKER_OFFSET UNITYSDK_OFFSET(0xD67EEB0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarPromotionPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78683u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyItem_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EffectChecker_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EffectType_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67E460u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xD67ED00u;
    static constexpr int kSlot_GetDesc = 4;
    static constexpr ::std::uintptr_t kRva_get_PropertyItem = 0xD67EE60u;
    static constexpr ::std::uintptr_t kRva_set_PropertyItem = 0xD67EE70u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xD67EE80u;
    static constexpr ::std::uintptr_t kRva_set_EffectType = 0xD67EE90u;
    static constexpr ::std::uintptr_t kRva_get_EffectChecker = 0xD67EEA0u;
    static constexpr ::std::uintptr_t kRva_set_EffectChecker = 0xD67EEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarPromotionPropertyData_TypeDefinitionIndex = 78683u;
#pragma pack(push, 1)
class IdleLiveAvatarPromotionPropertyData : public ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* m_PropertyItem_k_u_BackingField; // 0x38
    ::OLBAIJKEIBM* m_EffectChecker_k_u_BackingField; // 0x40
    ::RPG::GameCore::IdleLiveAvatarPropertyTargetType m_EffectType_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ILBattleAvatarPromotionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xD67ED00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PropertyItem = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyItem { static constexpr ::std::uintptr_t rva = 0xD67EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyItem"; using Fn = Fn_get_PropertyItem; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* get_PropertyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_PROPERTYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_PROPERTYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyItem = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem*, const ::MethodInfo*);
    struct Hook_set_PropertyItem { static constexpr ::std::uintptr_t rva = 0xD67EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyItem"; using Fn = Fn_set_PropertyItem; };
    ::System::Void set_PropertyItem(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_PROPERTYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_PROPERTYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::GameCore::IdleLiveAvatarPropertyTargetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xD67EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::GameCore::IdleLiveAvatarPropertyTargetType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveAvatarPropertyTargetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectType = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyTargetType, const ::MethodInfo*);
    struct Hook_set_EffectType { static constexpr ::std::uintptr_t rva = 0xD67EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectType"; using Fn = Fn_set_EffectType; };
    ::System::Void set_EffectType(::RPG::GameCore::IdleLiveAvatarPropertyTargetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_EFFECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyTargetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_EFFECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectChecker = ::OLBAIJKEIBM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectChecker { static constexpr ::std::uintptr_t rva = 0xD67EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectChecker"; using Fn = Fn_get_EffectChecker; };
    ::OLBAIJKEIBM* get_EffectChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_EFFECTCHECKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLBAIJKEIBM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_GET_EFFECTCHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectChecker = ::System::Void (*)(void*, ::OLBAIJKEIBM*, const ::MethodInfo*);
    struct Hook_set_EffectChecker { static constexpr ::std::uintptr_t rva = 0xD67EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectChecker"; using Fn = Fn_set_EffectChecker; };
    ::System::Void set_EffectChecker(::OLBAIJKEIBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_EFFECTCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLBAIJKEIBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONPROPERTYDATA_SET_EFFECTCHECKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarPromotionPropertyData) == 0x50, "IdleLiveAvatarPromotionPropertyData size mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionPropertyData, m_PropertyItem_k_u_BackingField) == 0x38, "IdleLiveAvatarPromotionPropertyData.m_PropertyItem_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionPropertyData, m_EffectChecker_k_u_BackingField) == 0x40, "IdleLiveAvatarPromotionPropertyData.m_EffectChecker_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionPropertyData, m_EffectType_k_u_BackingField) == 0x48, "IdleLiveAvatarPromotionPropertyData.m_EffectType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
