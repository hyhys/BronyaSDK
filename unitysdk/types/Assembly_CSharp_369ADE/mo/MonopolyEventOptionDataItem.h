#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8FF60)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_INITNEXTOPTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEC92120)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GETNEXTOPTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEC92440)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_ISOPTIONNEEDSELECTFRIEND_OFFSET UNITYSDK_OFFSET(0xEC92480)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_ISOPTIONGAINASSETTAX_OFFSET UNITYSDK_OFFSET(0xEC926D0)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEC923E0)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC92910)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xEC92920)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEC92930)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_DICESOREREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xEC929D0)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_OPTIONCONTENT_OFFSET UNITYSDK_OFFSET(0xEC92A70)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TEXTDISPLAYPARAM1_OFFSET UNITYSDK_OFFSET(0xEC92B50)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TEXTDISPLAYPARAM2_OFFSET UNITYSDK_OFFSET(0xEC92BF0)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_EFFECTCONTENTTEXT_OFFSET UNITYSDK_OFFSET(0xEC92C90)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_EFFECTCONTENT_OFFSET UNITYSDK_OFFSET(0xEC92D40)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_OPTIONBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xEC92E20)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_NEXTOPTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEC92F00)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_SET_NEXTOPTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xEC92F10)
#define RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ISHIDEEFFECT_OFFSET UNITYSDK_OFFSET(0xEC92F20)

namespace RPG::Client {
namespace offsets {
struct MonopolyEventOptionDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69382u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextOptionDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8FF60u;
    static constexpr ::std::uintptr_t kRva_m_InitNextOptionDataList = 0xEC92120u;
    static constexpr ::std::uintptr_t kRva_GetNextOptionDataList = 0xEC92440u;
    static constexpr ::std::uintptr_t kRva_IsOptionNeedSelectFriend = 0xEC92480u;
    static constexpr ::std::uintptr_t kRva_IsOptionGainAssetTax = 0xEC926D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEC923E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC92910u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEC92920u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEC92930u;
    static constexpr ::std::uintptr_t kRva_get_DiceSoreRequirement = 0xEC929D0u;
    static constexpr ::std::uintptr_t kRva_get_OptionContent = 0xEC92A70u;
    static constexpr ::std::uintptr_t kRva_get_TextDisplayParam1 = 0xEC92B50u;
    static constexpr ::std::uintptr_t kRva_get_TextDisplayParam2 = 0xEC92BF0u;
    static constexpr ::std::uintptr_t kRva_get_EffectContentText = 0xEC92C90u;
    static constexpr ::std::uintptr_t kRva_get_EffectContent = 0xEC92D40u;
    static constexpr ::std::uintptr_t kRva_get_OptionBubbleTalk = 0xEC92E20u;
    static constexpr ::std::uintptr_t kRva_get_NextOptionDataList = 0xEC92F00u;
    static constexpr ::std::uintptr_t kRva_set_NextOptionDataList = 0xEC92F10u;
    static constexpr ::std::uintptr_t kRva_get_IsHideEffect = 0xEC92F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyEventOptionDataItem_TypeDefinitionIndex = 69382u;
#pragma pack(push, 1)
class MonopolyEventOptionDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* m_NextOptionDataList_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitNextOptionDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNextOptionDataList { static constexpr ::std::uintptr_t rva = 0xEC92120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNextOptionDataList"; using Fn = Fn_m_InitNextOptionDataList; };
    ::System::Void m_InitNextOptionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_INITNEXTOPTIONDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_INITNEXTOPTIONDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextOptionDataList = ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextOptionDataList { static constexpr ::std::uintptr_t rva = 0xEC92440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextOptionDataList"; using Fn = Fn_GetNextOptionDataList; };
    ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* GetNextOptionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GETNEXTOPTIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GETNEXTOPTIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOptionNeedSelectFriend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOptionNeedSelectFriend { static constexpr ::std::uintptr_t rva = 0xEC92480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOptionNeedSelectFriend"; using Fn = Fn_IsOptionNeedSelectFriend; };
    ::System::Boolean IsOptionNeedSelectFriend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_ISOPTIONNEEDSELECTFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_ISOPTIONNEEDSELECTFRIEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOptionGainAssetTax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOptionGainAssetTax { static constexpr ::std::uintptr_t rva = 0xEC926D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOptionGainAssetTax"; using Fn = Fn_IsOptionGainAssetTax; };
    ::System::Boolean IsOptionGainAssetTax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_ISOPTIONGAINASSETTAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_ISOPTIONGAINASSETTAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MonopolyEventOptionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEC923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MonopolyEventOptionRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyEventOptionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC92910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEC92920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::MonopolyOptionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEC92930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MonopolyOptionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyOptionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceSoreRequirement = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceSoreRequirement { static constexpr ::std::uintptr_t rva = 0xEC929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceSoreRequirement"; using Fn = Fn_get_DiceSoreRequirement; };
    ::System::UInt32 get_DiceSoreRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_DICESOREREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_DICESOREREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionContent { static constexpr ::std::uintptr_t rva = 0xEC92A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionContent"; using Fn = Fn_get_OptionContent; };
    ::RPG::Client::TextID get_OptionContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_OPTIONCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_OPTIONCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDisplayParam1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDisplayParam1 { static constexpr ::std::uintptr_t rva = 0xEC92B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDisplayParam1"; using Fn = Fn_get_TextDisplayParam1; };
    ::System::UInt32 get_TextDisplayParam1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TEXTDISPLAYPARAM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TEXTDISPLAYPARAM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDisplayParam2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDisplayParam2 { static constexpr ::std::uintptr_t rva = 0xEC92BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDisplayParam2"; using Fn = Fn_get_TextDisplayParam2; };
    ::System::UInt32 get_TextDisplayParam2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TEXTDISPLAYPARAM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_TEXTDISPLAYPARAM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectContentText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectContentText { static constexpr ::std::uintptr_t rva = 0xEC92C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectContentText"; using Fn = Fn_get_EffectContentText; };
    ::System::String* get_EffectContentText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_EFFECTCONTENTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_EFFECTCONTENTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectContent { static constexpr ::std::uintptr_t rva = 0xEC92D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectContent"; using Fn = Fn_get_EffectContent; };
    ::RPG::Client::TextID get_EffectContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_EFFECTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_EFFECTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionBubbleTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionBubbleTalk { static constexpr ::std::uintptr_t rva = 0xEC92E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionBubbleTalk"; using Fn = Fn_get_OptionBubbleTalk; };
    ::RPG::Client::TextID get_OptionBubbleTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_OPTIONBUBBLETALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_OPTIONBUBBLETALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextOptionDataList = ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextOptionDataList { static constexpr ::std::uintptr_t rva = 0xEC92F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextOptionDataList"; using Fn = Fn_get_NextOptionDataList; };
    ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* get_NextOptionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_NEXTOPTIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_NEXTOPTIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextOptionDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>*, const ::MethodInfo*);
    struct Hook_set_NextOptionDataList { static constexpr ::std::uintptr_t rva = 0xEC92F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextOptionDataList"; using Fn = Fn_set_NextOptionDataList; };
    ::System::Void set_NextOptionDataList(::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_SET_NEXTOPTIONDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_SET_NEXTOPTIONDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHideEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHideEffect { static constexpr ::std::uintptr_t rva = 0xEC92F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHideEffect"; using Fn = Fn_get_IsHideEffect; };
    ::System::Boolean get_IsHideEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ISHIDEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTOPTIONDATAITEM_GET_ISHIDEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyEventOptionDataItem) == 0x20, "MonopolyEventOptionDataItem size mismatch");
static_assert(offsetof(MonopolyEventOptionDataItem, m_NextOptionDataList_k_u_BackingField) == 0x10, "MonopolyEventOptionDataItem.m_NextOptionDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyEventOptionDataItem, m_ID_k_u_BackingField) == 0x18, "MonopolyEventOptionDataItem.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
