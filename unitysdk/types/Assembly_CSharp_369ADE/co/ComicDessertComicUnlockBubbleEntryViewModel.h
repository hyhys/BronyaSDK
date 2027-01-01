#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3C8E0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xDE3C8F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDE3C900)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertComicUnlockBubbleEntryViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78353u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3C8E0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xDE3C8F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDE3C900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertComicUnlockBubbleEntryViewModel_TypeDefinitionIndex = 78353u;
#pragma pack(push, 1)
class ComicDessertComicUnlockBubbleEntryViewModel : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xDE3C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDE3C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKBUBBLEENTRYVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertComicUnlockBubbleEntryViewModel) == 0x28, "ComicDessertComicUnlockBubbleEntryViewModel size mismatch");
static_assert(offsetof(ComicDessertComicUnlockBubbleEntryViewModel, m_IconPath_k_u_BackingField) == 0x10, "ComicDessertComicUnlockBubbleEntryViewModel.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertComicUnlockBubbleEntryViewModel, m_TextID_k_u_BackingField) == 0x18, "ComicDessertComicUnlockBubbleEntryViewModel.m_TextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
