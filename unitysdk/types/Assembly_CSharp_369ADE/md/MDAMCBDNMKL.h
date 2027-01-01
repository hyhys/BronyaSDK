#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDAMCBDNMKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8BCB80)
#define MDAMCBDNMKL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8BC860)
#define MDAMCBDNMKL_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xC8BC930)
#define MDAMCBDNMKL_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC8BC9E0)
#define MDAMCBDNMKL_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xC8BCA20)
#define MDAMCBDNMKL_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xC8BCA60)
#define MDAMCBDNMKL_BDMBAICFEJL_OFFSET UNITYSDK_OFFSET(0xC8BCAA0)
#define MDAMCBDNMKL_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC8BCAE0)
#define MDAMCBDNMKL_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC8BCB20)
#define MDAMCBDNMKL_FIIIDGBIHNB_OFFSET UNITYSDK_OFFSET(0xC8BCB60)
#define MDAMCBDNMKL_GCBKDHJAEDJ_OFFSET UNITYSDK_OFFSET(0xC8BCB70)

namespace offsets {
struct MDAMCBDNMKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59562u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x10u;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8BCB80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8BC860u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xC8BC930u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC8BC9E0u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xC8BCA20u;
    static constexpr int kSlot_OnUninit = 9;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xC8BCA60u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_BDMBAICFEJL = 0xC8BCAA0u;
    static constexpr int kSlot_BDMBAICFEJL = 11;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xC8BCAE0u;
    static constexpr int kSlot_OnModelArtLoaded = 12;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xC8BCB20u;
    static constexpr int kSlot_OnModelArtUnloaded = 13;
    static constexpr ::std::uintptr_t kRva_FIIIDGBIHNB = 0xC8BCB60u;
    static constexpr ::std::uintptr_t kRva_GCBKDHJAEDJ = 0xC8BCB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDAMCBDNMKL_TypeDefinitionIndex = 59562u;
#pragma pack(push, 1)
class MDAMCBDNMKL : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterModelComponent* JOKBAPFCJFM; // 0x10
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8BCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::CharacterModelComponent*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8BC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::CharacterModelComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterModelComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xC8BC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC8BC9E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xC8BCA20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xC8BCA60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BDMBAICFEJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDMBAICFEJL { static constexpr ::std::uintptr_t rva = 0xC8BCAA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BDMBAICFEJL"; using Fn = Fn_BDMBAICFEJL; };
    ::System::Void BDMBAICFEJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_BDMBAICFEJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_BDMBAICFEJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BDMBAICFEJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xC8BCAE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xC8BCB20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FIIIDGBIHNB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIIDGBIHNB { static constexpr ::std::uintptr_t rva = 0xC8BCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIDGBIHNB"; using Fn = Fn_FIIIDGBIHNB; };
    ::RPG::GameCore::GameEntity* FIIIDGBIHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_FIIIDGBIHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_FIIIDGBIHNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCBKDHJAEDJ = ::RPG::GameCore::CharacterModelComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_GCBKDHJAEDJ { static constexpr ::std::uintptr_t rva = 0xC8BCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBKDHJAEDJ"; using Fn = Fn_GCBKDHJAEDJ; };
    ::RPG::GameCore::CharacterModelComponent* GCBKDHJAEDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDAMCBDNMKL_GCBKDHJAEDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterModelComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDAMCBDNMKL_GCBKDHJAEDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDAMCBDNMKL) == 0x20, "MDAMCBDNMKL size mismatch");
static_assert(offsetof(MDAMCBDNMKL, JOKBAPFCJFM) == 0x10, "MDAMCBDNMKL.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(MDAMCBDNMKL, JOIPPIKNILC) == 0x18, "MDAMCBDNMKL.JOIPPIKNILC offset mismatch");
UNITYSDK_DIAG_POP
