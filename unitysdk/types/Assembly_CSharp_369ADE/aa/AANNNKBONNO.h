#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cb/CBPDACMBHGL.h"

#define AANNNKBONNO_CTOR_OFFSET UNITYSDK_OFFSET(0xBA81860)
#define AANNNKBONNO_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0xBA81870)
#define AANNNKBONNO_NAOFMBFAHIM_OFFSET UNITYSDK_OFFSET(0xBA818B0)
#define AANNNKBONNO_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0xBA81900)
#define AANNNKBONNO_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0xBA81C70)
#define AANNNKBONNO_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0xBA81D40)
#define AANNNKBONNO_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0xBA81DA0)
#define AANNNKBONNO_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0xBA81E00)
#define AANNNKBONNO_OLENGDCIONA_OFFSET UNITYSDK_OFFSET(0xBA81C00)

namespace offsets {
struct AANNNKBONNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69525u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x10u;
    static constexpr ::std::size_t kField_JONJFNGDLKI = 0x18u;
    static constexpr ::std::size_t kField_NJADNHMJJBC = 0x20u;
    static constexpr ::std::size_t kField_HMBNCIFGFEO = 0x24u;
    static constexpr ::std::size_t kField_CIFLCHMOJGE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA81860u;
    static constexpr ::std::uintptr_t kRva_GJKNNAANGFA = 0xBA81870u;
    static constexpr int kSlot_GJKNNAANGFA = 4;
    static constexpr ::std::uintptr_t kRva_NAOFMBFAHIM = 0xBA818B0u;
    static constexpr ::std::uintptr_t kRva_GHKIPINMDNE = 0xBA81900u;
    static constexpr int kSlot_GHKIPINMDNE = 5;
    static constexpr ::std::uintptr_t kRva_NONJDKKDDLE = 0xBA81C70u;
    static constexpr int kSlot_NONJDKKDDLE = 6;
    static constexpr ::std::uintptr_t kRva_MCKGCIOFEDI = 0xBA81D40u;
    static constexpr int kSlot_MCKGCIOFEDI = 7;
    static constexpr ::std::uintptr_t kRva_NNAGLJCMMGD = 0xBA81DA0u;
    static constexpr int kSlot_NNAGLJCMMGD = 8;
    static constexpr ::std::uintptr_t kRva_LAHEAEFEFIA = 0xBA81E00u;
    static constexpr int kSlot_LAHEAEFEFIA = 9;
    static constexpr ::std::uintptr_t kRva_OLENGDCIONA = 0xBA81C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AANNNKBONNO_TypeDefinitionIndex = 69525u;
#pragma pack(push, 1)
class AANNNKBONNO : public ::Il2CppObject {
public:
    ::System::Action* CIFOILLJFNF; // 0x10
    ::RPG::Client::UIController* JONJFNGDLKI; // 0x18
    ::CBPDACMBHGL NJADNHMJJBC; // 0x20
    ::System::UInt32 HMBNCIFGFEO; // 0x24
    ::System::Boolean CIFLCHMOJGE; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::CBPDACMBHGL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA81860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::UInt32 a2, ::CBPDACMBHGL a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::CBPDACMBHGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GJKNNAANGFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJKNNAANGFA { static constexpr ::std::uintptr_t rva = 0xBA81870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GJKNNAANGFA"; using Fn = Fn_GJKNNAANGFA; };
    ::System::Boolean GJKNNAANGFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_GJKNNAANGFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_GJKNNAANGFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GJKNNAANGFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NAOFMBFAHIM = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NAOFMBFAHIM { static constexpr ::std::uintptr_t rva = 0xBA818B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOFMBFAHIM"; using Fn = Fn_NAOFMBFAHIM; };
    ::System::Void NAOFMBFAHIM(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_NAOFMBFAHIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_NAOFMBFAHIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHKIPINMDNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHKIPINMDNE { static constexpr ::std::uintptr_t rva = 0xBA81900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GHKIPINMDNE"; using Fn = Fn_GHKIPINMDNE; };
    ::System::Void GHKIPINMDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_GHKIPINMDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_GHKIPINMDNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GHKIPINMDNE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NONJDKKDDLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NONJDKKDDLE { static constexpr ::std::uintptr_t rva = 0xBA81C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NONJDKKDDLE"; using Fn = Fn_NONJDKKDDLE; };
    ::System::Void NONJDKKDDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_NONJDKKDDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_NONJDKKDDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NONJDKKDDLE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MCKGCIOFEDI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MCKGCIOFEDI { static constexpr ::std::uintptr_t rva = 0xBA81D40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MCKGCIOFEDI"; using Fn = Fn_MCKGCIOFEDI; };
    ::System::Void MCKGCIOFEDI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_MCKGCIOFEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_MCKGCIOFEDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MCKGCIOFEDI(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NNAGLJCMMGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNAGLJCMMGD { static constexpr ::std::uintptr_t rva = 0xBA81DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NNAGLJCMMGD"; using Fn = Fn_NNAGLJCMMGD; };
    ::System::Void NNAGLJCMMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_NNAGLJCMMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_NNAGLJCMMGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNAGLJCMMGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LAHEAEFEFIA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LAHEAEFEFIA { static constexpr ::std::uintptr_t rva = 0xBA81E00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LAHEAEFEFIA"; using Fn = Fn_LAHEAEFEFIA; };
    ::System::Void LAHEAEFEFIA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_LAHEAEFEFIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_LAHEAEFEFIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LAHEAEFEFIA(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OLENGDCIONA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OLENGDCIONA { static constexpr ::std::uintptr_t rva = 0xBA81C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLENGDCIONA"; using Fn = Fn_OLENGDCIONA; };
    ::System::String* OLENGDCIONA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANNNKBONNO_OLENGDCIONA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANNNKBONNO_OLENGDCIONA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AANNNKBONNO) == 0x30, "AANNNKBONNO size mismatch");
static_assert(offsetof(AANNNKBONNO, CIFOILLJFNF) == 0x10, "AANNNKBONNO.CIFOILLJFNF offset mismatch");
static_assert(offsetof(AANNNKBONNO, JONJFNGDLKI) == 0x18, "AANNNKBONNO.JONJFNGDLKI offset mismatch");
static_assert(offsetof(AANNNKBONNO, NJADNHMJJBC) == 0x20, "AANNNKBONNO.NJADNHMJJBC offset mismatch");
static_assert(offsetof(AANNNKBONNO, HMBNCIFGFEO) == 0x24, "AANNNKBONNO.HMBNCIFGFEO offset mismatch");
static_assert(offsetof(AANNNKBONNO, CIFLCHMOJGE) == 0x28, "AANNNKBONNO.CIFLCHMOJGE offset mismatch");
UNITYSDK_DIAG_POP
