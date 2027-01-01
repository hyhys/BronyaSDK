#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/kj/KJFIKOKBCCA.h"

#define PIOIHOACNIF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BA7A0)
#define PIOIHOACNIF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3BA8A0)
#define PIOIHOACNIF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3BACE0)
#define PIOIHOACNIF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3BB2F0)
#define PIOIHOACNIF_TICK_OFFSET UNITYSDK_OFFSET(0xD3BB340)
#define PIOIHOACNIF_IKAAONKFLGM_OFFSET UNITYSDK_OFFSET(0xD3BB3A0)
#define PIOIHOACNIF_AIJPDJLIEMJ_OFFSET UNITYSDK_OFFSET(0xD3BB410)
#define PIOIHOACNIF_HJGMONLIJGF_OFFSET UNITYSDK_OFFSET(0xD3BAA10)
#define PIOIHOACNIF_ADHFLFMPAGO_OFFSET UNITYSDK_OFFSET(0xD3BAFF0)
#define PIOIHOACNIF_KHLHHKKAEEH_OFFSET UNITYSDK_OFFSET(0xD3BB170)

namespace offsets {
struct PIOIHOACNIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55117u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKCOOJOALKP = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_PJJKDBGLNJE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BA7A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3BA8A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3BACE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3BB2F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3BB340u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IKAAONKFLGM = 0xD3BB3A0u;
    static constexpr ::std::uintptr_t kRva_AIJPDJLIEMJ = 0xD3BB410u;
    static constexpr ::std::uintptr_t kRva_HJGMONLIJGF = 0xD3BAA10u;
    static constexpr ::std::uintptr_t kRva_ADHFLFMPAGO = 0xD3BAFF0u;
    static constexpr ::std::uintptr_t kRva_KHLHHKKAEEH = 0xD3BB170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIOIHOACNIF_TypeDefinitionIndex = 55117u;
#pragma pack(push, 1)
class PIOIHOACNIF : public ::GELIALJDFBL {
public:
    using u_u_c = ::PIOIHOACNIF__u_u_c;
    ::KFELGAIGHAP* AKCOOJOALKP; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::GNJBEJPFDBO* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* PJJKDBGLNJE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GNJBEJPFDBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GNJBEJPFDBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GNJBEJPFDBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3BA8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3BACE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3BB2F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3BB340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IKAAONKFLGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKAAONKFLGM { static constexpr ::std::uintptr_t rva = 0xD3BB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAAONKFLGM"; using Fn = Fn_IKAAONKFLGM; };
    ::System::Void IKAAONKFLGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_IKAAONKFLGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_IKAAONKFLGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJPDJLIEMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJPDJLIEMJ { static constexpr ::std::uintptr_t rva = 0xD3BB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJPDJLIEMJ"; using Fn = Fn_AIJPDJLIEMJ; };
    ::System::Void AIJPDJLIEMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_AIJPDJLIEMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_AIJPDJLIEMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJGMONLIJGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJGMONLIJGF { static constexpr ::std::uintptr_t rva = 0xD3BAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJGMONLIJGF"; using Fn = Fn_HJGMONLIJGF; };
    ::System::Void HJGMONLIJGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_HJGMONLIJGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_HJGMONLIJGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADHFLFMPAGO = ::KJFIKOKBCCA (*)(void*, const ::MethodInfo*);
    struct Hook_ADHFLFMPAGO { static constexpr ::std::uintptr_t rva = 0xD3BAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHFLFMPAGO"; using Fn = Fn_ADHFLFMPAGO; };
    ::KJFIKOKBCCA ADHFLFMPAGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_ADHFLFMPAGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KJFIKOKBCCA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_ADHFLFMPAGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHLHHKKAEEH = ::KJFIKOKBCCA (*)(void*, const ::MethodInfo*);
    struct Hook_KHLHHKKAEEH { static constexpr ::std::uintptr_t rva = 0xD3BB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHLHHKKAEEH"; using Fn = Fn_KHLHHKKAEEH; };
    ::KJFIKOKBCCA KHLHHKKAEEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIOIHOACNIF_KHLHHKKAEEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KJFIKOKBCCA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIOIHOACNIF_KHLHHKKAEEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIOIHOACNIF) == 0x38, "PIOIHOACNIF size mismatch");
static_assert(offsetof(PIOIHOACNIF, AKCOOJOALKP) == 0x18, "PIOIHOACNIF.AKCOOJOALKP offset mismatch");
static_assert(offsetof(PIOIHOACNIF, DDDNLILNMKA) == 0x20, "PIOIHOACNIF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PIOIHOACNIF, OFKGLJOAMLD) == 0x28, "PIOIHOACNIF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PIOIHOACNIF, PJJKDBGLNJE) == 0x30, "PIOIHOACNIF.PJJKDBGLNJE offset mismatch");
UNITYSDK_DIAG_POP
