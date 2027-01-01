#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKSTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xF665B50)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_ID_OFFSET UNITYSDK_OFFSET(0xF65CD30)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_PRESTORYID_OFFSET UNITYSDK_OFFSET(0xF665AB0)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_CARDID_OFFSET UNITYSDK_OFFSET(0xF665B00)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_CHARACTERID_OFFSET UNITYSDK_OFFSET(0xF6659B0)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_CLUELIST_OFFSET UNITYSDK_OFFSET(0xF65D6C0)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_HASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6514C0)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_HASPRECONDITIONMET_OFFSET UNITYSDK_OFFSET(0xF651560)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0xF6513F0)
#define RPG_CLIENT_TAROTBOOKSTORY_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF65CCC0)
#define RPG_CLIENT_TAROTBOOKSTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xF6630D0)
#define RPG_CLIENT_TAROTBOOKSTORY_MARKHASFINISHED_OFFSET UNITYSDK_OFFSET(0xF6524D0)

namespace RPG::Client {
namespace offsets {
struct TarotBookStory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71222u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF665B50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF65CD30u;
    static constexpr ::std::uintptr_t kRva_get_PreStoryID = 0xF665AB0u;
    static constexpr ::std::uintptr_t kRva_get_CardID = 0xF665B00u;
    static constexpr ::std::uintptr_t kRva_get_CharacterID = 0xF6659B0u;
    static constexpr ::std::uintptr_t kRva_get_ClueList = 0xF65D6C0u;
    static constexpr ::std::uintptr_t kRva_get_HasUnlocked = 0xF6514C0u;
    static constexpr ::std::uintptr_t kRva_get_HasPreconditionMet = 0xF651560u;
    static constexpr ::std::uintptr_t kRva_get_HasFinished = 0xF6513F0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF65CCC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6630D0u;
    static constexpr ::std::uintptr_t kRva_MarkHasFinished = 0xF6524D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookStory_TypeDefinitionIndex = 71222u;
#pragma pack(push, 1)
class TarotBookStory : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::TarotBookStory__IServerAgent;
    ::RPG::GameCore::TarotBookStoryRow* m_Meta; // 0x10
    ::RPG::Client::TarotBookStory__IServerAgent* m_ServerAgent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TarotBookStoryRow*, ::RPG::Client::TarotBookStory__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF665B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TarotBookStoryRow* a1, ::RPG::Client::TarotBookStory__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TarotBookStoryRow*, ::RPG::Client::TarotBookStory__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF65CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreStoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreStoryID { static constexpr ::std::uintptr_t rva = 0xF665AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreStoryID"; using Fn = Fn_get_PreStoryID; };
    ::System::UInt32 get_PreStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_PRESTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_PRESTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardID { static constexpr ::std::uintptr_t rva = 0xF665B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardID"; using Fn = Fn_get_CardID; };
    ::System::UInt32 get_CardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_CARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_CARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterID { static constexpr ::std::uintptr_t rva = 0xF6659B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterID"; using Fn = Fn_get_CharacterID; };
    ::System::UInt32 get_CharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_CHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_CHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClueList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClueList { static constexpr ::std::uintptr_t rva = 0xF65D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClueList"; using Fn = Fn_get_ClueList; };
    ::Il2CppArray<::System::UInt32>* get_ClueList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_CLUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_CLUELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnlocked { static constexpr ::std::uintptr_t rva = 0xF6514C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnlocked"; using Fn = Fn_get_HasUnlocked; };
    ::System::Boolean get_HasUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_HASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_HASUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPreconditionMet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPreconditionMet { static constexpr ::std::uintptr_t rva = 0xF651560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPreconditionMet"; using Fn = Fn_get_HasPreconditionMet; };
    ::System::Boolean get_HasPreconditionMet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_HASPRECONDITIONMET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_HASPRECONDITIONMET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFinished { static constexpr ::std::uintptr_t rva = 0xF6513F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFinished"; using Fn = Fn_get_HasFinished; };
    ::System::Boolean get_HasFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_HASFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_HASFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF65CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TarotBookStory* (*)(::RPG::GameCore::TarotBookStoryRow*, ::RPG::Client::TarotBookStory__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6630D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TarotBookStory* Create(::RPG::GameCore::TarotBookStoryRow* a1, ::RPG::Client::TarotBookStory__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookStory* (*)(::RPG::GameCore::TarotBookStoryRow*, ::RPG::Client::TarotBookStory__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MarkHasFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasFinished { static constexpr ::std::uintptr_t rva = 0xF6524D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasFinished"; using Fn = Fn_MarkHasFinished; };
    ::System::Void MarkHasFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKSTORY_MARKHASFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKSTORY_MARKHASFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookStory) == 0x20, "TarotBookStory size mismatch");
static_assert(offsetof(TarotBookStory, m_Meta) == 0x10, "TarotBookStory.m_Meta offset mismatch");
static_assert(offsetof(TarotBookStory, m_ServerAgent) == 0x18, "TarotBookStory.m_ServerAgent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
