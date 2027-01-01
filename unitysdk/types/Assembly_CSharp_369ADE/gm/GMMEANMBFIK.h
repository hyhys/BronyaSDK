#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMMEANMBFIK__FadeState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJCHLFOFENJ.h"

#define GMMEANMBFIK_CTOR_OFFSET UNITYSDK_OFFSET(0x17576670)
#define GMMEANMBFIK_KNCBOBBHLJD_OFFSET UNITYSDK_OFFSET(0x175766B0)
#define GMMEANMBFIK_HCMLIDEEHMC_OFFSET UNITYSDK_OFFSET(0x175767C0)
#define GMMEANMBFIK_GOIIKOFKJNB_OFFSET UNITYSDK_OFFSET(0x17576840)
#define GMMEANMBFIK_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x17576890)
#define GMMEANMBFIK_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0x17576950)
#define GMMEANMBFIK_CMCCHFLAOOE_OFFSET UNITYSDK_OFFSET(0x17576900)
#define GMMEANMBFIK_FFGLFENEBPF_OFFSET UNITYSDK_OFFSET(0x175769C0)
#define GMMEANMBFIK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17576A10)
#define GMMEANMBFIK_GHMDACLBDHL_OFFSET UNITYSDK_OFFSET(0x17576BB0)
#define GMMEANMBFIK_PLNBBGBECMO_OFFSET UNITYSDK_OFFSET(0x17576E60)
#define GMMEANMBFIK_PLPPPMHNOEP_OFFSET UNITYSDK_OFFSET(0x17576A90)

namespace offsets {
struct GMMEANMBFIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63337u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBHOKIKBGEI = 0xD0u;
    static constexpr ::std::size_t kField_CJCMJAECEKN = 0xD4u;
    static constexpr ::std::size_t kField_GCAEJDGONEP = 0xD5u;
    static constexpr ::std::size_t kField_OKFMABJGOPI = 0xD8u;
    static constexpr ::std::size_t kField_MODIMDALIKJ = 0xDCu;
    static constexpr ::std::size_t kField_JBGFIMKKNFP = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17576670u;
    static constexpr ::std::uintptr_t kRva_KNCBOBBHLJD = 0x175766B0u;
    static constexpr ::std::uintptr_t kRva_HCMLIDEEHMC = 0x175767C0u;
    static constexpr ::std::uintptr_t kRva_GOIIKOFKJNB = 0x17576840u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x17576890u;
    static constexpr ::std::uintptr_t kRva_MONODNDCLJI = 0x17576950u;
    static constexpr ::std::uintptr_t kRva_CMCCHFLAOOE = 0x17576900u;
    static constexpr ::std::uintptr_t kRva_FFGLFENEBPF = 0x175769C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17576A10u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_GHMDACLBDHL = 0x17576BB0u;
    static constexpr int kSlot_GHMDACLBDHL = 4;
    static constexpr ::std::uintptr_t kRva_PLNBBGBECMO = 0x17576E60u;
    static constexpr int kSlot_PLNBBGBECMO = 6;
    static constexpr ::std::uintptr_t kRva_PLPPPMHNOEP = 0x17576A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMMEANMBFIK_TypeDefinitionIndex = 63337u;
#pragma pack(push, 1)
class GMMEANMBFIK : public ::KJCHLFOFENJ {
public:
    using FadeState = ::GMMEANMBFIK__FadeState;
    ::System::Single MBHOKIKBGEI; // 0xD0
    ::System::Boolean CJCMJAECEKN; // 0xD4
    ::System::Boolean GCAEJDGONEP; // 0xD5
    ::std::uint8_t _pad_0xD6[0x2];
    ::System::Single OKFMABJGOPI; // 0xD8
    ::System::Single MODIMDALIKJ; // 0xDC
    ::GMMEANMBFIK__FadeState JBGFIMKKNFP; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::VCameraShakeV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17576670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::VCameraShakeV2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraShakeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNCBOBBHLJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNCBOBBHLJD { static constexpr ::std::uintptr_t rva = 0x175766B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCBOBBHLJD"; using Fn = Fn_KNCBOBBHLJD; };
    ::System::Void KNCBOBBHLJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_KNCBOBBHLJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_KNCBOBBHLJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCMLIDEEHMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCMLIDEEHMC { static constexpr ::std::uintptr_t rva = 0x175767C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCMLIDEEHMC"; using Fn = Fn_HCMLIDEEHMC; };
    ::System::Void HCMLIDEEHMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_HCMLIDEEHMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_HCMLIDEEHMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIIKOFKJNB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOIIKOFKJNB { static constexpr ::std::uintptr_t rva = 0x17576840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIIKOFKJNB"; using Fn = Fn_GOIIKOFKJNB; };
    ::System::Void GOIIKOFKJNB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_GOIIKOFKJNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_GOIIKOFKJNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x17576890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MONODNDCLJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MONODNDCLJI { static constexpr ::std::uintptr_t rva = 0x17576950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONODNDCLJI"; using Fn = Fn_MONODNDCLJI; };
    ::System::Void MONODNDCLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_MONODNDCLJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_MONODNDCLJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMCCHFLAOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMCCHFLAOOE { static constexpr ::std::uintptr_t rva = 0x17576900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMCCHFLAOOE"; using Fn = Fn_CMCCHFLAOOE; };
    ::System::Void CMCCHFLAOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_CMCCHFLAOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_CMCCHFLAOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFGLFENEBPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFGLFENEBPF { static constexpr ::std::uintptr_t rva = 0x175769C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGLFENEBPF"; using Fn = Fn_FFGLFENEBPF; };
    ::System::Void FFGLFENEBPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_FFGLFENEBPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_FFGLFENEBPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17576A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GHMDACLBDHL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GHMDACLBDHL { static constexpr ::std::uintptr_t rva = 0x17576BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GHMDACLBDHL"; using Fn = Fn_GHMDACLBDHL; };
    ::System::Void GHMDACLBDHL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_GHMDACLBDHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_GHMDACLBDHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GHMDACLBDHL(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PLNBBGBECMO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PLNBBGBECMO { static constexpr ::std::uintptr_t rva = 0x17576E60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLNBBGBECMO"; using Fn = Fn_PLNBBGBECMO; };
    ::System::Single PLNBBGBECMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_PLNBBGBECMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_PLNBBGBECMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PLNBBGBECMO() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PLPPPMHNOEP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PLPPPMHNOEP { static constexpr ::std::uintptr_t rva = 0x17576A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPPPMHNOEP"; using Fn = Fn_PLPPPMHNOEP; };
    ::System::Void PLPPPMHNOEP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMMEANMBFIK_PLPPPMHNOEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMMEANMBFIK_PLPPPMHNOEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMMEANMBFIK) == 0xE8, "GMMEANMBFIK size mismatch");
static_assert(offsetof(GMMEANMBFIK, MBHOKIKBGEI) == 0xD0, "GMMEANMBFIK.MBHOKIKBGEI offset mismatch");
static_assert(offsetof(GMMEANMBFIK, CJCMJAECEKN) == 0xD4, "GMMEANMBFIK.CJCMJAECEKN offset mismatch");
static_assert(offsetof(GMMEANMBFIK, GCAEJDGONEP) == 0xD5, "GMMEANMBFIK.GCAEJDGONEP offset mismatch");
static_assert(offsetof(GMMEANMBFIK, OKFMABJGOPI) == 0xD8, "GMMEANMBFIK.OKFMABJGOPI offset mismatch");
static_assert(offsetof(GMMEANMBFIK, MODIMDALIKJ) == 0xDC, "GMMEANMBFIK.MODIMDALIKJ offset mismatch");
static_assert(offsetof(GMMEANMBFIK, JBGFIMKKNFP) == 0xE0, "GMMEANMBFIK.JBGFIMKKNFP offset mismatch");
UNITYSDK_DIAG_POP
