#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDEFDGMFCJC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BE220)
#define KDEFDGMFCJC_FBPPBIJFFBL_OFFSET UNITYSDK_OFFSET(0xC2BE270)
#define KDEFDGMFCJC_JEGBJJLOJOJ_OFFSET UNITYSDK_OFFSET(0xC2BE280)
#define KDEFDGMFCJC_INFDLCJEKHP_OFFSET UNITYSDK_OFFSET(0xC2BE2D0)
#define KDEFDGMFCJC_AKGDJFOAPDO_OFFSET UNITYSDK_OFFSET(0xC2BE320)
#define KDEFDGMFCJC_FMEDHOKIGCJ_OFFSET UNITYSDK_OFFSET(0xC2BE370)
#define KDEFDGMFCJC_BMNHIENNCOK_OFFSET UNITYSDK_OFFSET(0xC2BE3C0)
#define KDEFDGMFCJC_PKGGJLHGPBH_OFFSET UNITYSDK_OFFSET(0xC2BE410)
#define KDEFDGMFCJC_GPMFNHOBIDI_OFFSET UNITYSDK_OFFSET(0xC2BE460)

namespace offsets {
struct KDEFDGMFCJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GELEBNBBPFN = 0x10u;
    static constexpr ::std::size_t kField_FLMMJGDFLPA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2BE220u;
    static constexpr ::std::uintptr_t kRva_FBPPBIJFFBL = 0xC2BE270u;
    static constexpr int kSlot_FBPPBIJFFBL = 11;
    static constexpr ::std::uintptr_t kRva_JEGBJJLOJOJ = 0xC2BE280u;
    static constexpr int kSlot_JEGBJJLOJOJ = 4;
    static constexpr ::std::uintptr_t kRva_INFDLCJEKHP = 0xC2BE2D0u;
    static constexpr int kSlot_INFDLCJEKHP = 5;
    static constexpr ::std::uintptr_t kRva_AKGDJFOAPDO = 0xC2BE320u;
    static constexpr int kSlot_AKGDJFOAPDO = 6;
    static constexpr ::std::uintptr_t kRva_FMEDHOKIGCJ = 0xC2BE370u;
    static constexpr int kSlot_FMEDHOKIGCJ = 7;
    static constexpr ::std::uintptr_t kRva_BMNHIENNCOK = 0xC2BE3C0u;
    static constexpr int kSlot_BMNHIENNCOK = 8;
    static constexpr ::std::uintptr_t kRva_PKGGJLHGPBH = 0xC2BE410u;
    static constexpr int kSlot_PKGGJLHGPBH = 9;
    static constexpr ::std::uintptr_t kRva_GPMFNHOBIDI = 0xC2BE460u;
    static constexpr int kSlot_GPMFNHOBIDI = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDEFDGMFCJC_TypeDefinitionIndex = 51023u;
#pragma pack(push, 1)
class KDEFDGMFCJC : public ::Il2CppObject {
public:
    ::Il2CppObject* GELEBNBBPFN; // 0x10
    ::GLGIDONBIMD* FLMMJGDFLPA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2BE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBPPBIJFFBL = ::IOJHOEOABKB* (*)(void*, const ::MethodInfo*);
    struct Hook_FBPPBIJFFBL { static constexpr ::std::uintptr_t rva = 0xC2BE270u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FBPPBIJFFBL"; using Fn = Fn_FBPPBIJFFBL; };
    ::IOJHOEOABKB* FBPPBIJFFBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_FBPPBIJFFBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJHOEOABKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_FBPPBIJFFBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IOJHOEOABKB* CallVirtual_FBPPBIJFFBL() {
        return ::unitysdk::invoke_virtual<::IOJHOEOABKB*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JEGBJJLOJOJ = ::System::Void (*)(void*, ::IDBHLOCKPJL*, const ::MethodInfo*);
    struct Hook_JEGBJJLOJOJ { static constexpr ::std::uintptr_t rva = 0xC2BE280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JEGBJJLOJOJ"; using Fn = Fn_JEGBJJLOJOJ; };
    ::System::Void JEGBJJLOJOJ(::IDBHLOCKPJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_JEGBJJLOJOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDBHLOCKPJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_JEGBJJLOJOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JEGBJJLOJOJ(::IDBHLOCKPJL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_INFDLCJEKHP = ::System::Void (*)(void*, ::IDBHLOCKPJL*, const ::MethodInfo*);
    struct Hook_INFDLCJEKHP { static constexpr ::std::uintptr_t rva = 0xC2BE2D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "INFDLCJEKHP"; using Fn = Fn_INFDLCJEKHP; };
    ::System::Void INFDLCJEKHP(::IDBHLOCKPJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_INFDLCJEKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDBHLOCKPJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_INFDLCJEKHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_INFDLCJEKHP(::IDBHLOCKPJL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AKGDJFOAPDO = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_AKGDJFOAPDO { static constexpr ::std::uintptr_t rva = 0xC2BE320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AKGDJFOAPDO"; using Fn = Fn_AKGDJFOAPDO; };
    ::System::Void AKGDJFOAPDO(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_AKGDJFOAPDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_AKGDJFOAPDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AKGDJFOAPDO(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FMEDHOKIGCJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FMEDHOKIGCJ { static constexpr ::std::uintptr_t rva = 0xC2BE370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FMEDHOKIGCJ"; using Fn = Fn_FMEDHOKIGCJ; };
    ::System::Void FMEDHOKIGCJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_FMEDHOKIGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_FMEDHOKIGCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FMEDHOKIGCJ(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BMNHIENNCOK = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_BMNHIENNCOK { static constexpr ::std::uintptr_t rva = 0xC2BE3C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BMNHIENNCOK"; using Fn = Fn_BMNHIENNCOK; };
    ::System::Void BMNHIENNCOK(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_BMNHIENNCOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_BMNHIENNCOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BMNHIENNCOK(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PKGGJLHGPBH = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_PKGGJLHGPBH { static constexpr ::std::uintptr_t rva = 0xC2BE410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PKGGJLHGPBH"; using Fn = Fn_PKGGJLHGPBH; };
    ::System::Void PKGGJLHGPBH(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_PKGGJLHGPBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_PKGGJLHGPBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKGGJLHGPBH(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GPMFNHOBIDI = ::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_GPMFNHOBIDI { static constexpr ::std::uintptr_t rva = 0xC2BE460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GPMFNHOBIDI"; using Fn = Fn_GPMFNHOBIDI; };
    ::System::Void GPMFNHOBIDI(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEFDGMFCJC_GPMFNHOBIDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEFDGMFCJC_GPMFNHOBIDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GPMFNHOBIDI(::MEIGMBOLDOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDEFDGMFCJC) == 0x20, "KDEFDGMFCJC size mismatch");
static_assert(offsetof(KDEFDGMFCJC, GELEBNBBPFN) == 0x10, "KDEFDGMFCJC.GELEBNBBPFN offset mismatch");
static_assert(offsetof(KDEFDGMFCJC, FLMMJGDFLPA) == 0x18, "KDEFDGMFCJC.FLMMJGDFLPA offset mismatch");
UNITYSDK_DIAG_POP
