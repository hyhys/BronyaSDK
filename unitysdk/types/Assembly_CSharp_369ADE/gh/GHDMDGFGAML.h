#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GHDMDGFGAML_CTOR_OFFSET UNITYSDK_OFFSET(0x174A3510)
#define GHDMDGFGAML_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174A3750)
#define GHDMDGFGAML_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174A3AF0)
#define GHDMDGFGAML_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174A3E20)
#define GHDMDGFGAML_JNPJIEDLIJI_OFFSET UNITYSDK_OFFSET(0x174A4150)
#define GHDMDGFGAML_GGKLEKPGLLN_OFFSET UNITYSDK_OFFSET(0x174A4530)
#define GHDMDGFGAML_NDCHEHLGPPC_OFFSET UNITYSDK_OFFSET(0x174A47E0)
#define GHDMDGFGAML_FFHOEGJPKPP_OFFSET UNITYSDK_OFFSET(0x174A4AB0)
#define GHDMDGFGAML_CGFKDEOMKME_OFFSET UNITYSDK_OFFSET(0x174A4D60)
#define GHDMDGFGAML_TICK_OFFSET UNITYSDK_OFFSET(0x174A5030)

namespace offsets {
struct GHDMDGFGAML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60728u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIAFPHEOKHC = 0x18u;
    static constexpr ::std::size_t kField_LPJGEHFALGF = 0x20u;
    static constexpr ::std::size_t kField_JAKNDHHOCJE = 0x28u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x40u;
    static constexpr ::std::size_t kField_PAOJOBEPBIO = 0x48u;
    static constexpr ::std::size_t kField_IMNFCMNCPDJ = 0x50u;
    static constexpr ::std::size_t kField_MOHGDNPILBP = 0x51u;
    static constexpr ::std::size_t kField_ICPBHNFIAMM = 0x52u;
    static constexpr ::std::size_t kField_HKLDENCGDGC = 0x53u;
    static constexpr ::std::size_t kField_LBCKGFCDOLG = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A3510u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174A3750u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174A3AF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174A3E20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JNPJIEDLIJI = 0x174A4150u;
    static constexpr ::std::uintptr_t kRva_GGKLEKPGLLN = 0x174A4530u;
    static constexpr ::std::uintptr_t kRva_NDCHEHLGPPC = 0x174A47E0u;
    static constexpr ::std::uintptr_t kRva_FFHOEGJPKPP = 0x174A4AB0u;
    static constexpr ::std::uintptr_t kRva_CGFKDEOMKME = 0x174A4D60u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174A5030u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHDMDGFGAML_TypeDefinitionIndex = 60728u;
#pragma pack(push, 1)
class GHDMDGFGAML : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* DIAFPHEOKHC; // 0x18
    ::KFELGAIGHAP* LPJGEHFALGF; // 0x20
    ::KFELGAIGHAP* JAKNDHHOCJE; // 0x28
    ::KFELGAIGHAP* CIFOILLJFNF; // 0x30
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x38
    ::RPG::GameCore::PropPuzzleEventListener* IGHAHBNLIJA; // 0x40
    ::KFELGAIGHAP* PAOJOBEPBIO; // 0x48
    ::System::Boolean IMNFCMNCPDJ; // 0x50
    ::System::Boolean MOHGDNPILBP; // 0x51
    ::System::Boolean ICPBHNFIAMM; // 0x52
    ::System::Boolean HKLDENCGDGC; // 0x53
    ::System::Boolean LBCKGFCDOLG; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPuzzleEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropPuzzleEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPuzzleEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174A3750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174A3AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174A3E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JNPJIEDLIJI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JNPJIEDLIJI { static constexpr ::std::uintptr_t rva = 0x174A4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPJIEDLIJI"; using Fn = Fn_JNPJIEDLIJI; };
    ::System::Void JNPJIEDLIJI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_JNPJIEDLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_JNPJIEDLIJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGKLEKPGLLN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GGKLEKPGLLN { static constexpr ::std::uintptr_t rva = 0x174A4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKLEKPGLLN"; using Fn = Fn_GGKLEKPGLLN; };
    ::System::Void GGKLEKPGLLN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_GGKLEKPGLLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_GGKLEKPGLLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDCHEHLGPPC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NDCHEHLGPPC { static constexpr ::std::uintptr_t rva = 0x174A47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDCHEHLGPPC"; using Fn = Fn_NDCHEHLGPPC; };
    ::System::Void NDCHEHLGPPC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_NDCHEHLGPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_NDCHEHLGPPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFHOEGJPKPP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FFHOEGJPKPP { static constexpr ::std::uintptr_t rva = 0x174A4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFHOEGJPKPP"; using Fn = Fn_FFHOEGJPKPP; };
    ::System::Void FFHOEGJPKPP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_FFHOEGJPKPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_FFHOEGJPKPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGFKDEOMKME = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CGFKDEOMKME { static constexpr ::std::uintptr_t rva = 0x174A4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFKDEOMKME"; using Fn = Fn_CGFKDEOMKME; };
    ::System::Void CGFKDEOMKME(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_CGFKDEOMKME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_CGFKDEOMKME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174A5030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMDGFGAML_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMDGFGAML_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHDMDGFGAML) == 0x58, "GHDMDGFGAML size mismatch");
static_assert(offsetof(GHDMDGFGAML, DIAFPHEOKHC) == 0x18, "GHDMDGFGAML.DIAFPHEOKHC offset mismatch");
static_assert(offsetof(GHDMDGFGAML, LPJGEHFALGF) == 0x20, "GHDMDGFGAML.LPJGEHFALGF offset mismatch");
static_assert(offsetof(GHDMDGFGAML, JAKNDHHOCJE) == 0x28, "GHDMDGFGAML.JAKNDHHOCJE offset mismatch");
static_assert(offsetof(GHDMDGFGAML, CIFOILLJFNF) == 0x30, "GHDMDGFGAML.CIFOILLJFNF offset mismatch");
static_assert(offsetof(GHDMDGFGAML, EEFMDEHLLFI) == 0x38, "GHDMDGFGAML.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GHDMDGFGAML, IGHAHBNLIJA) == 0x40, "GHDMDGFGAML.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GHDMDGFGAML, PAOJOBEPBIO) == 0x48, "GHDMDGFGAML.PAOJOBEPBIO offset mismatch");
static_assert(offsetof(GHDMDGFGAML, IMNFCMNCPDJ) == 0x50, "GHDMDGFGAML.IMNFCMNCPDJ offset mismatch");
static_assert(offsetof(GHDMDGFGAML, MOHGDNPILBP) == 0x51, "GHDMDGFGAML.MOHGDNPILBP offset mismatch");
static_assert(offsetof(GHDMDGFGAML, ICPBHNFIAMM) == 0x52, "GHDMDGFGAML.ICPBHNFIAMM offset mismatch");
static_assert(offsetof(GHDMDGFGAML, HKLDENCGDGC) == 0x53, "GHDMDGFGAML.HKLDENCGDGC offset mismatch");
static_assert(offsetof(GHDMDGFGAML, LBCKGFCDOLG) == 0x54, "GHDMDGFGAML.LBCKGFCDOLG offset mismatch");
UNITYSDK_DIAG_POP
