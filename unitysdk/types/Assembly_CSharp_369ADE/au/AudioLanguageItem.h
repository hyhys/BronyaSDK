#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AUDIOLANGUAGEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FF8F0)
#define RPG_CLIENT_AUDIOLANGUAGEITEM_GET_AUDIOID_OFFSET UNITYSDK_OFFSET(0xD8FF900)
#define RPG_CLIENT_AUDIOLANGUAGEITEM_SET_AUDIOID_OFFSET UNITYSDK_OFFSET(0xD8FF910)
#define RPG_CLIENT_AUDIOLANGUAGEITEM_GET_LANGUAGEKEY_OFFSET UNITYSDK_OFFSET(0xD8FF920)
#define RPG_CLIENT_AUDIOLANGUAGEITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD8FF930)
#define RPG_CLIENT_AUDIOLANGUAGEITEM_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD8FF9E0)
#define RPG_CLIENT_AUDIOLANGUAGEITEM_SETSIZE_OFFSET UNITYSDK_OFFSET(0xD8FF9F0)

namespace RPG::Client {
namespace offsets {
struct AudioLanguageItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62158u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SizeStr = 0x10u;
    static constexpr ::std::size_t kField_m_AudioID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DownloadSize = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FF8F0u;
    static constexpr ::std::uintptr_t kRva_get_AudioID = 0xD8FF900u;
    static constexpr ::std::uintptr_t kRva_set_AudioID = 0xD8FF910u;
    static constexpr ::std::uintptr_t kRva_get_languageKey = 0xD8FF920u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD8FF930u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xD8FF9E0u;
    static constexpr ::std::uintptr_t kRva_SetSize = 0xD8FF9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioLanguageItem_TypeDefinitionIndex = 62158u;
#pragma pack(push, 1)
class AudioLanguageItem : public ::Il2CppObject {
public:
    ::System::String* SizeStr; // 0x10
    ::System::String* m_AudioID_k_u_BackingField; // 0x18
    ::System::Int64 DownloadSize; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOLANGUAGEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOLANGUAGEITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioID { static constexpr ::std::uintptr_t rva = 0xD8FF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioID"; using Fn = Fn_get_AudioID; };
    ::System::String* get_AudioID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOLANGUAGEITEM_GET_AUDIOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOLANGUAGEITEM_GET_AUDIOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AudioID { static constexpr ::std::uintptr_t rva = 0xD8FF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioID"; using Fn = Fn_set_AudioID; };
    ::System::Void set_AudioID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOLANGUAGEITEM_SET_AUDIOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOLANGUAGEITEM_SET_AUDIOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_languageKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_languageKey { static constexpr ::std::uintptr_t rva = 0xD8FF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_languageKey"; using Fn = Fn_get_languageKey; };
    ::System::String* get_languageKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOLANGUAGEITEM_GET_LANGUAGEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOLANGUAGEITEM_GET_LANGUAGEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD8FF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOLANGUAGEITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOLANGUAGEITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xD8FF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::String* get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOLANGUAGEITEM_GET_SIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOLANGUAGEITEM_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetSize { static constexpr ::std::uintptr_t rva = 0xD8FF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSize"; using Fn = Fn_SetSize; };
    ::System::Void SetSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOLANGUAGEITEM_SETSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOLANGUAGEITEM_SETSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioLanguageItem) == 0x28, "AudioLanguageItem size mismatch");
static_assert(offsetof(AudioLanguageItem, SizeStr) == 0x10, "AudioLanguageItem.SizeStr offset mismatch");
static_assert(offsetof(AudioLanguageItem, m_AudioID_k_u_BackingField) == 0x18, "AudioLanguageItem.m_AudioID_k_u_BackingField offset mismatch");
static_assert(offsetof(AudioLanguageItem, DownloadSize) == 0x20, "AudioLanguageItem.DownloadSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
