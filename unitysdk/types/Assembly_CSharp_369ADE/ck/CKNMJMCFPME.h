#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CKNMJMCFPME_CTOR_OFFSET UNITYSDK_OFFSET(0xED39230)
#define CKNMJMCFPME_GET_LIVERYID_OFFSET UNITYSDK_OFFSET(0xED391B0)
#define CKNMJMCFPME_SET_LIVERYID_OFFSET UNITYSDK_OFFSET(0xED391C0)
#define CKNMJMCFPME_GET_NAME_OFFSET UNITYSDK_OFFSET(0xED391D0)
#define CKNMJMCFPME_SET_NAME_OFFSET UNITYSDK_OFFSET(0xED391E0)
#define CKNMJMCFPME_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xED391F0)
#define CKNMJMCFPME_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xED39200)
#define CKNMJMCFPME_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xED39210)
#define CKNMJMCFPME_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xED39220)

namespace offsets {
struct CKNMJMCFPME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87146u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AssetPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LiveryID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED39230u;
    static constexpr ::std::uintptr_t kRva_get_LiveryID = 0xED391B0u;
    static constexpr ::std::uintptr_t kRva_set_LiveryID = 0xED391C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xED391D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xED391E0u;
    static constexpr ::std::uintptr_t kRva_get_AssetPath = 0xED391F0u;
    static constexpr ::std::uintptr_t kRva_set_AssetPath = 0xED39200u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xED39210u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xED39220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKNMJMCFPME_TypeDefinitionIndex = 87146u;
#pragma pack(push, 1)
class CKNMJMCFPME : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_AssetPath_k_u_BackingField; // 0x18
    ::System::UInt32 m_LiveryID_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED39230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LiveryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveryID { static constexpr ::std::uintptr_t rva = 0xED391B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveryID"; using Fn = Fn_get_LiveryID; };
    ::System::UInt32 get_LiveryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_GET_LIVERYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_GET_LIVERYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LiveryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LiveryID { static constexpr ::std::uintptr_t rva = 0xED391C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LiveryID"; using Fn = Fn_set_LiveryID; };
    ::System::Void set_LiveryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_SET_LIVERYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_SET_LIVERYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xED391D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xED391E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetPath { static constexpr ::std::uintptr_t rva = 0xED391F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetPath"; using Fn = Fn_get_AssetPath; };
    ::System::String* get_AssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_GET_ASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_GET_ASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetPath { static constexpr ::std::uintptr_t rva = 0xED39200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetPath"; using Fn = Fn_set_AssetPath; };
    ::System::Void set_AssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_SET_ASSETPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_SET_ASSETPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xED39210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xED39220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKNMJMCFPME_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKNMJMCFPME_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKNMJMCFPME) == 0x38, "CKNMJMCFPME size mismatch");
static_assert(offsetof(CKNMJMCFPME, m_IconPath_k_u_BackingField) == 0x10, "CKNMJMCFPME.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CKNMJMCFPME, m_AssetPath_k_u_BackingField) == 0x18, "CKNMJMCFPME.m_AssetPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CKNMJMCFPME, m_LiveryID_k_u_BackingField) == 0x20, "CKNMJMCFPME.m_LiveryID_k_u_BackingField offset mismatch");
static_assert(offsetof(CKNMJMCFPME, m_Name_k_u_BackingField) == 0x28, "CKNMJMCFPME.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
