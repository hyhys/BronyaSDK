#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8FCD0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_INITOPTIONS_OFFSET UNITYSDK_OFFSET(0xEC8FCE0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_SETEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEC8FF70)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GETOPTIONDATAITEM_OFFSET UNITYSDK_OFFSET(0xEC8FFC0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEC8FF00)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC900C0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xEC900D0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEC900E0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_CANSKIP_OFFSET UNITYSDK_OFFSET(0xEC90180)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_DICENUM_OFFSET UNITYSDK_OFFSET(0xEC90230)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xEC902D0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEC903B0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_PICTUREPATH_OFFSET UNITYSDK_OFFSET(0xEC90490)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISDATAREPORT_OFFSET UNITYSDK_OFFSET(0xEC90540)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xEC905F0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_OPTIONLIST_OFFSET UNITYSDK_OFFSET(0xEC906A0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_OPTIONLIST_OFFSET UNITYSDK_OFFSET(0xEC906B0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEC906C0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_ISEVENTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEC906D0)
#define RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISTRIGGERCOUNTED_OFFSET UNITYSDK_OFFSET(0xEC906E0)

namespace RPG::Client {
namespace offsets {
struct MonopolyEventDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69378u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OptionList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsEventTriggered_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8FCD0u;
    static constexpr ::std::uintptr_t kRva_m_InitOptions = 0xEC8FCE0u;
    static constexpr ::std::uintptr_t kRva_SetEventTriggered = 0xEC8FF70u;
    static constexpr ::std::uintptr_t kRva_GetOptionDataItem = 0xEC8FFC0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEC8FF00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC900C0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEC900D0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEC900E0u;
    static constexpr ::std::uintptr_t kRva_get_CanSkip = 0xEC90180u;
    static constexpr ::std::uintptr_t kRva_get_DiceNum = 0xEC90230u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xEC902D0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEC903B0u;
    static constexpr ::std::uintptr_t kRva_get_PicturePath = 0xEC90490u;
    static constexpr ::std::uintptr_t kRva_get_IsDataReport = 0xEC90540u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xEC905F0u;
    static constexpr ::std::uintptr_t kRva_get_OptionList = 0xEC906A0u;
    static constexpr ::std::uintptr_t kRva_set_OptionList = 0xEC906B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEventTriggered = 0xEC906C0u;
    static constexpr ::std::uintptr_t kRva_set_IsEventTriggered = 0xEC906D0u;
    static constexpr ::std::uintptr_t kRva_get_IsTriggerCounted = 0xEC906E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyEventDataItem_TypeDefinitionIndex = 69378u;
#pragma pack(push, 1)
class MonopolyEventDataItem : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::MonopolyEventDataItem__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* m_OptionList_k_u_BackingField; // 0x10
    ::System::Boolean m_IsEventTriggered_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitOptions { static constexpr ::std::uintptr_t rva = 0xEC8FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitOptions"; using Fn = Fn_m_InitOptions; };
    ::System::Void m_InitOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_INITOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_INITOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEventTriggered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetEventTriggered { static constexpr ::std::uintptr_t rva = 0xEC8FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEventTriggered"; using Fn = Fn_SetEventTriggered; };
    ::System::Void SetEventTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_SETEVENTTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_SETEVENTTRIGGERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOptionDataItem = ::RPG::Client::MonopolyEventOptionDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOptionDataItem { static constexpr ::std::uintptr_t rva = 0xEC8FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionDataItem"; using Fn = Fn_GetOptionDataItem; };
    ::RPG::Client::MonopolyEventOptionDataItem* GetOptionDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GETOPTIONDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyEventOptionDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GETOPTIONDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MonopolyEventConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEC8FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MonopolyEventConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyEventConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC900C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEC900D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::MonopolyEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEC900E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MonopolyEventType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSkip { static constexpr ::std::uintptr_t rva = 0xEC90180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSkip"; using Fn = Fn_get_CanSkip; };
    ::System::Boolean get_CanSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_CANSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_CANSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceNum { static constexpr ::std::uintptr_t rva = 0xEC90230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceNum"; using Fn = Fn_get_DiceNum; };
    ::System::UInt32 get_DiceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_DICENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_DICENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xEC902D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEC903B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PicturePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PicturePath { static constexpr ::std::uintptr_t rva = 0xEC90490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PicturePath"; using Fn = Fn_get_PicturePath; };
    ::System::String* get_PicturePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_PICTUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_PICTUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataReport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataReport { static constexpr ::std::uintptr_t rva = 0xEC90540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataReport"; using Fn = Fn_get_IsDataReport; };
    ::System::Boolean get_IsDataReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISDATAREPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISDATAREPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xEC905F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionList = ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionList { static constexpr ::std::uintptr_t rva = 0xEC906A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionList"; using Fn = Fn_get_OptionList; };
    ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* get_OptionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_OPTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_OPTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>*, const ::MethodInfo*);
    struct Hook_set_OptionList { static constexpr ::std::uintptr_t rva = 0xEC906B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionList"; using Fn = Fn_set_OptionList; };
    ::System::Void set_OptionList(::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_OPTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MonopolyEventOptionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_OPTIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEventTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEventTriggered { static constexpr ::std::uintptr_t rva = 0xEC906C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEventTriggered"; using Fn = Fn_get_IsEventTriggered; };
    ::System::Boolean get_IsEventTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISEVENTTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISEVENTTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEventTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEventTriggered { static constexpr ::std::uintptr_t rva = 0xEC906D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEventTriggered"; using Fn = Fn_set_IsEventTriggered; };
    ::System::Void set_IsEventTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_ISEVENTTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_SET_ISEVENTTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTriggerCounted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTriggerCounted { static constexpr ::std::uintptr_t rva = 0xEC906E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTriggerCounted"; using Fn = Fn_get_IsTriggerCounted; };
    ::System::Boolean get_IsTriggerCounted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISTRIGGERCOUNTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYEVENTDATAITEM_GET_ISTRIGGERCOUNTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyEventDataItem) == 0x20, "MonopolyEventDataItem size mismatch");
static_assert(offsetof(MonopolyEventDataItem, m_OptionList_k_u_BackingField) == 0x10, "MonopolyEventDataItem.m_OptionList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyEventDataItem, m_IsEventTriggered_k_u_BackingField) == 0x18, "MonopolyEventDataItem.m_IsEventTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyEventDataItem, m_ID_k_u_BackingField) == 0x1C, "MonopolyEventDataItem.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
