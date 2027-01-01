#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFNHLMGKJLC.h"

#define MEHINBDPFCF_CTOR_OFFSET UNITYSDK_OFFSET(0xC904070)
#define MEHINBDPFCF_DJFGBABPKKK_OFFSET UNITYSDK_OFFSET(0xC904060)
#define MEHINBDPFCF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC9040A0)
#define MEHINBDPFCF_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xC904150)
#define MEHINBDPFCF_ANHDEECJEIO_OFFSET UNITYSDK_OFFSET(0xC9041A0)
#define MEHINBDPFCF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC904200)

namespace offsets {
struct MEHINBDPFCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51132u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGIKBAKNMKG = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC904070u;
    static constexpr ::std::uintptr_t kRva_DJFGBABPKKK = 0xC904060u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC9040A0u;
    static constexpr int kSlot_KHGIKBFDLFB = 30;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xC904150u;
    static constexpr int kSlot_KAOLPGACCID = 33;
    static constexpr ::std::uintptr_t kRva_ANHDEECJEIO = 0xC9041A0u;
    static constexpr int kSlot_ANHDEECJEIO = 36;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC904200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEHINBDPFCF_TypeDefinitionIndex = 51132u;
#pragma pack(push, 1)
class MEHINBDPFCF : public ::BFNHLMGKJLC {
public:
    ::System::Int32 JGIKBAKNMKG; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC904070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHINBDPFCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHINBDPFCF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJFGBABPKKK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJFGBABPKKK { static constexpr ::std::uintptr_t rva = 0xC904060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFGBABPKKK"; using Fn = Fn_DJFGBABPKKK; };
    ::System::Int32 DJFGBABPKKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHINBDPFCF_DJFGBABPKKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHINBDPFCF_DJFGBABPKKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC9040A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHINBDPFCF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHINBDPFCF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xC904150u; static constexpr int slot = 33; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHINBDPFCF_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHINBDPFCF_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOLPGACCID() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_ANHDEECJEIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANHDEECJEIO { static constexpr ::std::uintptr_t rva = 0xC9041A0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "ANHDEECJEIO"; using Fn = Fn_ANHDEECJEIO; };
    ::System::Void ANHDEECJEIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHINBDPFCF_ANHDEECJEIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHINBDPFCF_ANHDEECJEIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ANHDEECJEIO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_ACMKLFOMPFC = ::MEHINBDPFCF* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC904200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::MEHINBDPFCF* ACMKLFOMPFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEHINBDPFCF_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEHINBDPFCF* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEHINBDPFCF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEHINBDPFCF) == 0x60, "MEHINBDPFCF size mismatch");
static_assert(offsetof(MEHINBDPFCF, JGIKBAKNMKG) == 0x58, "MEHINBDPFCF.JGIKBAKNMKG offset mismatch");
UNITYSDK_DIAG_POP
