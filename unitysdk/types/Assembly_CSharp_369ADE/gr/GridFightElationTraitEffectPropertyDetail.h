#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xE44A850)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xE44AED0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GET_DETAILPROPERTYCOUNT_OFFSET UNITYSDK_OFFSET(0xE44A860)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xE44A910)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYFACTORCOUNT_OFFSET UNITYSDK_OFFSET(0xE44A9F0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYFACTORTYPE_OFFSET UNITYSDK_OFFSET(0xE44AB60)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xE44AC70)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETCONVERTPROPERTY_OFFSET UNITYSDK_OFFSET(0xE44ACD0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETBASEVALUE_OFFSET UNITYSDK_OFFSET(0xE44AD30)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_ISENHANCEPROPERTY_OFFSET UNITYSDK_OFFSET(0xE44AD90)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETEXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xE44AE50)

namespace RPG::Client {
namespace offsets {
struct GridFightElationTraitEffectPropertyDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68359u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Provider = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_FactorTypes = 0x76790u;
    static constexpr ::std::uint32_t kStatic_m_PropertyTypes = 0x76798u;
    static constexpr ::std::uint32_t kStatic_m_ExtraProperty = 0x767A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44A850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE44AED0u;
    static constexpr ::std::uintptr_t kRva_get_DetailPropertyCount = 0xE44A860u;
    static constexpr int kSlot_get_DetailPropertyCount = 4;
    static constexpr ::std::uintptr_t kRva_GetPropertyType = 0xE44A910u;
    static constexpr int kSlot_GetPropertyType = 5;
    static constexpr ::std::uintptr_t kRva_GetPropertyFactorCount = 0xE44A9F0u;
    static constexpr int kSlot_GetPropertyFactorCount = 6;
    static constexpr ::std::uintptr_t kRva_GetPropertyFactorType = 0xE44AB60u;
    static constexpr int kSlot_GetPropertyFactorType = 7;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xE44AC70u;
    static constexpr int kSlot_GetProperty = 8;
    static constexpr ::std::uintptr_t kRva_GetConvertProperty = 0xE44ACD0u;
    static constexpr ::std::uintptr_t kRva_GetBaseValue = 0xE44AD30u;
    static constexpr ::std::uintptr_t kRva_IsEnhanceProperty = 0xE44AD90u;
    static constexpr ::std::uintptr_t kRva_GetExtraEffectID = 0xE44AE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationTraitEffectPropertyDetail_TypeDefinitionIndex = 68359u;
#pragma pack(push, 1)
class GridFightElationTraitEffectPropertyDetail : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTraitEffectElationProperty* m_Provider; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::Il2CppList<::RPG::GameCore::AvatarPropertyType>*>** StaticGet_m_FactorTypes() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::Il2CppList<::RPG::GameCore::AvatarPropertyType>*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEffectPropertyDetail_TypeDefinitionIndex, 0x76790u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::AvatarPropertyType>** StaticGet_m_PropertyTypes() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarPropertyType>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEffectPropertyDetail_TypeDefinitionIndex, 0x76798u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ExtraProperty() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEffectPropertyDetail_TypeDefinitionIndex, 0x767A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitEffectElationProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE44AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DetailPropertyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailPropertyCount { static constexpr ::std::uintptr_t rva = 0xE44A860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DetailPropertyCount"; using Fn = Fn_get_DetailPropertyCount; };
    ::System::Int32 get_DetailPropertyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GET_DETAILPROPERTYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GET_DETAILPROPERTYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_DetailPropertyCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetPropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyType { static constexpr ::std::uintptr_t rva = 0xE44A910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetPropertyType"; using Fn = Fn_GetPropertyType; };
    ::RPG::GameCore::AvatarPropertyType GetPropertyType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AvatarPropertyType CallVirtual_GetPropertyType(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarPropertyType>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetPropertyFactorCount = ::System::Int32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyFactorCount { static constexpr ::std::uintptr_t rva = 0xE44A9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetPropertyFactorCount"; using Fn = Fn_GetPropertyFactorCount; };
    ::System::Int32 GetPropertyFactorCount(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYFACTORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYFACTORCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetPropertyFactorCount(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetPropertyFactorType = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyFactorType { static constexpr ::std::uintptr_t rva = 0xE44AB60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetPropertyFactorType"; using Fn = Fn_GetPropertyFactorType; };
    ::RPG::GameCore::AvatarPropertyType GetPropertyFactorType(::RPG::GameCore::AvatarPropertyType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYFACTORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTYFACTORTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::AvatarPropertyType CallVirtual_GetPropertyFactorType(::RPG::GameCore::AvatarPropertyType a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarPropertyType>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetProperty = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xE44AC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::Client::GridFightRoleProperty* GetProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_GetProperty(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConvertProperty = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetConvertProperty { static constexpr ::std::uintptr_t rva = 0xE44ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvertProperty"; using Fn = Fn_GetConvertProperty; };
    ::RPG::Client::GridFightRoleProperty* GetConvertProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETCONVERTPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETCONVERTPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBaseValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetBaseValue { static constexpr ::std::uintptr_t rva = 0xE44AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseValue"; using Fn = Fn_GetBaseValue; };
    ::RPG::GameCore::FixPoint GetBaseValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETBASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETBASEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnhanceProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsEnhanceProperty { static constexpr ::std::uintptr_t rva = 0xE44AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnhanceProperty"; using Fn = Fn_IsEnhanceProperty; };
    ::System::Boolean IsEnhanceProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_ISENHANCEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_ISENHANCEPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtraEffectID = ::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetExtraEffectID { static constexpr ::std::uintptr_t rva = 0xE44AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraEffectID"; using Fn = Fn_GetExtraEffectID; };
    ::System::UInt32 GetExtraEffectID(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETEXTRAEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYDETAIL_GETEXTRAEFFECTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationTraitEffectPropertyDetail) == 0x18, "GridFightElationTraitEffectPropertyDetail size mismatch");
static_assert(offsetof(GridFightElationTraitEffectPropertyDetail, m_Provider) == 0x10, "GridFightElationTraitEffectPropertyDetail.m_Provider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
