#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPGMPFKGODJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176085C0)
#define GPGMPFKGODJ_DLJEIFFLAKH_OFFSET UNITYSDK_OFFSET(0x17608730)
#define GPGMPFKGODJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17608790)
#define GPGMPFKGODJ_GPFKBKJFHKG_OFFSET UNITYSDK_OFFSET(0x17608810)
#define GPGMPFKGODJ_HLLAFHCLPEK_OFFSET UNITYSDK_OFFSET(0x17608890)
#define GPGMPFKGODJ_NGGNCBDMMLJ_OFFSET UNITYSDK_OFFSET(0x17608AB0)
#define GPGMPFKGODJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17608C40)
#define GPGMPFKGODJ_OPINPJAKEEJ_OFFSET UNITYSDK_OFFSET(0x176089F0)

namespace offsets {
struct GPGMPFKGODJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58385u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBJNCKODCKM = 0x10u;
    static constexpr ::std::size_t kField_OCAAOJEPEIN = 0x18u;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x20u;
    static constexpr ::std::size_t kField_MMMFKOMGEON = 0x28u;
    static constexpr ::std::size_t kField_NOAGFJLOLAI = 0x2Cu;
    static constexpr ::std::size_t kField_MCLAPLIALEG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176085C0u;
    static constexpr ::std::uintptr_t kRva_DLJEIFFLAKH = 0x17608730u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17608790u;
    static constexpr ::std::uintptr_t kRva_GPFKBKJFHKG = 0x17608810u;
    static constexpr ::std::uintptr_t kRva_HLLAFHCLPEK = 0x17608890u;
    static constexpr ::std::uintptr_t kRva_NGGNCBDMMLJ = 0x17608AB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17608C40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OPINPJAKEEJ = 0x176089F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPGMPFKGODJ_TypeDefinitionIndex = 58385u;
#pragma pack(push, 1)
class GPGMPFKGODJ : public ::Il2CppObject {
public:
    ::DFMJJDEDODL* BBJNCKODCKM; // 0x10
    ::DFMJJDEDODL* OCAAOJEPEIN; // 0x18
    ::DEEJKBIMHAA* OLEEIPHBJKB; // 0x20
    ::System::Boolean MMMFKOMGEON; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::std::uint8_t NOAGFJLOLAI[0x8]; // 0x2C (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t MCLAPLIALEG[0x8]; // 0x34 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEEJKBIMHAA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEEJKBIMHAA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEEJKBIMHAA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLJEIFFLAKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLJEIFFLAKH { static constexpr ::std::uintptr_t rva = 0x17608730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLJEIFFLAKH"; using Fn = Fn_DLJEIFFLAKH; };
    ::System::Void DLJEIFFLAKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_DLJEIFFLAKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_DLJEIFFLAKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17608790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPFKBKJFHKG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GPFKBKJFHKG { static constexpr ::std::uintptr_t rva = 0x17608810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPFKBKJFHKG"; using Fn = Fn_GPFKBKJFHKG; };
    ::System::UInt32 GPFKBKJFHKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_GPFKBKJFHKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_GPFKBKJFHKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLLAFHCLPEK = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HLLAFHCLPEK { static constexpr ::std::uintptr_t rva = 0x17608890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLAFHCLPEK"; using Fn = Fn_HLLAFHCLPEK; };
    ::System::Void HLLAFHCLPEK(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_HLLAFHCLPEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_HLLAFHCLPEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGGNCBDMMLJ = ::System::Void (*)(void*, ::RPG::Client::ReplayCustomData**, const ::MethodInfo*);
    struct Hook_NGGNCBDMMLJ { static constexpr ::std::uintptr_t rva = 0x17608AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGGNCBDMMLJ"; using Fn = Fn_NGGNCBDMMLJ; };
    ::System::Void NGGNCBDMMLJ(::RPG::Client::ReplayCustomData** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_NGGNCBDMMLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ReplayCustomData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_NGGNCBDMMLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17608C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPINPJAKEEJ = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPINPJAKEEJ { static constexpr ::std::uintptr_t rva = 0x176089F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPINPJAKEEJ"; using Fn = Fn_OPINPJAKEEJ; };
    ::System::UInt32 OPINPJAKEEJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGMPFKGODJ_OPINPJAKEEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGMPFKGODJ_OPINPJAKEEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPGMPFKGODJ) == 0x40, "GPGMPFKGODJ size mismatch");
static_assert(offsetof(GPGMPFKGODJ, BBJNCKODCKM) == 0x10, "GPGMPFKGODJ.BBJNCKODCKM offset mismatch");
static_assert(offsetof(GPGMPFKGODJ, OCAAOJEPEIN) == 0x18, "GPGMPFKGODJ.OCAAOJEPEIN offset mismatch");
static_assert(offsetof(GPGMPFKGODJ, OLEEIPHBJKB) == 0x20, "GPGMPFKGODJ.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(GPGMPFKGODJ, MMMFKOMGEON) == 0x28, "GPGMPFKGODJ.MMMFKOMGEON offset mismatch");
static_assert(offsetof(GPGMPFKGODJ, NOAGFJLOLAI) == 0x2C, "GPGMPFKGODJ.NOAGFJLOLAI offset mismatch");
static_assert(offsetof(GPGMPFKGODJ, MCLAPLIALEG) == 0x34, "GPGMPFKGODJ.MCLAPLIALEG offset mismatch");
UNITYSDK_DIAG_POP
