#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF6C55D0)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_TEXTLANGUAGEKEY_OFFSET UNITYSDK_OFFSET(0xF6C55E0)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_SET_TEXTLANGUAGEKEY_OFFSET UNITYSDK_OFFSET(0xF6C55F0)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_LANGUAGEKEY_OFFSET UNITYSDK_OFFSET(0xF6C5600)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF6C5610)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xF6C56C0)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_SETSIZE_OFFSET UNITYSDK_OFFSET(0xF6C56D0)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_CLEARLISTEDSIZE_OFFSET UNITYSDK_OFFSET(0xF6C5750)
#define RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_RAWSIZE_OFFSET UNITYSDK_OFFSET(0xF6C57A0)

namespace RPG::Client {
namespace offsets {
struct TextmapLanguageItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63799u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextLanguageKey_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_SizeStr = 0x18u;
    static constexpr ::std::size_t kField_DownloadSize = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6C55D0u;
    static constexpr ::std::uintptr_t kRva_get_TextLanguageKey = 0xF6C55E0u;
    static constexpr ::std::uintptr_t kRva_set_TextLanguageKey = 0xF6C55F0u;
    static constexpr ::std::uintptr_t kRva_get_LanguageKey = 0xF6C5600u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF6C5610u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xF6C56C0u;
    static constexpr ::std::uintptr_t kRva_SetSize = 0xF6C56D0u;
    static constexpr ::std::uintptr_t kRva_ClearListedSize = 0xF6C5750u;
    static constexpr ::std::uintptr_t kRva_get_RawSize = 0xF6C57A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextmapLanguageItem_TypeDefinitionIndex = 63799u;
#pragma pack(push, 1)
class TextmapLanguageItem : public ::Il2CppObject {
public:
    ::System::String* m_TextLanguageKey_k_u_BackingField; // 0x10
    ::System::String* SizeStr; // 0x18
    ::System::Int64 DownloadSize; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6C55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextLanguageKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextLanguageKey { static constexpr ::std::uintptr_t rva = 0xF6C55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextLanguageKey"; using Fn = Fn_get_TextLanguageKey; };
    ::System::String* get_TextLanguageKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_TEXTLANGUAGEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_TEXTLANGUAGEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextLanguageKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TextLanguageKey { static constexpr ::std::uintptr_t rva = 0xF6C55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextLanguageKey"; using Fn = Fn_set_TextLanguageKey; };
    ::System::Void set_TextLanguageKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_SET_TEXTLANGUAGEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_SET_TEXTLANGUAGEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LanguageKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LanguageKey { static constexpr ::std::uintptr_t rva = 0xF6C5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LanguageKey"; using Fn = Fn_get_LanguageKey; };
    ::System::String* get_LanguageKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_LANGUAGEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_LANGUAGEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF6C5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xF6C56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::String* get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_SIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetSize { static constexpr ::std::uintptr_t rva = 0xF6C56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSize"; using Fn = Fn_SetSize; };
    ::System::Void SetSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_SETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_SETSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearListedSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearListedSize { static constexpr ::std::uintptr_t rva = 0xF6C5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearListedSize"; using Fn = Fn_ClearListedSize; };
    ::System::Void ClearListedSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_CLEARLISTEDSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_CLEARLISTEDSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RawSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawSize { static constexpr ::std::uintptr_t rva = 0xF6C57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawSize"; using Fn = Fn_get_RawSize; };
    ::System::Int64 get_RawSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_RAWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTMAPLANGUAGEITEM_GET_RAWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextmapLanguageItem) == 0x28, "TextmapLanguageItem size mismatch");
static_assert(offsetof(TextmapLanguageItem, m_TextLanguageKey_k_u_BackingField) == 0x10, "TextmapLanguageItem.m_TextLanguageKey_k_u_BackingField offset mismatch");
static_assert(offsetof(TextmapLanguageItem, SizeStr) == 0x18, "TextmapLanguageItem.SizeStr offset mismatch");
static_assert(offsetof(TextmapLanguageItem, DownloadSize) == 0x20, "TextmapLanguageItem.DownloadSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
