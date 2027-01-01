#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE79E120)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GETOPTIONMESSAGESEQUENCE_OFFSET UNITYSDK_OFFSET(0xE79E1C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GETMESSAGEITEMIDLISTBYMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79E250)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_APPENDMESSAGEITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xE79E320)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CREATEITEMSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE79E530)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CREATEOPTIONSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE79E720)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SETMESSAGEID_OFFSET UNITYSDK_OFFSET(0xE79E910)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_MESSAGELIST_OFFSET UNITYSDK_OFFSET(0xE79E960)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_MESSAGELIST_OFFSET UNITYSDK_OFFSET(0xE79E970)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_OPTIONLIST_OFFSET UNITYSDK_OFFSET(0xE79E980)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_OPTIONLIST_OFFSET UNITYSDK_OFFSET(0xE79E990)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_OPTIONMESSAGESEQUENCELIST_OFFSET UNITYSDK_OFFSET(0xE79E9A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_OPTIONMESSAGESEQUENCELIST_OFFSET UNITYSDK_OFFSET(0xE79E9B0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xE79E9C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0xE79E9D0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMessageSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84975u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MessageList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OptionList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OptionMessageSequenceList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MessageID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79E120u;
    static constexpr ::std::uintptr_t kRva_GetOptionMessageSequence = 0xE79E1C0u;
    static constexpr ::std::uintptr_t kRva_GetMessageItemIDListByMessage = 0xE79E250u;
    static constexpr ::std::uintptr_t kRva_m_AppendMessageItemIDList = 0xE79E320u;
    static constexpr ::std::uintptr_t kRva_CreateItemsViewModel = 0xE79E530u;
    static constexpr ::std::uintptr_t kRva_CreateOptionsViewModel = 0xE79E720u;
    static constexpr ::std::uintptr_t kRva_SetMessageID = 0xE79E910u;
    static constexpr ::std::uintptr_t kRva_get_MessageList = 0xE79E960u;
    static constexpr ::std::uintptr_t kRva_set_MessageList = 0xE79E970u;
    static constexpr ::std::uintptr_t kRva_get_OptionList = 0xE79E980u;
    static constexpr ::std::uintptr_t kRva_set_OptionList = 0xE79E990u;
    static constexpr ::std::uintptr_t kRva_get_OptionMessageSequenceList = 0xE79E9A0u;
    static constexpr ::std::uintptr_t kRva_set_OptionMessageSequenceList = 0xE79E9B0u;
    static constexpr ::std::uintptr_t kRva_get_MessageID = 0xE79E9C0u;
    static constexpr ::std::uintptr_t kRva_set_MessageID = 0xE79E9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMessageSequence_TypeDefinitionIndex = 84975u;
#pragma pack(push, 1)
class LimaoNewsMessageSequence : public ::Il2CppObject {
public:
    ::Il2CppList<::NJPHHMLOPGA*>* m_MessageList_k_u_BackingField; // 0x10
    ::Il2CppList<::NJPHHMLOPGA*>* m_OptionList_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageSequence*>* m_OptionMessageSequenceList_k_u_BackingField; // 0x20
    ::System::UInt32 m_MessageID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOptionMessageSequence = ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOptionMessageSequence { static constexpr ::std::uintptr_t rva = 0xE79E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionMessageSequence"; using Fn = Fn_GetOptionMessageSequence; };
    ::RPG::Client::LimaoNews::LimaoNewsMessageSequence* GetOptionMessageSequence(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GETOPTIONMESSAGESEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageSequence* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GETOPTIONMESSAGESEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMessageItemIDListByMessage = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetMessageItemIDListByMessage { static constexpr ::std::uintptr_t rva = 0xE79E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMessageItemIDListByMessage"; using Fn = Fn_GetMessageItemIDListByMessage; };
    static ::Il2CppList<::System::UInt32>* GetMessageItemIDListByMessage(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GETMESSAGEITEMIDLISTBYMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GETMESSAGEITEMIDLISTBYMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AppendMessageItemIDList = ::System::Void (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_AppendMessageItemIDList { static constexpr ::std::uintptr_t rva = 0xE79E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendMessageItemIDList"; using Fn = Fn_m_AppendMessageItemIDList; };
    static ::System::Void m_AppendMessageItemIDList(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::Int32 a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_APPENDMESSAGEITEMIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::Int32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_APPENDMESSAGEITEMIDLIST_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateItemsViewModel = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateItemsViewModel { static constexpr ::std::uintptr_t rva = 0xE79E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateItemsViewModel"; using Fn = Fn_CreateItemsViewModel; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* CreateItemsViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CREATEITEMSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CREATEITEMSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateOptionsViewModel = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateOptionsViewModel { static constexpr ::std::uintptr_t rva = 0xE79E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOptionsViewModel"; using Fn = Fn_CreateOptionsViewModel; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* CreateOptionsViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CREATEOPTIONSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_CREATEOPTIONSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMessageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetMessageID { static constexpr ::std::uintptr_t rva = 0xE79E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMessageID"; using Fn = Fn_SetMessageID; };
    ::System::Void SetMessageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SETMESSAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SETMESSAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageList = ::Il2CppList<::NJPHHMLOPGA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageList { static constexpr ::std::uintptr_t rva = 0xE79E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageList"; using Fn = Fn_get_MessageList; };
    ::Il2CppList<::NJPHHMLOPGA*>* get_MessageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_MESSAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NJPHHMLOPGA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_MESSAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageList = ::System::Void (*)(void*, ::Il2CppList<::NJPHHMLOPGA*>*, const ::MethodInfo*);
    struct Hook_set_MessageList { static constexpr ::std::uintptr_t rva = 0xE79E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageList"; using Fn = Fn_set_MessageList; };
    ::System::Void set_MessageList(::Il2CppList<::NJPHHMLOPGA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_MESSAGELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NJPHHMLOPGA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_MESSAGELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionList = ::Il2CppList<::NJPHHMLOPGA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionList { static constexpr ::std::uintptr_t rva = 0xE79E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionList"; using Fn = Fn_get_OptionList; };
    ::Il2CppList<::NJPHHMLOPGA*>* get_OptionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_OPTIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NJPHHMLOPGA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_OPTIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionList = ::System::Void (*)(void*, ::Il2CppList<::NJPHHMLOPGA*>*, const ::MethodInfo*);
    struct Hook_set_OptionList { static constexpr ::std::uintptr_t rva = 0xE79E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionList"; using Fn = Fn_set_OptionList; };
    ::System::Void set_OptionList(::Il2CppList<::NJPHHMLOPGA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_OPTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NJPHHMLOPGA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_OPTIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionMessageSequenceList = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageSequence*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionMessageSequenceList { static constexpr ::std::uintptr_t rva = 0xE79E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionMessageSequenceList"; using Fn = Fn_get_OptionMessageSequenceList; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageSequence*>* get_OptionMessageSequenceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_OPTIONMESSAGESEQUENCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageSequence*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_OPTIONMESSAGESEQUENCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionMessageSequenceList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageSequence*>*, const ::MethodInfo*);
    struct Hook_set_OptionMessageSequenceList { static constexpr ::std::uintptr_t rva = 0xE79E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionMessageSequenceList"; using Fn = Fn_set_OptionMessageSequenceList; };
    ::System::Void set_OptionMessageSequenceList(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageSequence*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_OPTIONMESSAGESEQUENCELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsMessageSequence*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_OPTIONMESSAGESEQUENCELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageID { static constexpr ::std::uintptr_t rva = 0xE79E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageID"; using Fn = Fn_get_MessageID; };
    ::System::UInt32 get_MessageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_MESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_GET_MESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MessageID { static constexpr ::std::uintptr_t rva = 0xE79E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageID"; using Fn = Fn_set_MessageID; };
    ::System::Void set_MessageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_MESSAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGESEQUENCE_SET_MESSAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMessageSequence) == 0x30, "LimaoNewsMessageSequence size mismatch");
static_assert(offsetof(LimaoNewsMessageSequence, m_MessageList_k_u_BackingField) == 0x10, "LimaoNewsMessageSequence.m_MessageList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMessageSequence, m_OptionList_k_u_BackingField) == 0x18, "LimaoNewsMessageSequence.m_OptionList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMessageSequence, m_OptionMessageSequenceList_k_u_BackingField) == 0x20, "LimaoNewsMessageSequence.m_OptionMessageSequenceList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMessageSequence, m_MessageID_k_u_BackingField) == 0x28, "LimaoNewsMessageSequence.m_MessageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
