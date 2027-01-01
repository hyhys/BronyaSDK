#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNGPLDGOEAI.h"

#define MKINKBKBAKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E3C40)
#define MKINKBKBAKB_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC9E3C90)
#define MKINKBKBAKB_DHHAGHKLIJI_OFFSET UNITYSDK_OFFSET(0xC9E3CF0)
#define MKINKBKBAKB_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xC9E3E80)
#define MKINKBKBAKB_PEDFLCNLIOC_OFFSET UNITYSDK_OFFSET(0xC9E3EE0)
#define MKINKBKBAKB_OCMKMOHFIID_OFFSET UNITYSDK_OFFSET(0xC9E3F20)
#define MKINKBKBAKB_FHNEEELAEGK_OFFSET UNITYSDK_OFFSET(0xC9E3F90)
#define MKINKBKBAKB_DDGDOBDOMKD_OFFSET UNITYSDK_OFFSET(0xC9E4000)
#define MKINKBKBAKB_KEKMKCBCMGG_OFFSET UNITYSDK_OFFSET(0xC9E40A0)

namespace offsets {
struct MKINKBKBAKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76300u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKOLBAHOOL = 0x18u;
    static constexpr ::std::size_t kField_OOIPOIDNGNN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E3C40u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC9E3C90u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_DHHAGHKLIJI = 0xC9E3CF0u;
    static constexpr int kSlot_DHHAGHKLIJI = 8;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0xC9E3E80u;
    static constexpr int kSlot_POAACIDJOKM = 9;
    static constexpr ::std::uintptr_t kRva_PEDFLCNLIOC = 0xC9E3EE0u;
    static constexpr int kSlot_PEDFLCNLIOC = 12;
    static constexpr ::std::uintptr_t kRva_OCMKMOHFIID = 0xC9E3F20u;
    static constexpr int kSlot_OCMKMOHFIID = 13;
    static constexpr ::std::uintptr_t kRva_FHNEEELAEGK = 0xC9E3F90u;
    static constexpr int kSlot_FHNEEELAEGK = 14;
    static constexpr ::std::uintptr_t kRva_DDGDOBDOMKD = 0xC9E4000u;
    static constexpr int kSlot_DDGDOBDOMKD = 15;
    static constexpr ::std::uintptr_t kRva_KEKMKCBCMGG = 0xC9E40A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKINKBKBAKB_TypeDefinitionIndex = 76300u;
#pragma pack(push, 1)
class MKINKBKBAKB : public ::GNGPLDGOEAI {
public:
    ::RPG::Client::MonoExUICamera__CameraOutInfo* IDKOLBAHOOL; // 0x18
    ::System::Boolean OOIPOIDNGNN; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoExUICamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC9E3C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_DHHAGHKLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHHAGHKLIJI { static constexpr ::std::uintptr_t rva = 0xC9E3CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DHHAGHKLIJI"; using Fn = Fn_DHHAGHKLIJI; };
    ::System::Void DHHAGHKLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_DHHAGHKLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_DHHAGHKLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHHAGHKLIJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0xC9E3E80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PEDFLCNLIOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEDFLCNLIOC { static constexpr ::std::uintptr_t rva = 0xC9E3EE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PEDFLCNLIOC"; using Fn = Fn_PEDFLCNLIOC; };
    ::System::Void PEDFLCNLIOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_PEDFLCNLIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_PEDFLCNLIOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEDFLCNLIOC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OCMKMOHFIID = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OCMKMOHFIID { static constexpr ::std::uintptr_t rva = 0xC9E3F20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OCMKMOHFIID"; using Fn = Fn_OCMKMOHFIID; };
    ::System::Void OCMKMOHFIID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_OCMKMOHFIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_OCMKMOHFIID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OCMKMOHFIID(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FHNEEELAEGK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHNEEELAEGK { static constexpr ::std::uintptr_t rva = 0xC9E3F90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FHNEEELAEGK"; using Fn = Fn_FHNEEELAEGK; };
    ::System::Void FHNEEELAEGK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_FHNEEELAEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_FHNEEELAEGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHNEEELAEGK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_DDGDOBDOMKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDGDOBDOMKD { static constexpr ::std::uintptr_t rva = 0xC9E4000u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DDGDOBDOMKD"; using Fn = Fn_DDGDOBDOMKD; };
    ::System::Void DDGDOBDOMKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_DDGDOBDOMKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_DDGDOBDOMKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DDGDOBDOMKD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_KEKMKCBCMGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEKMKCBCMGG { static constexpr ::std::uintptr_t rva = 0xC9E40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKMKCBCMGG"; using Fn = Fn_KEKMKCBCMGG; };
    ::System::Boolean KEKMKCBCMGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKINKBKBAKB_KEKMKCBCMGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKINKBKBAKB_KEKMKCBCMGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKINKBKBAKB) == 0x28, "MKINKBKBAKB size mismatch");
static_assert(offsetof(MKINKBKBAKB, IDKOLBAHOOL) == 0x18, "MKINKBKBAKB.IDKOLBAHOOL offset mismatch");
static_assert(offsetof(MKINKBKBAKB, OOIPOIDNGNN) == 0x20, "MKINKBKBAKB.OOIPOIDNGNN offset mismatch");
UNITYSDK_DIAG_POP
