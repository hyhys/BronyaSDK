#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF20520)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GETDICECONTENTINFOS_OFFSET UNITYSDK_OFFSET(0xDF20560)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDF20700)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_ISCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDF20750)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_HASSKILLCONTENT_OFFSET UNITYSDK_OFFSET(0xDF207A0)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDF20A20)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xDF20A90)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xDF20AE0)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDF20B50)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_CONDITIONPARAMLIST_OFFSET UNITYSDK_OFFSET(0xDF20BA0)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEBGPATH_OFFSET UNITYSDK_OFFSET(0xDF20BF0)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEICONPATH_OFFSET UNITYSDK_OFFSET(0xDF20C80)
#define RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEFIGURESICONPATH_OFFSET UNITYSDK_OFFSET(0xDF20E00)

namespace RPG::Client {
namespace offsets {
struct DiceCombatDiceConfigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66180u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceContentInfos = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF20520u;
    static constexpr ::std::uintptr_t kRva_GetDiceContentInfos = 0xDF20560u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDF20700u;
    static constexpr ::std::uintptr_t kRva_get_IsCollection = 0xDF20750u;
    static constexpr ::std::uintptr_t kRva_get_HasSkillContent = 0xDF207A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDF20A20u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xDF20A90u;
    static constexpr ::std::uintptr_t kRva_get_ConditionDesc = 0xDF20AE0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDF20B50u;
    static constexpr ::std::uintptr_t kRva_get_ConditionParamList = 0xDF20BA0u;
    static constexpr ::std::uintptr_t kRva_get_DiceBgPath = 0xDF20BF0u;
    static constexpr ::std::uintptr_t kRva_get_DiceIconPath = 0xDF20C80u;
    static constexpr ::std::uintptr_t kRva_get_DiceFiguresIconPath = 0xDF20E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatDiceConfigData_TypeDefinitionIndex = 66180u;
#pragma pack(push, 1)
class DiceCombatDiceConfigData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::DiceCombatDiceContentInfo*>* m_DiceContentInfos; // 0x10
    ::IGKLKGGKAJO* m_Row; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF20520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiceContentInfos = ::Il2CppList<::RPG::Client::DiceCombatDiceContentInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDiceContentInfos { static constexpr ::std::uintptr_t rva = 0xDF20560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiceContentInfos"; using Fn = Fn_GetDiceContentInfos; };
    ::Il2CppList<::RPG::Client::DiceCombatDiceContentInfo*>* GetDiceContentInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GETDICECONTENTINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombatDiceContentInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GETDICECONTENTINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDF20700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCollection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCollection { static constexpr ::std::uintptr_t rva = 0xDF20750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCollection"; using Fn = Fn_get_IsCollection; };
    ::System::Boolean get_IsCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_ISCOLLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_ISCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSkillContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSkillContent { static constexpr ::std::uintptr_t rva = 0xDF207A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSkillContent"; using Fn = Fn_get_HasSkillContent; };
    ::System::Boolean get_HasSkillContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_HASSKILLCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_HASSKILLCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDF20A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::DiceCombatDiceRare (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xDF20A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::DiceCombatDiceRare get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatDiceRare (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xDF20AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionDesc"; using Fn = Fn_get_ConditionDesc; };
    ::RPG::Client::TextID get_ConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_CONDITIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_CONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDF20B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::UInt32 get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionParamList { static constexpr ::std::uintptr_t rva = 0xDF20BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionParamList"; using Fn = Fn_get_ConditionParamList; };
    ::Il2CppArray<::System::UInt32>* get_ConditionParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_CONDITIONPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_CONDITIONPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceBgPath { static constexpr ::std::uintptr_t rva = 0xDF20BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceBgPath"; using Fn = Fn_get_DiceBgPath; };
    ::System::String* get_DiceBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceIconPath { static constexpr ::std::uintptr_t rva = 0xDF20C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceIconPath"; using Fn = Fn_get_DiceIconPath; };
    ::System::String* get_DiceIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceFiguresIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceFiguresIconPath { static constexpr ::std::uintptr_t rva = 0xDF20E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceFiguresIconPath"; using Fn = Fn_get_DiceFiguresIconPath; };
    ::System::String* get_DiceFiguresIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEFIGURESICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATDICECONFIGDATA_GET_DICEFIGURESICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatDiceConfigData) == 0x20, "DiceCombatDiceConfigData size mismatch");
static_assert(offsetof(DiceCombatDiceConfigData, m_DiceContentInfos) == 0x10, "DiceCombatDiceConfigData.m_DiceContentInfos offset mismatch");
static_assert(offsetof(DiceCombatDiceConfigData, m_Row) == 0x18, "DiceCombatDiceConfigData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
