#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE699600)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GET_MAINUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE699610)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_SET_MAINUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE699620)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GET_SUBUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE699630)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_SET_SUBUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE699640)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISSUBROLE_OFFSET UNITYSDK_OFFSET(0xE699650)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISMAINROLE_OFFSET UNITYSDK_OFFSET(0xE6996E0)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE699770)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_FIND_OFFSET UNITYSDK_OFFSET(0xE699910)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISTWOINONESUB_OFFSET UNITYSDK_OFFSET(0xE6999D0)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GETMAXEQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE699AB0)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GETPAIREDROLEID_OFFSET UNITYSDK_OFFSET(0xE699BF0)
#define RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_FINDTWOINONEEFFECTID_OFFSET UNITYSDK_OFFSET(0xE699E30)

namespace RPG::Client {
namespace offsets {
struct GridFightTwoInOneEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68485u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainUniqueId_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SubUniqueId_k_u_BackingField = 0x34u;
    static constexpr ::std::uint32_t kStatic_m_TwoInOneEffectIDCache = 0x82D0u;
    static constexpr ::std::uint32_t kStatic_m_TwoInOneEffectIDSearched = 0x82D4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE699600u;
    static constexpr ::std::uintptr_t kRva_get_MainUniqueId = 0xE699610u;
    static constexpr ::std::uintptr_t kRva_set_MainUniqueId = 0xE699620u;
    static constexpr ::std::uintptr_t kRva_get_SubUniqueId = 0xE699630u;
    static constexpr ::std::uintptr_t kRva_set_SubUniqueId = 0xE699640u;
    static constexpr ::std::uintptr_t kRva_IsSubRole = 0xE699650u;
    static constexpr ::std::uintptr_t kRva_IsMainRole = 0xE6996E0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE699770u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_Find = 0xE699910u;
    static constexpr ::std::uintptr_t kRva_IsTwoInOneSub = 0xE6999D0u;
    static constexpr ::std::uintptr_t kRva_GetMaxEquipCount = 0xE699AB0u;
    static constexpr ::std::uintptr_t kRva_GetPairedRoleID = 0xE699BF0u;
    static constexpr ::std::uintptr_t kRva_m_FindTwoInOneEffectID = 0xE699E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTwoInOneEffect_TypeDefinitionIndex = 68485u;
#pragma pack(push, 1)
class GridFightTwoInOneEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    ::System::UInt32 m_MainUniqueId_k_u_BackingField; // 0x30
    ::System::UInt32 m_SubUniqueId_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_TwoInOneEffectIDCache() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTwoInOneEffect_TypeDefinitionIndex, 0x82D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_TwoInOneEffectIDSearched() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTwoInOneEffect_TypeDefinitionIndex, 0x82D4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE699600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MainUniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainUniqueId { static constexpr ::std::uintptr_t rva = 0xE699610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainUniqueId"; using Fn = Fn_get_MainUniqueId; };
    ::System::UInt32 get_MainUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GET_MAINUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GET_MAINUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainUniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainUniqueId { static constexpr ::std::uintptr_t rva = 0xE699620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainUniqueId"; using Fn = Fn_set_MainUniqueId; };
    ::System::Void set_MainUniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_SET_MAINUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_SET_MAINUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubUniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubUniqueId { static constexpr ::std::uintptr_t rva = 0xE699630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubUniqueId"; using Fn = Fn_get_SubUniqueId; };
    ::System::UInt32 get_SubUniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GET_SUBUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GET_SUBUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubUniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubUniqueId { static constexpr ::std::uintptr_t rva = 0xE699640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubUniqueId"; using Fn = Fn_set_SubUniqueId; };
    ::System::Void set_SubUniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_SET_SUBUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_SET_SUBUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSubRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSubRole { static constexpr ::std::uintptr_t rva = 0xE699650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubRole"; using Fn = Fn_IsSubRole; };
    ::System::Boolean IsSubRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISSUBROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISSUBROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMainRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMainRole { static constexpr ::std::uintptr_t rva = 0xE6996E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainRole"; using Fn = Fn_IsMainRole; };
    ::System::Boolean IsMainRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISMAINROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISMAINROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE699770u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Find = ::RPG::Client::GridFightTwoInOneEffect* (*)(const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0xE699910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    static ::RPG::Client::GridFightTwoInOneEffect* Find(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTwoInOneEffect* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_FIND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTwoInOneSub = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTwoInOneSub { static constexpr ::std::uintptr_t rva = 0xE6999D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTwoInOneSub"; using Fn = Fn_IsTwoInOneSub; };
    static ::System::Boolean IsTwoInOneSub(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISTWOINONESUB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_ISTWOINONESUB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxEquipCount = ::System::Int32 (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_GetMaxEquipCount { static constexpr ::std::uintptr_t rva = 0xE699AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxEquipCount"; using Fn = Fn_GetMaxEquipCount; };
    static ::System::Int32 GetMaxEquipCount(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GETMAXEQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GETMAXEQUIPCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPairedRoleID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPairedRoleID { static constexpr ::std::uintptr_t rva = 0xE699BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPairedRoleID"; using Fn = Fn_GetPairedRoleID; };
    static ::System::UInt32 GetPairedRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GETPAIREDROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_GETPAIREDROLEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FindTwoInOneEffectID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_FindTwoInOneEffectID { static constexpr ::std::uintptr_t rva = 0xE699E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindTwoInOneEffectID"; using Fn = Fn_m_FindTwoInOneEffectID; };
    static ::System::UInt32 m_FindTwoInOneEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_FINDTWOINONEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTWOINONEEFFECT_FINDTWOINONEEFFECTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTwoInOneEffect) == 0x38, "GridFightTwoInOneEffect size mismatch");
static_assert(offsetof(GridFightTwoInOneEffect, m_MainUniqueId_k_u_BackingField) == 0x30, "GridFightTwoInOneEffect.m_MainUniqueId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTwoInOneEffect, m_SubUniqueId_k_u_BackingField) == 0x34, "GridFightTwoInOneEffect.m_SubUniqueId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
