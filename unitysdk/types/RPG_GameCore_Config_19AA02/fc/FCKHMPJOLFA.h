#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCKHMPJOLFA_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED5130)
#define FCKHMPJOLFA_GET_BASEJSONPATH_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FCKHMPJOLFA_SET_BASEJSONPATH_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FCKHMPJOLFA_GET_OVERRIDEPATH_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FCKHMPJOLFA_SET_OVERRIDEPATH_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define FCKHMPJOLFA_GET_DLCPATH01_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define FCKHMPJOLFA_SET_DLCPATH01_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define FCKHMPJOLFA_GET_DLCPATH02_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define FCKHMPJOLFA_SET_DLCPATH02_OFFSET UNITYSDK_OFFSET(0x9B00)
#define FCKHMPJOLFA_MJDGDMPPIJN_OFFSET UNITYSDK_OFFSET(0x3ED50B0)
#define FCKHMPJOLFA_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EE290A0)
#define FCKHMPJOLFA_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1EE290D0)
#define FCKHMPJOLFA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED5170)
#define FCKHMPJOLFA_DEPHCHIJBFG_OFFSET UNITYSDK_OFFSET(0x3ED5180)
#define FCKHMPJOLFA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3ED51A0)
#define FCKHMPJOLFA_NHOJDNPKECD_OFFSET UNITYSDK_OFFSET(0x3ED51C0)
#define FCKHMPJOLFA_FNOPGMICDFF_OFFSET UNITYSDK_OFFSET(0x3ED51E0)
#define FCKHMPJOLFA_AOPPGCGGHMC_OFFSET UNITYSDK_OFFSET(0x3ED5200)

namespace offsets {
struct FCKHMPJOLFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25976u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BaseJsonPath_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_OverridePath_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_DLCPath01_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DLCPath02_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED5130u;
    static constexpr ::std::uintptr_t kRva_get_BaseJsonPath = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_BaseJsonPath = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_OverridePath = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_OverridePath = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_DLCPath01 = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_DLCPath01 = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_DLCPath02 = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_DLCPath02 = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_MJDGDMPPIJN = 0x3ED50B0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EE290A0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1EE290D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3ED5170u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_DEPHCHIJBFG = 0x3ED5180u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x3ED51A0u;
    static constexpr ::std::uintptr_t kRva_NHOJDNPKECD = 0x3ED51C0u;
    static constexpr ::std::uintptr_t kRva_FNOPGMICDFF = 0x3ED51E0u;
    static constexpr ::std::uintptr_t kRva_AOPPGCGGHMC = 0x3ED5200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCKHMPJOLFA_TypeDefinitionIndex = 25976u;
#pragma pack(push, 1)
struct FCKHMPJOLFA {
    ::System::String* m_BaseJsonPath_k_u_BackingField; // 0x0
    ::System::String* m_OverridePath_k_u_BackingField; // 0x8
    ::System::String* m_DLCPath01_k_u_BackingField; // 0x10
    ::System::String* m_DLCPath02_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseJsonPath { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseJsonPath"; using Fn = Fn_get_BaseJsonPath; };
    ::System::String* get_BaseJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_GET_BASEJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_GET_BASEJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseJsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BaseJsonPath { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseJsonPath"; using Fn = Fn_set_BaseJsonPath; };
    ::System::Void set_BaseJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_SET_BASEJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_SET_BASEJSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverridePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverridePath { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverridePath"; using Fn = Fn_get_OverridePath; };
    ::System::String* get_OverridePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_GET_OVERRIDEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_GET_OVERRIDEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverridePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OverridePath { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverridePath"; using Fn = Fn_set_OverridePath; };
    ::System::Void set_OverridePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_SET_OVERRIDEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_SET_OVERRIDEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DLCPath01 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DLCPath01 { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DLCPath01"; using Fn = Fn_get_DLCPath01; };
    ::System::String* get_DLCPath01(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_GET_DLCPATH01_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_GET_DLCPATH01_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DLCPath01 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DLCPath01 { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DLCPath01"; using Fn = Fn_set_DLCPath01; };
    ::System::Void set_DLCPath01(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_SET_DLCPATH01_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_SET_DLCPATH01_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DLCPath02 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DLCPath02 { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DLCPath02"; using Fn = Fn_get_DLCPath02; };
    ::System::String* get_DLCPath02(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_GET_DLCPATH02_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_GET_DLCPATH02_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DLCPath02 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DLCPath02 { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DLCPath02"; using Fn = Fn_set_DLCPath02; };
    ::System::Void set_DLCPath02(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_SET_DLCPATH02_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_SET_DLCPATH02_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJDGDMPPIJN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MJDGDMPPIJN { static constexpr ::std::uintptr_t rva = 0x3ED50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDGDMPPIJN"; using Fn = Fn_MJDGDMPPIJN; };
    ::System::Void MJDGDMPPIJN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_MJDGDMPPIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_MJDGDMPPIJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::FCKHMPJOLFA (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EE290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::FCKHMPJOLFA BBNJCKPKPDN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FCKHMPJOLFA (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::System::String* (*)(::FCKHMPJOLFA, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1EE290D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::System::String* BBNJCKPKPDN_2(::FCKHMPJOLFA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_BBNJCKPKPDN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::FCKHMPJOLFA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3ED5170u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_DEPHCHIJBFG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DEPHCHIJBFG { static constexpr ::std::uintptr_t rva = 0x3ED5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPHCHIJBFG"; using Fn = Fn_DEPHCHIJBFG; };
    ::System::String* DEPHCHIJBFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_DEPHCHIJBFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_DEPHCHIJBFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x3ED51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHOJDNPKECD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHOJDNPKECD { static constexpr ::std::uintptr_t rva = 0x3ED51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOJDNPKECD"; using Fn = Fn_NHOJDNPKECD; };
    ::System::Boolean NHOJDNPKECD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_NHOJDNPKECD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_NHOJDNPKECD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNOPGMICDFF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNOPGMICDFF { static constexpr ::std::uintptr_t rva = 0x3ED51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOPGMICDFF"; using Fn = Fn_FNOPGMICDFF; };
    ::System::Boolean FNOPGMICDFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_FNOPGMICDFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_FNOPGMICDFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOPPGCGGHMC = ::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_AOPPGCGGHMC { static constexpr ::std::uintptr_t rva = 0x3ED5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPPGCGGHMC"; using Fn = Fn_AOPPGCGGHMC; };
    ::RPG::GameCore::CharacterConfig* AOPPGCGGHMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCKHMPJOLFA_AOPPGCGGHMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCKHMPJOLFA_AOPPGCGGHMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCKHMPJOLFA) == 0x20, "FCKHMPJOLFA size mismatch");
static_assert(offsetof(FCKHMPJOLFA, m_BaseJsonPath_k_u_BackingField) == 0x0, "FCKHMPJOLFA.m_BaseJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FCKHMPJOLFA, m_OverridePath_k_u_BackingField) == 0x8, "FCKHMPJOLFA.m_OverridePath_k_u_BackingField offset mismatch");
static_assert(offsetof(FCKHMPJOLFA, m_DLCPath01_k_u_BackingField) == 0x10, "FCKHMPJOLFA.m_DLCPath01_k_u_BackingField offset mismatch");
static_assert(offsetof(FCKHMPJOLFA, m_DLCPath02_k_u_BackingField) == 0x18, "FCKHMPJOLFA.m_DLCPath02_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
