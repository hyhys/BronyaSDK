#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GoodRelicRecommendType.h"

#define RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF27AC00)
#define RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_GET_ISGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xF27C680)
#define RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_ADDSUBPROPERTY_OFFSET UNITYSDK_OFFSET(0xF27C400)
#define RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_GETSUBPROPERTYMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xF27C3B0)
#define RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF27C6D0)
#define RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_ISMATCHSUBPROPERTY_OFFSET UNITYSDK_OFFSET(0xF27CA80)

namespace RPG::Client::Recommend {
namespace offsets {
struct GoodRelicPropertyDataGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77852u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIconPath = 0x10u;
    static constexpr ::std::size_t kField_m_SubPropertyTypes = 0x18u;
    static constexpr ::std::size_t kField_ItemData = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_IsHaveAvatar = 0x2Cu;
    static constexpr ::std::size_t kField_IsMarked = 0x2Du;
    static constexpr ::std::size_t kField_AvatarID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF27AC00u;
    static constexpr ::std::uintptr_t kRva_get_IsGrowthTarget = 0xF27C680u;
    static constexpr ::std::uintptr_t kRva_AddSubProperty = 0xF27C400u;
    static constexpr ::std::uintptr_t kRva_GetSubPropertyMatchCount = 0xF27C3B0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF27C6D0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_IsMatchSubProperty = 0xF27CA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodRelicPropertyDataGroup_TypeDefinitionIndex = 77852u;
#pragma pack(push, 1)
class GoodRelicPropertyDataGroup : public ::Il2CppObject {
public:
    ::System::String* AvatarIconPath; // 0x10
    ::Il2CppObject* m_SubPropertyTypes; // 0x18
    ::RPG::Client::ItemData* ItemData; // 0x20
    ::RPG::Client::Recommend::GoodRelicRecommendType Type; // 0x28
    ::System::Boolean IsHaveAvatar; // 0x2C
    ::System::Boolean IsMarked; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::UInt32 AvatarID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Recommend::GoodRelicRecommendType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF27AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::Recommend::GoodRelicRecommendType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Recommend::GoodRelicRecommendType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsGrowthTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrowthTarget { static constexpr ::std::uintptr_t rva = 0xF27C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGrowthTarget"; using Fn = Fn_get_IsGrowthTarget; };
    ::System::Boolean get_IsGrowthTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_GET_ISGROWTHTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_GET_ISGROWTHTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSubProperty = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_AddSubProperty { static constexpr ::std::uintptr_t rva = 0xF27C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubProperty"; using Fn = Fn_AddSubProperty; };
    ::System::Void AddSubProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_ADDSUBPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_ADDSUBPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubPropertyMatchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubPropertyMatchCount { static constexpr ::std::uintptr_t rva = 0xF27C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubPropertyMatchCount"; using Fn = Fn_GetSubPropertyMatchCount; };
    ::System::Int32 GetSubPropertyMatchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_GETSUBPROPERTYMATCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_GETSUBPROPERTYMATCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::Recommend::GoodRelicPropertyDataGroup*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF27C6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::Recommend::GoodRelicPropertyDataGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Recommend::GoodRelicPropertyDataGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::Recommend::GoodRelicPropertyDataGroup* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsMatchSubProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsMatchSubProperty { static constexpr ::std::uintptr_t rva = 0xF27CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMatchSubProperty"; using Fn = Fn_IsMatchSubProperty; };
    ::System::Boolean IsMatchSubProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_ISMATCHSUBPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_GOODRELICPROPERTYDATAGROUP_ISMATCHSUBPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodRelicPropertyDataGroup) == 0x38, "GoodRelicPropertyDataGroup size mismatch");
static_assert(offsetof(GoodRelicPropertyDataGroup, AvatarIconPath) == 0x10, "GoodRelicPropertyDataGroup.AvatarIconPath offset mismatch");
static_assert(offsetof(GoodRelicPropertyDataGroup, m_SubPropertyTypes) == 0x18, "GoodRelicPropertyDataGroup.m_SubPropertyTypes offset mismatch");
static_assert(offsetof(GoodRelicPropertyDataGroup, ItemData) == 0x20, "GoodRelicPropertyDataGroup.ItemData offset mismatch");
static_assert(offsetof(GoodRelicPropertyDataGroup, Type) == 0x28, "GoodRelicPropertyDataGroup.Type offset mismatch");
static_assert(offsetof(GoodRelicPropertyDataGroup, IsHaveAvatar) == 0x2C, "GoodRelicPropertyDataGroup.IsHaveAvatar offset mismatch");
static_assert(offsetof(GoodRelicPropertyDataGroup, IsMarked) == 0x2D, "GoodRelicPropertyDataGroup.IsMarked offset mismatch");
static_assert(offsetof(GoodRelicPropertyDataGroup, AvatarID) == 0x30, "GoodRelicPropertyDataGroup.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Recommend
