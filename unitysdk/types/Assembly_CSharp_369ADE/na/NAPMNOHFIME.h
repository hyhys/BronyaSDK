#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceyDungeonSkillEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NAPMNOHFIME_CTOR_OFFSET UNITYSDK_OFFSET(0xCB1EEB0)
#define NAPMNOHFIME_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB1FCD0)
#define NAPMNOHFIME_GET_ID_OFFSET UNITYSDK_OFFSET(0xCB1EEC0)
#define NAPMNOHFIME_SET_ID_OFFSET UNITYSDK_OFFSET(0xCB1EED0)
#define NAPMNOHFIME_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCB1EEE0)
#define NAPMNOHFIME_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCB1EEF0)
#define NAPMNOHFIME_GET_SKILLEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xCB1EF00)
#define NAPMNOHFIME_SET_SKILLEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xCB1EF10)
#define NAPMNOHFIME_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xCB1EF20)
#define NAPMNOHFIME_SET_DETAIL_OFFSET UNITYSDK_OFFSET(0xCB1EF30)
#define NAPMNOHFIME_GET_SKILLEFFECTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xCB1EF40)
#define NAPMNOHFIME_SET_SKILLEFFECTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xCB1EF50)
#define NAPMNOHFIME_EDNLAPHBDNF_OFFSET UNITYSDK_OFFSET(0xCB1EF60)
#define NAPMNOHFIME_IFCPAEIPAPI_OFFSET UNITYSDK_OFFSET(0xCB1EFB0)
#define NAPMNOHFIME_BBEDFBCCMFG_OFFSET UNITYSDK_OFFSET(0xCB1F040)
#define NAPMNOHFIME_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F0D0)
#define NAPMNOHFIME_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F0F0)
#define NAPMNOHFIME_GET_UPGRADEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F100)
#define NAPMNOHFIME_SET_UPGRADEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F120)
#define NAPMNOHFIME_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0xCB1F130)
#define NAPMNOHFIME_SET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0xCB1F140)
#define NAPMNOHFIME_LLNMIFHNDJK_OFFSET UNITYSDK_OFFSET(0xCB1F150)
#define NAPMNOHFIME_GET_DYNAMICDMGPARAMINDEX_OFFSET UNITYSDK_OFFSET(0xCB1F1B0)
#define NAPMNOHFIME_SET_DYNAMICDMGPARAMINDEX_OFFSET UNITYSDK_OFFSET(0xCB1F1C0)
#define NAPMNOHFIME_JNNDFOKCBGE_OFFSET UNITYSDK_OFFSET(0xCB1F1D0)
#define NAPMNOHFIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCB1F330)
#define NAPMNOHFIME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB1F7B0)

namespace offsets {
struct NAPMNOHFIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86006u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBCHNKJCPCI = 0x10u;
    static constexpr ::std::size_t kField_GIBKIIKBAFG = 0x18u;
    static constexpr ::std::size_t kField_m_UpgradeDescription_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillEffectParamList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Detail_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_GlossaryID_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_DynamicDmgParamIndex_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_SkillEffectType_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_INFLDEKKGFI = 0x1C9D0u;
    static constexpr ::std::uint32_t kStatic_EBNNPDIFCFK = 0x1C9D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB1EEB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB1FCD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCB1EEC0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCB1EED0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCB1EEE0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xCB1EEF0u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffectType = 0xCB1EF00u;
    static constexpr ::std::uintptr_t kRva_set_SkillEffectType = 0xCB1EF10u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0xCB1EF20u;
    static constexpr ::std::uintptr_t kRva_set_Detail = 0xCB1EF30u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffectParamList = 0xCB1EF40u;
    static constexpr ::std::uintptr_t kRva_set_SkillEffectParamList = 0xCB1EF50u;
    static constexpr ::std::uintptr_t kRva_EDNLAPHBDNF = 0xCB1EF60u;
    static constexpr ::std::uintptr_t kRva_IFCPAEIPAPI = 0xCB1EFB0u;
    static constexpr ::std::uintptr_t kRva_BBEDFBCCMFG = 0xCB1F040u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xCB1F0D0u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xCB1F0F0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeDescription = 0xCB1F100u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeDescription = 0xCB1F120u;
    static constexpr ::std::uintptr_t kRva_get_GlossaryID = 0xCB1F130u;
    static constexpr ::std::uintptr_t kRva_set_GlossaryID = 0xCB1F140u;
    static constexpr ::std::uintptr_t kRva_LLNMIFHNDJK = 0xCB1F150u;
    static constexpr ::std::uintptr_t kRva_get_DynamicDmgParamIndex = 0xCB1F1B0u;
    static constexpr ::std::uintptr_t kRva_set_DynamicDmgParamIndex = 0xCB1F1C0u;
    static constexpr ::std::uintptr_t kRva_JNNDFOKCBGE = 0xCB1F1D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCB1F330u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB1F7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAPMNOHFIME_TypeDefinitionIndex = 86006u;
#pragma pack(push, 1)
class NAPMNOHFIME : public ::Il2CppObject {
public:
    ::Il2CppObject* OBCHNKJCPCI; // 0x10
    ::Il2CppObject* GIBKIIKBAFG; // 0x18
    ::AGNDOBLEOLK m_UpgradeDescription_k_u_BackingField; // 0x20
    ::AGNDOBLEOLK m_Description_k_u_BackingField; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_SkillEffectParamList_k_u_BackingField; // 0x50
    ::HIIJJDNJMMF* m_Detail_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x60
    ::System::UInt32 m_GlossaryID_k_u_BackingField; // 0x70
    ::System::Int32 m_DynamicDmgParamIndex_k_u_BackingField; // 0x74
    ::RPG::GameCore::DiceyDungeonSkillEffectType m_SkillEffectType_k_u_BackingField; // 0x78
    ::System::UInt32 m_ID_k_u_BackingField; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::BLGLCHAIDCK*>** StaticGet_INFLDEKKGFI() noexcept {
        return reinterpret_cast<::Il2CppArray<::BLGLCHAIDCK*>**>(::Il2CppClass::GetStaticFieldFromIndex(NAPMNOHFIME_TypeDefinitionIndex, 0x1C9D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::MKJAGOGKIGA>** StaticGet_EBNNPDIFCFK() noexcept {
        return reinterpret_cast<::Il2CppArray<::MKJAGOGKIGA>**>(::Il2CppClass::GetStaticFieldFromIndex(NAPMNOHFIME_TypeDefinitionIndex, 0x1C9D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB1EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB1FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCB1EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCB1EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCB1EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xCB1EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillEffectType = ::RPG::GameCore::DiceyDungeonSkillEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffectType { static constexpr ::std::uintptr_t rva = 0xCB1EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffectType"; using Fn = Fn_get_SkillEffectType; };
    ::RPG::GameCore::DiceyDungeonSkillEffectType get_SkillEffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_SKILLEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceyDungeonSkillEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_SKILLEFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillEffectType = ::System::Void (*)(void*, ::RPG::GameCore::DiceyDungeonSkillEffectType, const ::MethodInfo*);
    struct Hook_set_SkillEffectType { static constexpr ::std::uintptr_t rva = 0xCB1EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillEffectType"; using Fn = Fn_set_SkillEffectType; };
    ::System::Void set_SkillEffectType(::RPG::GameCore::DiceyDungeonSkillEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_SKILLEFFECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceyDungeonSkillEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_SKILLEFFECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Detail = ::HIIJJDNJMMF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0xCB1EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::HIIJJDNJMMF* get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_DETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIIJJDNJMMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Detail = ::System::Void (*)(void*, ::HIIJJDNJMMF*, const ::MethodInfo*);
    struct Hook_set_Detail { static constexpr ::std::uintptr_t rva = 0xCB1EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Detail"; using Fn = Fn_set_Detail; };
    ::System::Void set_Detail(::HIIJJDNJMMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_DETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIIJJDNJMMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_DETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillEffectParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffectParamList { static constexpr ::std::uintptr_t rva = 0xCB1EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffectParamList"; using Fn = Fn_get_SkillEffectParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SkillEffectParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_SKILLEFFECTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_SKILLEFFECTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillEffectParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_SkillEffectParamList { static constexpr ::std::uintptr_t rva = 0xCB1EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillEffectParamList"; using Fn = Fn_set_SkillEffectParamList; };
    ::System::Void set_SkillEffectParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_SKILLEFFECTPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_SKILLEFFECTPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDNLAPHBDNF = ::PLHBGIAIELH* (*)(void*, const ::MethodInfo*);
    struct Hook_EDNLAPHBDNF { static constexpr ::std::uintptr_t rva = 0xCB1EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNLAPHBDNF"; using Fn = Fn_EDNLAPHBDNF; };
    ::PLHBGIAIELH* EDNLAPHBDNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_EDNLAPHBDNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLHBGIAIELH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_EDNLAPHBDNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCPAEIPAPI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IFCPAEIPAPI { static constexpr ::std::uintptr_t rva = 0xCB1EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCPAEIPAPI"; using Fn = Fn_IFCPAEIPAPI; };
    ::Il2CppObject* IFCPAEIPAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_IFCPAEIPAPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_IFCPAEIPAPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBEDFBCCMFG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BBEDFBCCMFG { static constexpr ::std::uintptr_t rva = 0xCB1F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBEDFBCCMFG"; using Fn = Fn_BBEDFBCCMFG; };
    ::Il2CppObject* BBEDFBCCMFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_BBEDFBCCMFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_BBEDFBCCMFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::AGNDOBLEOLK (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xCB1F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::AGNDOBLEOLK get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xCB1F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::AGNDOBLEOLK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeDescription = ::AGNDOBLEOLK (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeDescription { static constexpr ::std::uintptr_t rva = 0xCB1F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeDescription"; using Fn = Fn_get_UpgradeDescription; };
    ::AGNDOBLEOLK get_UpgradeDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_UPGRADEDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_UPGRADEDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeDescription = ::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*);
    struct Hook_set_UpgradeDescription { static constexpr ::std::uintptr_t rva = 0xCB1F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeDescription"; using Fn = Fn_set_UpgradeDescription; };
    ::System::Void set_UpgradeDescription(::AGNDOBLEOLK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_UPGRADEDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGNDOBLEOLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_UPGRADEDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlossaryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlossaryID { static constexpr ::std::uintptr_t rva = 0xCB1F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlossaryID"; using Fn = Fn_get_GlossaryID; };
    ::System::UInt32 get_GlossaryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_GLOSSARYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_GLOSSARYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlossaryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GlossaryID { static constexpr ::std::uintptr_t rva = 0xCB1F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlossaryID"; using Fn = Fn_set_GlossaryID; };
    ::System::Void set_GlossaryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_GLOSSARYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_GLOSSARYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLNMIFHNDJK = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_LLNMIFHNDJK { static constexpr ::std::uintptr_t rva = 0xCB1F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNMIFHNDJK"; using Fn = Fn_LLNMIFHNDJK; };
    ::RPG::Client::TextID LLNMIFHNDJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_LLNMIFHNDJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_LLNMIFHNDJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DynamicDmgParamIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicDmgParamIndex { static constexpr ::std::uintptr_t rva = 0xCB1F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DynamicDmgParamIndex"; using Fn = Fn_get_DynamicDmgParamIndex; };
    ::System::Int32 get_DynamicDmgParamIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_GET_DYNAMICDMGPARAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_GET_DYNAMICDMGPARAMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DynamicDmgParamIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DynamicDmgParamIndex { static constexpr ::std::uintptr_t rva = 0xCB1F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DynamicDmgParamIndex"; using Fn = Fn_set_DynamicDmgParamIndex; };
    ::System::Void set_DynamicDmgParamIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_SET_DYNAMICDMGPARAMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_SET_DYNAMICDMGPARAMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNNDFOKCBGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNNDFOKCBGE { static constexpr ::std::uintptr_t rva = 0xCB1F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNDFOKCBGE"; using Fn = Fn_JNNDFOKCBGE; };
    ::System::Boolean JNNDFOKCBGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_JNNDFOKCBGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_JNNDFOKCBGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCB1F330u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BPLPBPMEODA = ::NAPMNOHFIME* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB1F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NAPMNOHFIME* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAPMNOHFIME_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAPMNOHFIME* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAPMNOHFIME_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAPMNOHFIME) == 0x80, "NAPMNOHFIME size mismatch");
static_assert(offsetof(NAPMNOHFIME, OBCHNKJCPCI) == 0x10, "NAPMNOHFIME.OBCHNKJCPCI offset mismatch");
static_assert(offsetof(NAPMNOHFIME, GIBKIIKBAFG) == 0x18, "NAPMNOHFIME.GIBKIIKBAFG offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_UpgradeDescription_k_u_BackingField) == 0x20, "NAPMNOHFIME.m_UpgradeDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_Description_k_u_BackingField) == 0x38, "NAPMNOHFIME.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_SkillEffectParamList_k_u_BackingField) == 0x50, "NAPMNOHFIME.m_SkillEffectParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_Detail_k_u_BackingField) == 0x58, "NAPMNOHFIME.m_Detail_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_Name_k_u_BackingField) == 0x60, "NAPMNOHFIME.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_GlossaryID_k_u_BackingField) == 0x70, "NAPMNOHFIME.m_GlossaryID_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_DynamicDmgParamIndex_k_u_BackingField) == 0x74, "NAPMNOHFIME.m_DynamicDmgParamIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_SkillEffectType_k_u_BackingField) == 0x78, "NAPMNOHFIME.m_SkillEffectType_k_u_BackingField offset mismatch");
static_assert(offsetof(NAPMNOHFIME, m_ID_k_u_BackingField) == 0x7C, "NAPMNOHFIME.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
