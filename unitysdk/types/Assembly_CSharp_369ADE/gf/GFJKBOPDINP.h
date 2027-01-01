#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFJKBOPDINP_CTOR_OFFSET UNITYSDK_OFFSET(0x17485320)
#define GFJKBOPDINP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17485330)
#define GFJKBOPDINP_LLOOPKDBJGP_OFFSET UNITYSDK_OFFSET(0x174853A0)
#define GFJKBOPDINP_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0x174853F0)
#define GFJKBOPDINP_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0x17485430)
#define GFJKBOPDINP_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0x17485470)
#define GFJKBOPDINP_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0x17485550)
#define GFJKBOPDINP_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0x17485770)
#define GFJKBOPDINP_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0x174857D0)
#define GFJKBOPDINP_GEPLOKBJELD_OFFSET UNITYSDK_OFFSET(0x17485810)

namespace offsets {
struct GFJKBOPDINP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62912u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGICEFJPHLD = 0x10u;
    static constexpr ::std::size_t kField_FJOONCCCGCP = 0x18u;
    static constexpr ::std::size_t kField_JONJFNGDLKI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17485320u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17485330u;
    static constexpr ::std::uintptr_t kRva_LLOOPKDBJGP = 0x174853A0u;
    static constexpr ::std::uintptr_t kRva_GJKNNAANGFA = 0x174853F0u;
    static constexpr int kSlot_GJKNNAANGFA = 4;
    static constexpr ::std::uintptr_t kRva_GHKIPINMDNE = 0x17485430u;
    static constexpr int kSlot_GHKIPINMDNE = 5;
    static constexpr ::std::uintptr_t kRva_NONJDKKDDLE = 0x17485470u;
    static constexpr int kSlot_NONJDKKDDLE = 6;
    static constexpr ::std::uintptr_t kRva_MCKGCIOFEDI = 0x17485550u;
    static constexpr int kSlot_MCKGCIOFEDI = 7;
    static constexpr ::std::uintptr_t kRva_LAHEAEFEFIA = 0x17485770u;
    static constexpr int kSlot_LAHEAEFEFIA = 9;
    static constexpr ::std::uintptr_t kRva_NNAGLJCMMGD = 0x174857D0u;
    static constexpr int kSlot_NNAGLJCMMGD = 8;
    static constexpr ::std::uintptr_t kRva_GEPLOKBJELD = 0x17485810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFJKBOPDINP_TypeDefinitionIndex = 62912u;
#pragma pack(push, 1)
class GFJKBOPDINP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::GFJKBOPDINP__u_u_c_u_DisplayClass9_0;
    ::System::Action* IGICEFJPHLD; // 0x10
    ::System::Action* FJOONCCCGCP; // 0x18
    ::RPG::Client::UIController* JONJFNGDLKI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17485320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GFJKBOPDINP* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17485330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GFJKBOPDINP* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFJKBOPDINP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LLOOPKDBJGP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LLOOPKDBJGP { static constexpr ::std::uintptr_t rva = 0x174853A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOOPKDBJGP"; using Fn = Fn_LLOOPKDBJGP; };
    ::System::Void LLOOPKDBJGP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_LLOOPKDBJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_LLOOPKDBJGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJKNNAANGFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJKNNAANGFA { static constexpr ::std::uintptr_t rva = 0x174853F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GJKNNAANGFA"; using Fn = Fn_GJKNNAANGFA; };
    ::System::Boolean GJKNNAANGFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_GJKNNAANGFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_GJKNNAANGFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GJKNNAANGFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GHKIPINMDNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHKIPINMDNE { static constexpr ::std::uintptr_t rva = 0x17485430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GHKIPINMDNE"; using Fn = Fn_GHKIPINMDNE; };
    ::System::Void GHKIPINMDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_GHKIPINMDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_GHKIPINMDNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GHKIPINMDNE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NONJDKKDDLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NONJDKKDDLE { static constexpr ::std::uintptr_t rva = 0x17485470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NONJDKKDDLE"; using Fn = Fn_NONJDKKDDLE; };
    ::System::Void NONJDKKDDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_NONJDKKDDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_NONJDKKDDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NONJDKKDDLE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MCKGCIOFEDI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MCKGCIOFEDI { static constexpr ::std::uintptr_t rva = 0x17485550u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MCKGCIOFEDI"; using Fn = Fn_MCKGCIOFEDI; };
    ::System::Void MCKGCIOFEDI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_MCKGCIOFEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_MCKGCIOFEDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MCKGCIOFEDI(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LAHEAEFEFIA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LAHEAEFEFIA { static constexpr ::std::uintptr_t rva = 0x17485770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LAHEAEFEFIA"; using Fn = Fn_LAHEAEFEFIA; };
    ::System::Void LAHEAEFEFIA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_LAHEAEFEFIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_LAHEAEFEFIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LAHEAEFEFIA(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NNAGLJCMMGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNAGLJCMMGD { static constexpr ::std::uintptr_t rva = 0x174857D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NNAGLJCMMGD"; using Fn = Fn_NNAGLJCMMGD; };
    ::System::Void NNAGLJCMMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_NNAGLJCMMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_NNAGLJCMMGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNAGLJCMMGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GEPLOKBJELD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEPLOKBJELD { static constexpr ::std::uintptr_t rva = 0x17485810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEPLOKBJELD"; using Fn = Fn_GEPLOKBJELD; };
    ::System::Void GEPLOKBJELD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJKBOPDINP_GEPLOKBJELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJKBOPDINP_GEPLOKBJELD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFJKBOPDINP) == 0x28, "GFJKBOPDINP size mismatch");
static_assert(offsetof(GFJKBOPDINP, IGICEFJPHLD) == 0x10, "GFJKBOPDINP.IGICEFJPHLD offset mismatch");
static_assert(offsetof(GFJKBOPDINP, FJOONCCCGCP) == 0x18, "GFJKBOPDINP.FJOONCCCGCP offset mismatch");
static_assert(offsetof(GFJKBOPDINP, JONJFNGDLKI) == 0x20, "GFJKBOPDINP.JONJFNGDLKI offset mismatch");
UNITYSDK_DIAG_POP
