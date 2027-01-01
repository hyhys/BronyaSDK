#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHLLAIAEFGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B3240)
#define LHLLAIAEFGK_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0xC6B2D80)
#define LHLLAIAEFGK_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0xC6B2DC0)
#define LHLLAIAEFGK_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0xC6B3080)
#define LHLLAIAEFGK_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0xC6B3140)
#define LHLLAIAEFGK_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0xC6B31A0)
#define LHLLAIAEFGK_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0xC6B31E0)

namespace offsets {
struct LHLLAIAEFGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62911u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B3240u;
    static constexpr ::std::uintptr_t kRva_GJKNNAANGFA = 0xC6B2D80u;
    static constexpr int kSlot_GJKNNAANGFA = 4;
    static constexpr ::std::uintptr_t kRva_GHKIPINMDNE = 0xC6B2DC0u;
    static constexpr int kSlot_GHKIPINMDNE = 5;
    static constexpr ::std::uintptr_t kRva_NONJDKKDDLE = 0xC6B3080u;
    static constexpr int kSlot_NONJDKKDDLE = 6;
    static constexpr ::std::uintptr_t kRva_MCKGCIOFEDI = 0xC6B3140u;
    static constexpr int kSlot_MCKGCIOFEDI = 7;
    static constexpr ::std::uintptr_t kRva_NNAGLJCMMGD = 0xC6B31A0u;
    static constexpr int kSlot_NNAGLJCMMGD = 8;
    static constexpr ::std::uintptr_t kRva_LAHEAEFEFIA = 0xC6B31E0u;
    static constexpr int kSlot_LAHEAEFEFIA = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHLLAIAEFGK_TypeDefinitionIndex = 62911u;
#pragma pack(push, 1)
class LHLLAIAEFGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLLAIAEFGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLLAIAEFGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJKNNAANGFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJKNNAANGFA { static constexpr ::std::uintptr_t rva = 0xC6B2D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GJKNNAANGFA"; using Fn = Fn_GJKNNAANGFA; };
    ::System::Boolean GJKNNAANGFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLLAIAEFGK_GJKNNAANGFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLLAIAEFGK_GJKNNAANGFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GJKNNAANGFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GHKIPINMDNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHKIPINMDNE { static constexpr ::std::uintptr_t rva = 0xC6B2DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GHKIPINMDNE"; using Fn = Fn_GHKIPINMDNE; };
    ::System::Void GHKIPINMDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLLAIAEFGK_GHKIPINMDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLLAIAEFGK_GHKIPINMDNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GHKIPINMDNE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NONJDKKDDLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NONJDKKDDLE { static constexpr ::std::uintptr_t rva = 0xC6B3080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NONJDKKDDLE"; using Fn = Fn_NONJDKKDDLE; };
    ::System::Void NONJDKKDDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLLAIAEFGK_NONJDKKDDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLLAIAEFGK_NONJDKKDDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NONJDKKDDLE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MCKGCIOFEDI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MCKGCIOFEDI { static constexpr ::std::uintptr_t rva = 0xC6B3140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MCKGCIOFEDI"; using Fn = Fn_MCKGCIOFEDI; };
    ::System::Void MCKGCIOFEDI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLLAIAEFGK_MCKGCIOFEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLLAIAEFGK_MCKGCIOFEDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MCKGCIOFEDI(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NNAGLJCMMGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNAGLJCMMGD { static constexpr ::std::uintptr_t rva = 0xC6B31A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NNAGLJCMMGD"; using Fn = Fn_NNAGLJCMMGD; };
    ::System::Void NNAGLJCMMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLLAIAEFGK_NNAGLJCMMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLLAIAEFGK_NNAGLJCMMGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNAGLJCMMGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LAHEAEFEFIA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LAHEAEFEFIA { static constexpr ::std::uintptr_t rva = 0xC6B31E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LAHEAEFEFIA"; using Fn = Fn_LAHEAEFEFIA; };
    ::System::Void LAHEAEFEFIA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLLAIAEFGK_LAHEAEFEFIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLLAIAEFGK_LAHEAEFEFIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LAHEAEFEFIA(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHLLAIAEFGK) == 0x10, "LHLLAIAEFGK size mismatch");
UNITYSDK_DIAG_POP
