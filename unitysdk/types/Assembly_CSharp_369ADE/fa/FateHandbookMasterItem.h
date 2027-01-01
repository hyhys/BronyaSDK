#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE1FEEF0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xE1FEE20)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_SPLITLEVELSTRING_OFFSET UNITYSDK_OFFSET(0xE1FEF00)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE1FEFC0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE1FEFD0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZ_OFFSET UNITYSDK_OFFSET(0xE1FEFE0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZNAME_OFFSET UNITYSDK_OFFSET(0xE1FF040)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZICONPATH_OFFSET UNITYSDK_OFFSET(0xE1FF0D0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZNAMEICONPATH_OFFSET UNITYSDK_OFFSET(0xE1FF210)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xE1FF280)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGUNAME_OFFSET UNITYSDK_OFFSET(0xE1FF390)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CAMPNAME_OFFSET UNITYSDK_OFFSET(0xE1FF590)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MASTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE1FF660)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STRENGTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FF710)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STRENGTHDISPLAYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FF7B0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MANALEVEL_OFFSET UNITYSDK_OFFSET(0xE1FF820)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MANADISPLAYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FF8C0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_ENDURANCELEVEL_OFFSET UNITYSDK_OFFSET(0xE1FF930)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_ENDURANCEDISPLAYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FF9D0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_LUCKLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FFA40)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_LUCKDISPLAYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FFAE0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AGILITYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FFB50)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AGILITYDISPLAYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FFBF0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGULEVEL_OFFSET UNITYSDK_OFFSET(0xE1FFC60)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGUDISPLAYLEVEL_OFFSET UNITYSDK_OFFSET(0xE1FFD00)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVENAME_OFFSET UNITYSDK_OFFSET(0xE1FFD70)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE1FFF40)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEDESC_OFFSET UNITYSDK_OFFSET(0xE2000B0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STORYCONTENT_OFFSET UNITYSDK_OFFSET(0xE200140)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_WISHCONTENT_OFFSET UNITYSDK_OFFSET(0xE2001D0)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MASTERROW_OFFSET UNITYSDK_OFFSET(0xE1FFE00)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HANDBOOKMASTERROW_OFFSET UNITYSDK_OFFSET(0xE1FF450)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZROW_OFFSET UNITYSDK_OFFSET(0xE1FF140)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_DISPLAYAVATARDATA_OFFSET UNITYSDK_OFFSET(0xE1FF330)
#define RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEEFFECTPARAMARRAY_OFFSET UNITYSDK_OFFSET(0xE200000)

namespace RPG::Client {
namespace offsets {
struct FateHandbookMasterItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66707u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectParamArray = 0x10u;
    static constexpr ::std::size_t kField_m_MasterRow = 0x18u;
    static constexpr ::std::size_t kField_m_HandbookMasterRow = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayAvatarData = 0x28u;
    static constexpr ::std::size_t kField_m_ClazzRow = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1FEEF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1FEE20u;
    static constexpr ::std::uintptr_t kRva_m_SplitLevelString = 0xE1FEF00u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE1FEFC0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xE1FEFD0u;
    static constexpr ::std::uintptr_t kRva_get_Clazz = 0xE1FEFE0u;
    static constexpr ::std::uintptr_t kRva_get_ClazzName = 0xE1FF040u;
    static constexpr ::std::uintptr_t kRva_get_ClazzIconPath = 0xE1FF0D0u;
    static constexpr ::std::uintptr_t kRva_get_ClazzNameIconPath = 0xE1FF210u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xE1FF280u;
    static constexpr ::std::uintptr_t kRva_get_HouguName = 0xE1FF390u;
    static constexpr ::std::uintptr_t kRva_get_CampName = 0xE1FF590u;
    static constexpr ::std::uintptr_t kRva_get_MasterFigurePath = 0xE1FF660u;
    static constexpr ::std::uintptr_t kRva_get_StrengthLevel = 0xE1FF710u;
    static constexpr ::std::uintptr_t kRva_get_StrengthDisplayLevel = 0xE1FF7B0u;
    static constexpr ::std::uintptr_t kRva_get_ManaLevel = 0xE1FF820u;
    static constexpr ::std::uintptr_t kRva_get_ManaDisplayLevel = 0xE1FF8C0u;
    static constexpr ::std::uintptr_t kRva_get_EnduranceLevel = 0xE1FF930u;
    static constexpr ::std::uintptr_t kRva_get_EnduranceDisplayLevel = 0xE1FF9D0u;
    static constexpr ::std::uintptr_t kRva_get_LuckLevel = 0xE1FFA40u;
    static constexpr ::std::uintptr_t kRva_get_LuckDisplayLevel = 0xE1FFAE0u;
    static constexpr ::std::uintptr_t kRva_get_AgilityLevel = 0xE1FFB50u;
    static constexpr ::std::uintptr_t kRva_get_AgilityDisplayLevel = 0xE1FFBF0u;
    static constexpr ::std::uintptr_t kRva_get_HouguLevel = 0xE1FFC60u;
    static constexpr ::std::uintptr_t kRva_get_HouguDisplayLevel = 0xE1FFD00u;
    static constexpr ::std::uintptr_t kRva_get_PassiveName = 0xE1FFD70u;
    static constexpr ::std::uintptr_t kRva_get_PassiveEffect = 0xE1FFF40u;
    static constexpr ::std::uintptr_t kRva_get_PassiveDesc = 0xE2000B0u;
    static constexpr ::std::uintptr_t kRva_get_StoryContent = 0xE200140u;
    static constexpr ::std::uintptr_t kRva_get_WishContent = 0xE2001D0u;
    static constexpr ::std::uintptr_t kRva_get_MasterRow = 0xE1FFE00u;
    static constexpr ::std::uintptr_t kRva_get_HandbookMasterRow = 0xE1FF450u;
    static constexpr ::std::uintptr_t kRva_get_ClazzRow = 0xE1FF140u;
    static constexpr ::std::uintptr_t kRva_get_DisplayAvatarData = 0xE1FF330u;
    static constexpr ::std::uintptr_t kRva_get_PassiveEffectParamArray = 0xE200000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateHandbookMasterItem_TypeDefinitionIndex = 66707u;
#pragma pack(push, 1)
class FateHandbookMasterItem : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* m_EffectParamArray; // 0x10
    ::JBLFDPLFIFH* m_MasterRow; // 0x18
    ::DMHBBIKICIB* m_HandbookMasterRow; // 0x20
    ::RPG::AvatarSystem::IAvatar* m_DisplayAvatarData; // 0x28
    ::MCMGOPIDDMJ* m_ClazzRow; // 0x30
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1FEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateHandbookMasterItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1FEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateHandbookMasterItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHandbookMasterItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SplitLevelString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SplitLevelString { static constexpr ::std::uintptr_t rva = 0xE1FEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SplitLevelString"; using Fn = Fn_m_SplitLevelString; };
    ::System::String* m_SplitLevelString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_SPLITLEVELSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_SPLITLEVELSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE1FEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xE1FEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Clazz = ::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clazz { static constexpr ::std::uintptr_t rva = 0xE1FEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clazz"; using Fn = Fn_get_Clazz; };
    ::RPG::GameCore::FateClazzType get_Clazz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateClazzType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClazzName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzName { static constexpr ::std::uintptr_t rva = 0xE1FF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClazzName"; using Fn = Fn_get_ClazzName; };
    ::RPG::Client::TextID get_ClazzName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClazzIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzIconPath { static constexpr ::std::uintptr_t rva = 0xE1FF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClazzIconPath"; using Fn = Fn_get_ClazzIconPath; };
    ::System::String* get_ClazzIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClazzNameIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzNameIconPath { static constexpr ::std::uintptr_t rva = 0xE1FF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClazzNameIconPath"; using Fn = Fn_get_ClazzNameIconPath; };
    ::System::String* get_ClazzNameIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZNAMEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZNAMEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xE1FF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::System::String* get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AVATARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguName { static constexpr ::std::uintptr_t rva = 0xE1FF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguName"; using Fn = Fn_get_HouguName; };
    ::RPG::Client::TextID get_HouguName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGUNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGUNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CampName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CampName { static constexpr ::std::uintptr_t rva = 0xE1FF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CampName"; using Fn = Fn_get_CampName; };
    ::RPG::Client::TextID get_CampName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CAMPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CAMPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterFigurePath { static constexpr ::std::uintptr_t rva = 0xE1FF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterFigurePath"; using Fn = Fn_get_MasterFigurePath; };
    ::System::String* get_MasterFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MASTERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MASTERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StrengthLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StrengthLevel { static constexpr ::std::uintptr_t rva = 0xE1FF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StrengthLevel"; using Fn = Fn_get_StrengthLevel; };
    ::System::String* get_StrengthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STRENGTHLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STRENGTHLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StrengthDisplayLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StrengthDisplayLevel { static constexpr ::std::uintptr_t rva = 0xE1FF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StrengthDisplayLevel"; using Fn = Fn_get_StrengthDisplayLevel; };
    ::System::String* get_StrengthDisplayLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STRENGTHDISPLAYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STRENGTHDISPLAYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManaLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaLevel { static constexpr ::std::uintptr_t rva = 0xE1FF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManaLevel"; using Fn = Fn_get_ManaLevel; };
    ::System::String* get_ManaLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MANALEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MANALEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManaDisplayLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaDisplayLevel { static constexpr ::std::uintptr_t rva = 0xE1FF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManaDisplayLevel"; using Fn = Fn_get_ManaDisplayLevel; };
    ::System::String* get_ManaDisplayLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MANADISPLAYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MANADISPLAYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnduranceLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnduranceLevel { static constexpr ::std::uintptr_t rva = 0xE1FF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnduranceLevel"; using Fn = Fn_get_EnduranceLevel; };
    ::System::String* get_EnduranceLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_ENDURANCELEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_ENDURANCELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnduranceDisplayLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnduranceDisplayLevel { static constexpr ::std::uintptr_t rva = 0xE1FF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnduranceDisplayLevel"; using Fn = Fn_get_EnduranceDisplayLevel; };
    ::System::String* get_EnduranceDisplayLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_ENDURANCEDISPLAYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_ENDURANCEDISPLAYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LuckLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuckLevel { static constexpr ::std::uintptr_t rva = 0xE1FFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuckLevel"; using Fn = Fn_get_LuckLevel; };
    ::System::String* get_LuckLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_LUCKLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_LUCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LuckDisplayLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuckDisplayLevel { static constexpr ::std::uintptr_t rva = 0xE1FFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuckDisplayLevel"; using Fn = Fn_get_LuckDisplayLevel; };
    ::System::String* get_LuckDisplayLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_LUCKDISPLAYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_LUCKDISPLAYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AgilityLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgilityLevel { static constexpr ::std::uintptr_t rva = 0xE1FFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgilityLevel"; using Fn = Fn_get_AgilityLevel; };
    ::System::String* get_AgilityLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AGILITYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AGILITYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AgilityDisplayLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgilityDisplayLevel { static constexpr ::std::uintptr_t rva = 0xE1FFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgilityDisplayLevel"; using Fn = Fn_get_AgilityDisplayLevel; };
    ::System::String* get_AgilityDisplayLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AGILITYDISPLAYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_AGILITYDISPLAYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguLevel { static constexpr ::std::uintptr_t rva = 0xE1FFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguLevel"; using Fn = Fn_get_HouguLevel; };
    ::System::String* get_HouguLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGULEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGULEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguDisplayLevel = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguDisplayLevel { static constexpr ::std::uintptr_t rva = 0xE1FFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguDisplayLevel"; using Fn = Fn_get_HouguDisplayLevel; };
    ::System::String* get_HouguDisplayLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGUDISPLAYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HOUGUDISPLAYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveName { static constexpr ::std::uintptr_t rva = 0xE1FFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveName"; using Fn = Fn_get_PassiveName; };
    ::RPG::Client::TextID get_PassiveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveEffect = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveEffect { static constexpr ::std::uintptr_t rva = 0xE1FFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveEffect"; using Fn = Fn_get_PassiveEffect; };
    ::System::String* get_PassiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveDesc { static constexpr ::std::uintptr_t rva = 0xE2000B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveDesc"; using Fn = Fn_get_PassiveDesc; };
    ::RPG::Client::TextID get_PassiveDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryContent { static constexpr ::std::uintptr_t rva = 0xE200140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryContent"; using Fn = Fn_get_StoryContent; };
    ::RPG::Client::TextID get_StoryContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STORYCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_STORYCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WishContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WishContent { static constexpr ::std::uintptr_t rva = 0xE2001D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WishContent"; using Fn = Fn_get_WishContent; };
    ::RPG::Client::TextID get_WishContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_WISHCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_WISHCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterRow = ::JBLFDPLFIFH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterRow { static constexpr ::std::uintptr_t rva = 0xE1FFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterRow"; using Fn = Fn_get_MasterRow; };
    ::JBLFDPLFIFH* get_MasterRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MASTERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBLFDPLFIFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_MASTERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandbookMasterRow = ::DMHBBIKICIB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookMasterRow { static constexpr ::std::uintptr_t rva = 0xE1FF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookMasterRow"; using Fn = Fn_get_HandbookMasterRow; };
    ::DMHBBIKICIB* get_HandbookMasterRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HANDBOOKMASTERROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMHBBIKICIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_HANDBOOKMASTERROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClazzRow = ::MCMGOPIDDMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClazzRow { static constexpr ::std::uintptr_t rva = 0xE1FF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClazzRow"; using Fn = Fn_get_ClazzRow; };
    ::MCMGOPIDDMJ* get_ClazzRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCMGOPIDDMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_CLAZZROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayAvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayAvatarData { static constexpr ::std::uintptr_t rva = 0xE1FF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayAvatarData"; using Fn = Fn_get_DisplayAvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_DisplayAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_DISPLAYAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_DISPLAYAVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveEffectParamArray = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveEffectParamArray { static constexpr ::std::uintptr_t rva = 0xE200000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveEffectParamArray"; using Fn = Fn_get_PassiveEffectParamArray; };
    ::Il2CppArray<::Il2CppObject*>* get_PassiveEffectParamArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEEFFECTPARAMARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEHANDBOOKMASTERITEM_GET_PASSIVEEFFECTPARAMARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateHandbookMasterItem) == 0x40, "FateHandbookMasterItem size mismatch");
static_assert(offsetof(FateHandbookMasterItem, m_EffectParamArray) == 0x10, "FateHandbookMasterItem.m_EffectParamArray offset mismatch");
static_assert(offsetof(FateHandbookMasterItem, m_MasterRow) == 0x18, "FateHandbookMasterItem.m_MasterRow offset mismatch");
static_assert(offsetof(FateHandbookMasterItem, m_HandbookMasterRow) == 0x20, "FateHandbookMasterItem.m_HandbookMasterRow offset mismatch");
static_assert(offsetof(FateHandbookMasterItem, m_DisplayAvatarData) == 0x28, "FateHandbookMasterItem.m_DisplayAvatarData offset mismatch");
static_assert(offsetof(FateHandbookMasterItem, m_ClazzRow) == 0x30, "FateHandbookMasterItem.m_ClazzRow offset mismatch");
static_assert(offsetof(FateHandbookMasterItem, m_AvatarID_k_u_BackingField) == 0x38, "FateHandbookMasterItem.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
