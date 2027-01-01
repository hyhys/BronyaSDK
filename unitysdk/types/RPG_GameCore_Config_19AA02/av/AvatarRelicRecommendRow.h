#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AVATARRELICRECOMMENDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DC5C0)
#define RPG_GAMECORE_AVATARRELICRECOMMENDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4DBCC0)
#define RPG_GAMECORE_AVATARRELICRECOMMENDROW_GETPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1F4DC5D0)
#define RPG_GAMECORE_AVATARRELICRECOMMENDROW_GETPROPERTYTYPEARRAY_OFFSET UNITYSDK_OFFSET(0x1F4DC610)

namespace RPG::GameCore {
namespace offsets {
struct AvatarRelicRecommendRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13194u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyList4 = 0x10u;
    static constexpr ::std::size_t kField_PropertyList6 = 0x18u;
    static constexpr ::std::size_t kField_ScoreRankList = 0x20u;
    static constexpr ::std::size_t kField_PropertyList = 0x28u;
    static constexpr ::std::size_t kField_PropertyList3 = 0x30u;
    static constexpr ::std::size_t kField_Set4IDList = 0x38u;
    static constexpr ::std::size_t kField_SubAffixPropertyList = 0x40u;
    static constexpr ::std::size_t kField_Set2IDList = 0x48u;
    static constexpr ::std::size_t kField_PropertyList5 = 0x50u;
    static constexpr ::std::size_t kField_AvatarID = 0x58u;
    static constexpr ::std::size_t kField_LocalCriticalChance = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4DC5C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4DBCC0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyType = 0x1F4DC5D0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyTypeArray = 0x1F4DC610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRelicRecommendRow_TypeDefinitionIndex = 13194u;
#pragma pack(push, 1)
class AvatarRelicRecommendRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* PropertyList4; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* PropertyList6; // 0x18
    ::Il2CppArray<::System::UInt32>* ScoreRankList; // 0x20
    ::Il2CppArray<::RPG::GameCore::RelicRecommendProperty*>* PropertyList; // 0x28
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* PropertyList3; // 0x30
    ::Il2CppArray<::System::UInt32>* Set4IDList; // 0x38
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* SubAffixPropertyList; // 0x40
    ::Il2CppArray<::System::UInt32>* Set2IDList; // 0x48
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* PropertyList5; // 0x50
    ::System::UInt32 AvatarID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::FixPoint LocalCriticalChance; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4DC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARRELICRECOMMENDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARRELICRECOMMENDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRelicRecommendRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4DBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarRelicRecommendRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARRELICRECOMMENDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRelicRecommendRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARRELICRECOMMENDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::RelicType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyType { static constexpr ::std::uintptr_t rva = 0x1F4DC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyType"; using Fn = Fn_GetPropertyType; };
    ::RPG::GameCore::AvatarPropertyType GetPropertyType(::RPG::GameCore::RelicType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARRELICRECOMMENDROW_GETPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::RelicType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARRELICRECOMMENDROW_GETPROPERTYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyTypeArray = ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetPropertyTypeArray { static constexpr ::std::uintptr_t rva = 0x1F4DC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyTypeArray"; using Fn = Fn_GetPropertyTypeArray; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* GetPropertyTypeArray(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARRELICRECOMMENDROW_GETPROPERTYTYPEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyType>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARRELICRECOMMENDROW_GETPROPERTYTYPEARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRelicRecommendRow) == 0x68, "AvatarRelicRecommendRow size mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, PropertyList4) == 0x10, "AvatarRelicRecommendRow.PropertyList4 offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, PropertyList6) == 0x18, "AvatarRelicRecommendRow.PropertyList6 offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, ScoreRankList) == 0x20, "AvatarRelicRecommendRow.ScoreRankList offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, PropertyList) == 0x28, "AvatarRelicRecommendRow.PropertyList offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, PropertyList3) == 0x30, "AvatarRelicRecommendRow.PropertyList3 offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, Set4IDList) == 0x38, "AvatarRelicRecommendRow.Set4IDList offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, SubAffixPropertyList) == 0x40, "AvatarRelicRecommendRow.SubAffixPropertyList offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, Set2IDList) == 0x48, "AvatarRelicRecommendRow.Set2IDList offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, PropertyList5) == 0x50, "AvatarRelicRecommendRow.PropertyList5 offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, AvatarID) == 0x58, "AvatarRelicRecommendRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarRelicRecommendRow, LocalCriticalChance) == 0x60, "AvatarRelicRecommendRow.LocalCriticalChance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
