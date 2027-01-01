#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KHKLHFALPEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3934B0)
#define KHKLHFALPEB_GET_ILLUSTRATIONID_OFFSET UNITYSDK_OFFSET(0xC393430)
#define KHKLHFALPEB_SET_ILLUSTRATIONID_OFFSET UNITYSDK_OFFSET(0xC393440)
#define KHKLHFALPEB_GET_COMICPATH_OFFSET UNITYSDK_OFFSET(0xC393450)
#define KHKLHFALPEB_SET_COMICPATH_OFFSET UNITYSDK_OFFSET(0xC393460)
#define KHKLHFALPEB_GET_SHORTTITLE_OFFSET UNITYSDK_OFFSET(0xC393470)
#define KHKLHFALPEB_SET_SHORTTITLE_OFFSET UNITYSDK_OFFSET(0xC393480)
#define KHKLHFALPEB_GET_FULLTITLE_OFFSET UNITYSDK_OFFSET(0xC393490)
#define KHKLHFALPEB_SET_FULLTITLE_OFFSET UNITYSDK_OFFSET(0xC3934A0)

namespace offsets {
struct KHKLHFALPEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78305u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComicPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IllustrationId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FullTitle_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShortTitle_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3934B0u;
    static constexpr ::std::uintptr_t kRva_get_IllustrationId = 0xC393430u;
    static constexpr ::std::uintptr_t kRva_set_IllustrationId = 0xC393440u;
    static constexpr ::std::uintptr_t kRva_get_ComicPath = 0xC393450u;
    static constexpr ::std::uintptr_t kRva_set_ComicPath = 0xC393460u;
    static constexpr ::std::uintptr_t kRva_get_ShortTitle = 0xC393470u;
    static constexpr ::std::uintptr_t kRva_set_ShortTitle = 0xC393480u;
    static constexpr ::std::uintptr_t kRva_get_FullTitle = 0xC393490u;
    static constexpr ::std::uintptr_t kRva_set_FullTitle = 0xC3934A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHKLHFALPEB_TypeDefinitionIndex = 78305u;
#pragma pack(push, 1)
class KHKLHFALPEB : public ::Il2CppObject {
public:
    ::System::String* m_ComicPath_k_u_BackingField; // 0x10
    ::CKFCPCNGNEC m_IllustrationId_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_FullTitle_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_ShortTitle_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3934B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IllustrationId = ::CKFCPCNGNEC (*)(void*, const ::MethodInfo*);
    struct Hook_get_IllustrationId { static constexpr ::std::uintptr_t rva = 0xC393430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IllustrationId"; using Fn = Fn_get_IllustrationId; };
    ::CKFCPCNGNEC get_IllustrationId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_GET_ILLUSTRATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CKFCPCNGNEC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_GET_ILLUSTRATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IllustrationId = ::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_set_IllustrationId { static constexpr ::std::uintptr_t rva = 0xC393440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IllustrationId"; using Fn = Fn_set_IllustrationId; };
    ::System::Void set_IllustrationId(::CKFCPCNGNEC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_SET_ILLUSTRATIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_SET_ILLUSTRATIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComicPath { static constexpr ::std::uintptr_t rva = 0xC393450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComicPath"; using Fn = Fn_get_ComicPath; };
    ::System::String* get_ComicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_GET_COMICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_GET_COMICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComicPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ComicPath { static constexpr ::std::uintptr_t rva = 0xC393460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComicPath"; using Fn = Fn_set_ComicPath; };
    ::System::Void set_ComicPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_SET_COMICPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_SET_COMICPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShortTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortTitle { static constexpr ::std::uintptr_t rva = 0xC393470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortTitle"; using Fn = Fn_get_ShortTitle; };
    ::RPG::Client::TextID get_ShortTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_GET_SHORTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_GET_SHORTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShortTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ShortTitle { static constexpr ::std::uintptr_t rva = 0xC393480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShortTitle"; using Fn = Fn_set_ShortTitle; };
    ::System::Void set_ShortTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_SET_SHORTTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_SET_SHORTTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FullTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullTitle { static constexpr ::std::uintptr_t rva = 0xC393490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullTitle"; using Fn = Fn_get_FullTitle; };
    ::RPG::Client::TextID get_FullTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_GET_FULLTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_GET_FULLTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FullTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_FullTitle { static constexpr ::std::uintptr_t rva = 0xC3934A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FullTitle"; using Fn = Fn_set_FullTitle; };
    ::System::Void set_FullTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKLHFALPEB_SET_FULLTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKLHFALPEB_SET_FULLTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHKLHFALPEB) == 0x40, "KHKLHFALPEB size mismatch");
static_assert(offsetof(KHKLHFALPEB, m_ComicPath_k_u_BackingField) == 0x10, "KHKLHFALPEB.m_ComicPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KHKLHFALPEB, m_IllustrationId_k_u_BackingField) == 0x18, "KHKLHFALPEB.m_IllustrationId_k_u_BackingField offset mismatch");
static_assert(offsetof(KHKLHFALPEB, m_FullTitle_k_u_BackingField) == 0x20, "KHKLHFALPEB.m_FullTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(KHKLHFALPEB, m_ShortTitle_k_u_BackingField) == 0x30, "KHKLHFALPEB.m_ShortTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
