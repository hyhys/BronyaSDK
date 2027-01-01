#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/la/LALBLAEPFPD.h"

#define MGCHEJEFIAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC94CE90)
#define MGCHEJEFIAD_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xC94CED0)
#define MGCHEJEFIAD_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xC94D130)
#define MGCHEJEFIAD_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xC94D1E0)
#define MGCHEJEFIAD_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xC94D220)
#define MGCHEJEFIAD_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0xC94D2A0)
#define MGCHEJEFIAD_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xC94D3E0)
#define MGCHEJEFIAD_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xC94D4C0)
#define MGCHEJEFIAD_ACIFMOFEGFB_OFFSET UNITYSDK_OFFSET(0xC94D360)

namespace offsets {
struct MGCHEJEFIAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51711u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x80u;
    static constexpr ::std::size_t kField_FLEHEFOIANL = 0x88u;
    static constexpr ::std::size_t kField_HKFDJHILNPO = 0x90u;
    static constexpr ::std::size_t kField_IBAJILFAFMH = 0x91u;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x94u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94CE90u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0xC94CED0u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0xC94D130u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0xC94D1E0u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0xC94D220u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_MEAPBCFCFEO = 0xC94D2A0u;
    static constexpr int kSlot_MEAPBCFCFEO = 14;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0xC94D3E0u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0xC94D4C0u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
    static constexpr ::std::uintptr_t kRva_ACIFMOFEGFB = 0xC94D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGCHEJEFIAD_TypeDefinitionIndex = 51711u;
#pragma pack(push, 1)
class MGCHEJEFIAD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x70];
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x80
    ::RPG::Client::QuadricBezier* FLEHEFOIANL; // 0x88
    ::System::Boolean HKFDJHILNPO; // 0x90
    ::System::Boolean IBAJILFAFMH; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::System::Single PBLGHIGPEIP; // 0x94
    ::System::Single HBDJCFFDGDD; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LALBLAEPFPD, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LALBLAEPFPD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LALBLAEPFPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0xC94CED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0xC94D130u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0xC94D1E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0xC94D220u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MEAPBCFCFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEAPBCFCFEO { static constexpr ::std::uintptr_t rva = 0xC94D2A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEAPBCFCFEO"; using Fn = Fn_MEAPBCFCFEO; };
    ::System::Void MEAPBCFCFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_MEAPBCFCFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_MEAPBCFCFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEAPBCFCFEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0xC94D3E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0xC94D4C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ACIFMOFEGFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACIFMOFEGFB { static constexpr ::std::uintptr_t rva = 0xC94D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACIFMOFEGFB"; using Fn = Fn_ACIFMOFEGFB; };
    ::System::Void ACIFMOFEGFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCHEJEFIAD_ACIFMOFEGFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCHEJEFIAD_ACIFMOFEGFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGCHEJEFIAD) == 0xA0, "MGCHEJEFIAD size mismatch");
static_assert(offsetof(MGCHEJEFIAD, PMOJILOJEPE) == 0x80, "MGCHEJEFIAD.PMOJILOJEPE offset mismatch");
static_assert(offsetof(MGCHEJEFIAD, FLEHEFOIANL) == 0x88, "MGCHEJEFIAD.FLEHEFOIANL offset mismatch");
static_assert(offsetof(MGCHEJEFIAD, HKFDJHILNPO) == 0x90, "MGCHEJEFIAD.HKFDJHILNPO offset mismatch");
static_assert(offsetof(MGCHEJEFIAD, IBAJILFAFMH) == 0x91, "MGCHEJEFIAD.IBAJILFAFMH offset mismatch");
static_assert(offsetof(MGCHEJEFIAD, PBLGHIGPEIP) == 0x94, "MGCHEJEFIAD.PBLGHIGPEIP offset mismatch");
static_assert(offsetof(MGCHEJEFIAD, HBDJCFFDGDD) == 0x98, "MGCHEJEFIAD.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
