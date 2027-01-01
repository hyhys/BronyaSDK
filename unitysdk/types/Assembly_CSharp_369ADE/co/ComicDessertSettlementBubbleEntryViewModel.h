#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE849AA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_TALKNUMBER_OFFSET UNITYSDK_OFFSET(0xE849AB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE849AC0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE849AD0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertSettlementBubbleEntryViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81715u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TalkNumber_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE849AA0u;
    static constexpr ::std::uintptr_t kRva_get_TalkNumber = 0xE849AB0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xE849AC0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE849AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertSettlementBubbleEntryViewModel_TypeDefinitionIndex = 81715u;
#pragma pack(push, 1)
class ComicDessertSettlementBubbleEntryViewModel : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x18
    ::System::UInt32 m_TalkNumber_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE849AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TalkNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkNumber { static constexpr ::std::uintptr_t rva = 0xE849AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkNumber"; using Fn = Fn_get_TalkNumber; };
    ::System::UInt32 get_TalkNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_TALKNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_TALKNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xE849AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE849AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTSETTLEMENTBUBBLEENTRYVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertSettlementBubbleEntryViewModel) == 0x30, "ComicDessertSettlementBubbleEntryViewModel size mismatch");
static_assert(offsetof(ComicDessertSettlementBubbleEntryViewModel, m_IconPath_k_u_BackingField) == 0x10, "ComicDessertSettlementBubbleEntryViewModel.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementBubbleEntryViewModel, m_TextID_k_u_BackingField) == 0x18, "ComicDessertSettlementBubbleEntryViewModel.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertSettlementBubbleEntryViewModel, m_TalkNumber_k_u_BackingField) == 0x28, "ComicDessertSettlementBubbleEntryViewModel.m_TalkNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
