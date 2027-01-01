#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDC2B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDC200)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_ISCOLORDICECONTENT_OFFSET UNITYSDK_OFFSET(0xDEDC2C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDEDC3A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_CONTENTNUM_OFFSET UNITYSDK_OFFSET(0xDEDC3F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_DICESKILLJSONPATH_OFFSET UNITYSDK_OFFSET(0xDEDC350)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_AIEFFECTWEIGHT_OFFSET UNITYSDK_OFFSET(0xDEDC440)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLPARAM_OFFSET UNITYSDK_OFFSET(0xDEDC490)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xDEDC4E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_GLOSSARYIDLIST_OFFSET UNITYSDK_OFFSET(0xDEDC550)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xDEDC5A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMGPATH_OFFSET UNITYSDK_OFFSET(0xDEDC5F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMGPATHUI3D_OFFSET UNITYSDK_OFFSET(0xDEDC640)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_IMAGETEXTMAP_OFFSET UNITYSDK_OFFSET(0xDEDC690)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMAGEPATHSMALL_OFFSET UNITYSDK_OFFSET(0xDEDC700)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatDiceContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79645u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDC2B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEDC200u;
    static constexpr ::std::uintptr_t kRva_get_IsColorDiceContent = 0xDEDC2C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDEDC3A0u;
    static constexpr ::std::uintptr_t kRva_get_ContentNum = 0xDEDC3F0u;
    static constexpr ::std::uintptr_t kRva_get_DiceSkillJsonPath = 0xDEDC350u;
    static constexpr ::std::uintptr_t kRva_get_AIEffectWeight = 0xDEDC440u;
    static constexpr ::std::uintptr_t kRva_get_SkillParam = 0xDEDC490u;
    static constexpr ::std::uintptr_t kRva_get_SKillDesc = 0xDEDC4E0u;
    static constexpr ::std::uintptr_t kRva_get_GlossaryIDList = 0xDEDC550u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xDEDC5A0u;
    static constexpr ::std::uintptr_t kRva_get_SKillImgPath = 0xDEDC5F0u;
    static constexpr ::std::uintptr_t kRva_get_SKillImgPathUI3D = 0xDEDC640u;
    static constexpr ::std::uintptr_t kRva_get_ImageTextmap = 0xDEDC690u;
    static constexpr ::std::uintptr_t kRva_get_SKillImagePathSmall = 0xDEDC700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatDiceContentData_TypeDefinitionIndex = 79645u;
#pragma pack(push, 1)
class DiceCombatDiceContentData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityDiceCombatDiceContentRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatDiceContentData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEDC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatDiceContentData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatDiceContentData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsColorDiceContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsColorDiceContent { static constexpr ::std::uintptr_t rva = 0xDEDC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsColorDiceContent"; using Fn = Fn_get_IsColorDiceContent; };
    ::System::Boolean get_IsColorDiceContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_ISCOLORDICECONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_ISCOLORDICECONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDEDC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentNum { static constexpr ::std::uintptr_t rva = 0xDEDC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentNum"; using Fn = Fn_get_ContentNum; };
    ::System::UInt32 get_ContentNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_CONTENTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_CONTENTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceSkillJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceSkillJsonPath { static constexpr ::std::uintptr_t rva = 0xDEDC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceSkillJsonPath"; using Fn = Fn_get_DiceSkillJsonPath; };
    ::System::String* get_DiceSkillJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_DICESKILLJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_DICESKILLJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AIEffectWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIEffectWeight { static constexpr ::std::uintptr_t rva = 0xDEDC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIEffectWeight"; using Fn = Fn_get_AIEffectWeight; };
    ::System::Single get_AIEffectWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_AIEFFECTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_AIEFFECTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillParam = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillParam { static constexpr ::std::uintptr_t rva = 0xDEDC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillParam"; using Fn = Fn_get_SkillParam; };
    ::Il2CppArray<::System::UInt32>* get_SkillParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SKillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SKillDesc { static constexpr ::std::uintptr_t rva = 0xDEDC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SKillDesc"; using Fn = Fn_get_SKillDesc; };
    ::RPG::Client::TextID get_SKillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GlossaryIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlossaryIDList { static constexpr ::std::uintptr_t rva = 0xDEDC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlossaryIDList"; using Fn = Fn_get_GlossaryIDList; };
    ::Il2CppArray<::System::UInt32>* get_GlossaryIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_GLOSSARYIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_GLOSSARYIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xDEDC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SKillImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SKillImgPath { static constexpr ::std::uintptr_t rva = 0xDEDC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SKillImgPath"; using Fn = Fn_get_SKillImgPath; };
    ::System::String* get_SKillImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SKillImgPathUI3D = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SKillImgPathUI3D { static constexpr ::std::uintptr_t rva = 0xDEDC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SKillImgPathUI3D"; using Fn = Fn_get_SKillImgPathUI3D; };
    ::System::String* get_SKillImgPathUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMGPATHUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMGPATHUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageTextmap = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageTextmap { static constexpr ::std::uintptr_t rva = 0xDEDC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageTextmap"; using Fn = Fn_get_ImageTextmap; };
    ::RPG::Client::TextID get_ImageTextmap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_IMAGETEXTMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_IMAGETEXTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SKillImagePathSmall = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SKillImagePathSmall { static constexpr ::std::uintptr_t rva = 0xDEDC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SKillImagePathSmall"; using Fn = Fn_get_SKillImagePathSmall; };
    ::System::String* get_SKillImagePathSmall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMAGEPATHSMALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATDICECONTENTDATA_GET_SKILLIMAGEPATHSMALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatDiceContentData) == 0x18, "DiceCombatDiceContentData size mismatch");
static_assert(offsetof(DiceCombatDiceContentData, m_Row) == 0x10, "DiceCombatDiceContentData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
