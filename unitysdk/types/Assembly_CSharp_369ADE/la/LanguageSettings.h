#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"

#define RPG_CLIENT_LANGUAGESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xE769A30)
#define RPG_CLIENT_LANGUAGESETTINGS_GET_LOCALTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE769AB0)
#define RPG_CLIENT_LANGUAGESETTINGS_SET_LOCALTEXTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE769B80)
#define RPG_CLIENT_LANGUAGESETTINGS_GET_LOCALAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE769C40)
#define RPG_CLIENT_LANGUAGESETTINGS_SET_LOCALAUDIOLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE769D10)

namespace RPG::Client {
namespace offsets {
struct LanguageSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61774u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE769A30u;
    static constexpr ::std::uintptr_t kRva_get_LocalTextLanguage = 0xE769AB0u;
    static constexpr ::std::uintptr_t kRva_set_LocalTextLanguage = 0xE769B80u;
    static constexpr ::std::uintptr_t kRva_get_LocalAudioLanguage = 0xE769C40u;
    static constexpr ::std::uintptr_t kRva_set_LocalAudioLanguage = 0xE769D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LanguageSettings_TypeDefinitionIndex = 61774u;
#pragma pack(push, 1)
class LanguageSettings : public ::RPG::Client::PrefGroup {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE769A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LANGUAGESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LANGUAGESETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalTextLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalTextLanguage { static constexpr ::std::uintptr_t rva = 0xE769AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalTextLanguage"; using Fn = Fn_get_LocalTextLanguage; };
    ::System::String* get_LocalTextLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LANGUAGESETTINGS_GET_LOCALTEXTLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LANGUAGESETTINGS_GET_LOCALTEXTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalTextLanguage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LocalTextLanguage { static constexpr ::std::uintptr_t rva = 0xE769B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalTextLanguage"; using Fn = Fn_set_LocalTextLanguage; };
    ::System::Void set_LocalTextLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LANGUAGESETTINGS_SET_LOCALTEXTLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LANGUAGESETTINGS_SET_LOCALTEXTLANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalAudioLanguage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE769C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalAudioLanguage"; using Fn = Fn_get_LocalAudioLanguage; };
    ::System::String* get_LocalAudioLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LANGUAGESETTINGS_GET_LOCALAUDIOLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LANGUAGESETTINGS_GET_LOCALAUDIOLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalAudioLanguage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LocalAudioLanguage { static constexpr ::std::uintptr_t rva = 0xE769D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalAudioLanguage"; using Fn = Fn_set_LocalAudioLanguage; };
    ::System::Void set_LocalAudioLanguage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LANGUAGESETTINGS_SET_LOCALAUDIOLANGUAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LANGUAGESETTINGS_SET_LOCALAUDIOLANGUAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LanguageSettings) == 0x20, "LanguageSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
