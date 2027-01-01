#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOHIECMPFOB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA87B30)
#define MOHIECMPFOB_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0xCA87B70)
#define MOHIECMPFOB_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0xCA87BB0)
#define MOHIECMPFOB_OBCCIBDNLML_OFFSET UNITYSDK_OFFSET(0xCA87D20)
#define MOHIECMPFOB_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0xCA87D70)
#define MOHIECMPFOB_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0xCA87E40)
#define MOHIECMPFOB_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0xCA87EA0)
#define MOHIECMPFOB_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0xCA87EE0)

namespace offsets {
struct MOHIECMPFOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62924u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JONJFNGDLKI = 0x10u;
    static constexpr ::std::size_t kField_KBAIDFMELHL = 0x18u;
    static constexpr ::std::size_t kField_GJELMKNIJCM = 0x20u;
    static constexpr ::std::size_t kField_PLAFGMADPMC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA87B30u;
    static constexpr ::std::uintptr_t kRva_GJKNNAANGFA = 0xCA87B70u;
    static constexpr int kSlot_GJKNNAANGFA = 4;
    static constexpr ::std::uintptr_t kRva_GHKIPINMDNE = 0xCA87BB0u;
    static constexpr int kSlot_GHKIPINMDNE = 5;
    static constexpr ::std::uintptr_t kRva_OBCCIBDNLML = 0xCA87D20u;
    static constexpr ::std::uintptr_t kRva_NONJDKKDDLE = 0xCA87D70u;
    static constexpr int kSlot_NONJDKKDDLE = 6;
    static constexpr ::std::uintptr_t kRva_MCKGCIOFEDI = 0xCA87E40u;
    static constexpr int kSlot_MCKGCIOFEDI = 7;
    static constexpr ::std::uintptr_t kRva_NNAGLJCMMGD = 0xCA87EA0u;
    static constexpr int kSlot_NNAGLJCMMGD = 8;
    static constexpr ::std::uintptr_t kRva_LAHEAEFEFIA = 0xCA87EE0u;
    static constexpr int kSlot_LAHEAEFEFIA = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOHIECMPFOB_TypeDefinitionIndex = 62924u;
#pragma pack(push, 1)
class MOHIECMPFOB : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* JONJFNGDLKI; // 0x10
    ::System::String* KBAIDFMELHL; // 0x18
    ::System::String* GJELMKNIJCM; // 0x20
    ::System::Boolean PLAFGMADPMC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA87B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJKNNAANGFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJKNNAANGFA { static constexpr ::std::uintptr_t rva = 0xCA87B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GJKNNAANGFA"; using Fn = Fn_GJKNNAANGFA; };
    ::System::Boolean GJKNNAANGFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_GJKNNAANGFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_GJKNNAANGFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GJKNNAANGFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GHKIPINMDNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHKIPINMDNE { static constexpr ::std::uintptr_t rva = 0xCA87BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GHKIPINMDNE"; using Fn = Fn_GHKIPINMDNE; };
    ::System::Void GHKIPINMDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_GHKIPINMDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_GHKIPINMDNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GHKIPINMDNE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OBCCIBDNLML = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OBCCIBDNLML { static constexpr ::std::uintptr_t rva = 0xCA87D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCCIBDNLML"; using Fn = Fn_OBCCIBDNLML; };
    ::System::Void OBCCIBDNLML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_OBCCIBDNLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_OBCCIBDNLML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NONJDKKDDLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NONJDKKDDLE { static constexpr ::std::uintptr_t rva = 0xCA87D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NONJDKKDDLE"; using Fn = Fn_NONJDKKDDLE; };
    ::System::Void NONJDKKDDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_NONJDKKDDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_NONJDKKDDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NONJDKKDDLE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MCKGCIOFEDI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MCKGCIOFEDI { static constexpr ::std::uintptr_t rva = 0xCA87E40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MCKGCIOFEDI"; using Fn = Fn_MCKGCIOFEDI; };
    ::System::Void MCKGCIOFEDI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_MCKGCIOFEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_MCKGCIOFEDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MCKGCIOFEDI(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NNAGLJCMMGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNAGLJCMMGD { static constexpr ::std::uintptr_t rva = 0xCA87EA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NNAGLJCMMGD"; using Fn = Fn_NNAGLJCMMGD; };
    ::System::Void NNAGLJCMMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_NNAGLJCMMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_NNAGLJCMMGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNAGLJCMMGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LAHEAEFEFIA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LAHEAEFEFIA { static constexpr ::std::uintptr_t rva = 0xCA87EE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LAHEAEFEFIA"; using Fn = Fn_LAHEAEFEFIA; };
    ::System::Void LAHEAEFEFIA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOHIECMPFOB_LAHEAEFEFIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOHIECMPFOB_LAHEAEFEFIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LAHEAEFEFIA(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOHIECMPFOB) == 0x30, "MOHIECMPFOB size mismatch");
static_assert(offsetof(MOHIECMPFOB, JONJFNGDLKI) == 0x10, "MOHIECMPFOB.JONJFNGDLKI offset mismatch");
static_assert(offsetof(MOHIECMPFOB, KBAIDFMELHL) == 0x18, "MOHIECMPFOB.KBAIDFMELHL offset mismatch");
static_assert(offsetof(MOHIECMPFOB, GJELMKNIJCM) == 0x20, "MOHIECMPFOB.GJELMKNIJCM offset mismatch");
static_assert(offsetof(MOHIECMPFOB, PLAFGMADPMC) == 0x28, "MOHIECMPFOB.PLAFGMADPMC offset mismatch");
UNITYSDK_DIAG_POP
