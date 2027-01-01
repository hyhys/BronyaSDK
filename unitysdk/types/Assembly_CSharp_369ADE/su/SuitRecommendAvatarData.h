#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/su/SuitRecommendDataType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F5560)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_ISCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xF5F54A0)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_ISBIGDATA_OFFSET UNITYSDK_OFFSET(0xF5F54F0)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xF5F5540)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xF5F5550)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_CHECKISHAVE_OFFSET UNITYSDK_OFFSET(0xF5F5800)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_GETNAME_OFFSET UNITYSDK_OFFSET(0xF5F5840)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xF5F58A0)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF5F58E0)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF5F5970)
#define RPG_CLIENT_SUITRECOMMENDAVATARDATA_CREATECONFIGDATA_OFFSET UNITYSDK_OFFSET(0xF5F5A20)

namespace RPG::Client {
namespace offsets {
struct SuitRecommendAvatarData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70039u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageIconPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x20u;
    static constexpr ::std::size_t kField_m_DataType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_RecommendWeight = 0x38u;
    static constexpr ::std::size_t kField_Rarity = 0x3Cu;
    static constexpr ::std::size_t kField_IsFallback = 0x40u;
    static constexpr ::std::size_t kField_IsHave = 0x41u;
    static constexpr ::std::size_t kField_DamageType = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F5560u;
    static constexpr ::std::uintptr_t kRva_get_IsConfigData = 0xF5F54A0u;
    static constexpr ::std::uintptr_t kRva_get_IsBigData = 0xF5F54F0u;
    static constexpr ::std::uintptr_t kRva_get_DataType = 0xF5F5540u;
    static constexpr ::std::uintptr_t kRva_set_DataType = 0xF5F5550u;
    static constexpr ::std::uintptr_t kRva_CheckIsHave = 0xF5F5800u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xF5F5840u;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xF5F58A0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF5F58E0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_Create = 0xF5F5970u;
    static constexpr ::std::uintptr_t kRva_CreateConfigData = 0xF5F5A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SuitRecommendAvatarData_TypeDefinitionIndex = 70039u;
#pragma pack(push, 1)
class SuitRecommendAvatarData : public ::Il2CppObject {
public:
    ::System::String* DamageIconPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 AvatarID; // 0x20
    ::RPG::Client::SuitRecommendDataType m_DataType_k_u_BackingField; // 0x24
    ::RPG::Client::TextID Name; // 0x28
    ::System::Int32 RecommendWeight; // 0x38
    ::RPG::GameCore::ItemRarity Rarity; // 0x3C
    ::System::Boolean IsFallback; // 0x40
    ::System::Boolean IsHave; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::GameCore::AttackDamageType DamageType; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsConfigData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConfigData { static constexpr ::std::uintptr_t rva = 0xF5F54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConfigData"; using Fn = Fn_get_IsConfigData; };
    ::System::Boolean get_IsConfigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_ISCONFIGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_ISCONFIGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBigData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBigData { static constexpr ::std::uintptr_t rva = 0xF5F54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBigData"; using Fn = Fn_get_IsBigData; };
    ::System::Boolean get_IsBigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_ISBIGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_ISBIGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataType = ::RPG::Client::SuitRecommendDataType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataType { static constexpr ::std::uintptr_t rva = 0xF5F5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataType"; using Fn = Fn_get_DataType; };
    ::RPG::Client::SuitRecommendDataType get_DataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_DATATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SuitRecommendDataType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataType = ::System::Void (*)(void*, ::RPG::Client::SuitRecommendDataType, const ::MethodInfo*);
    struct Hook_set_DataType { static constexpr ::std::uintptr_t rva = 0xF5F5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataType"; using Fn = Fn_set_DataType; };
    ::System::Void set_DataType(::RPG::Client::SuitRecommendDataType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_SET_DATATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SuitRecommendDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_SET_DATATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsHave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsHave { static constexpr ::std::uintptr_t rva = 0xF5F5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsHave"; using Fn = Fn_CheckIsHave; };
    ::System::Boolean CheckIsHave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_CHECKISHAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_CHECKISHAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xF5F5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xF5F58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::SuitRecommendAvatarData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF5F58E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::SuitRecommendAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::SuitRecommendAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::SuitRecommendAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Create = ::RPG::Client::SuitRecommendAvatarData* (*)(::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF5F5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SuitRecommendAvatarData* Create(::System::UInt32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SuitRecommendAvatarData* (*)(::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateConfigData = ::RPG::Client::SuitRecommendAvatarData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateConfigData { static constexpr ::std::uintptr_t rva = 0xF5F5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateConfigData"; using Fn = Fn_CreateConfigData; };
    static ::RPG::Client::SuitRecommendAvatarData* CreateConfigData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUITRECOMMENDAVATARDATA_CREATECONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SuitRecommendAvatarData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUITRECOMMENDAVATARDATA_CREATECONFIGDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SuitRecommendAvatarData) == 0x48, "SuitRecommendAvatarData size mismatch");
static_assert(offsetof(SuitRecommendAvatarData, DamageIconPath) == 0x10, "SuitRecommendAvatarData.DamageIconPath offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, IconPath) == 0x18, "SuitRecommendAvatarData.IconPath offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, AvatarID) == 0x20, "SuitRecommendAvatarData.AvatarID offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, m_DataType_k_u_BackingField) == 0x24, "SuitRecommendAvatarData.m_DataType_k_u_BackingField offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, Name) == 0x28, "SuitRecommendAvatarData.Name offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, RecommendWeight) == 0x38, "SuitRecommendAvatarData.RecommendWeight offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, Rarity) == 0x3C, "SuitRecommendAvatarData.Rarity offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, IsFallback) == 0x40, "SuitRecommendAvatarData.IsFallback offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, IsHave) == 0x41, "SuitRecommendAvatarData.IsHave offset mismatch");
static_assert(offsetof(SuitRecommendAvatarData, DamageType) == 0x44, "SuitRecommendAvatarData.DamageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
