#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD67E550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD67E3A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xD67E7C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD67EA10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD67EA20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD67EA30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD67EA40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD67EA50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD67EA60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_UNLOCKSTAR_OFFSET UNITYSDK_OFFSET(0xD67EA70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_UNLOCKSTAR_OFFSET UNITYSDK_OFFSET(0xD67EA80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD67EA90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD67EAA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ISPROPERTY_OFFSET UNITYSDK_OFFSET(0xD67EAB0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAvatarPromotionBaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78682u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockStar_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67E550u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD67E3A0u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xD67E7C0u;
    static constexpr int kSlot_GetDesc = 4;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD67EA10u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD67EA20u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD67EA30u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD67EA40u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xD67EA50u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0xD67EA60u;
    static constexpr ::std::uintptr_t kRva_get_UnlockStar = 0xD67EA70u;
    static constexpr ::std::uintptr_t kRva_set_UnlockStar = 0xD67EA80u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xD67EA90u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xD67EAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsProperty = 0xD67EAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarPromotionBaseData_TypeDefinitionIndex = 78682u;
#pragma pack(push, 1)
class IdleLiveAvatarPromotionBaseData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* m_ParamList_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockStar_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ILBattleAvatarPromotionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* (*)(::RPG::GameCore::ILBattleAvatarPromotionConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD67E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* Create(::RPG::GameCore::ILBattleAvatarPromotionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* (*)(::RPG::GameCore::ILBattleAvatarPromotionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xD67E7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD67EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD67EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD67EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD67EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xD67EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0xD67EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockStar { static constexpr ::std::uintptr_t rva = 0xD67EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockStar"; using Fn = Fn_get_UnlockStar; };
    ::System::UInt32 get_UnlockStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_UNLOCKSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_UNLOCKSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockStar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockStar { static constexpr ::std::uintptr_t rva = 0xD67EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockStar"; using Fn = Fn_set_UnlockStar; };
    ::System::Void set_UnlockStar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_UNLOCKSTAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_UNLOCKSTAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xD67EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xD67EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProperty { static constexpr ::std::uintptr_t rva = 0xD67EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProperty"; using Fn = Fn_get_IsProperty; };
    ::System::Boolean get_IsProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ISPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ISPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarPromotionBaseData) == 0x38, "IdleLiveAvatarPromotionBaseData size mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionBaseData, m_ParamList_k_u_BackingField) == 0x10, "IdleLiveAvatarPromotionBaseData.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionBaseData, m_AvatarID_k_u_BackingField) == 0x18, "IdleLiveAvatarPromotionBaseData.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionBaseData, m_Desc_k_u_BackingField) == 0x20, "IdleLiveAvatarPromotionBaseData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionBaseData, m_UnlockStar_k_u_BackingField) == 0x30, "IdleLiveAvatarPromotionBaseData.m_UnlockStar_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAvatarPromotionBaseData, m_ID_k_u_BackingField) == 0x34, "IdleLiveAvatarPromotionBaseData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
