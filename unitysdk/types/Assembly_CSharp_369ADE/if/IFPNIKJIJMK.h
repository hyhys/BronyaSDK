#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IFPNIKJIJMK_CTOR_OFFSET UNITYSDK_OFFSET(0x17A32DC0)
#define IFPNIKJIJMK_TICK_OFFSET UNITYSDK_OFFSET(0x17A32F80)
#define IFPNIKJIJMK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17A33070)
#define IFPNIKJIJMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A330C0)
#define IFPNIKJIJMK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17A333C0)
#define IFPNIKJIJMK_BLGNPEBOIJE_OFFSET UNITYSDK_OFFSET(0x17A33810)
#define IFPNIKJIJMK_JCELIELDIPJ_OFFSET UNITYSDK_OFFSET(0x17A33B80)
#define IFPNIKJIJMK_MBEGOPEGMNJ_OFFSET UNITYSDK_OFFSET(0x17A33920)
#define IFPNIKJIJMK_AFBEMPFNKOK_OFFSET UNITYSDK_OFFSET(0x17A33BD0)
#define IFPNIKJIJMK_OOCJBAOLPBO_OFFSET UNITYSDK_OFFSET(0x17A34130)
#define IFPNIKJIJMK_PPDBAGOHOIN_OFFSET UNITYSDK_OFFSET(0x17A34330)
#define IFPNIKJIJMK_LMILMKHBKIP_OFFSET UNITYSDK_OFFSET(0x17A33E40)
#define IFPNIKJIJMK_BKCCFPHPIHM_OFFSET UNITYSDK_OFFSET(0x17A34520)
#define IFPNIKJIJMK_OHHDOPFLFPD_OFFSET UNITYSDK_OFFSET(0x17A34050)
#define IFPNIKJIJMK_GKGECHAAICA_OFFSET UNITYSDK_OFFSET(0x17A34250)
#define IFPNIKJIJMK_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x17A34600)

namespace offsets {
struct IFPNIKJIJMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60876u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFPMOJKPEIC = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_BCCLENOIOBD = 0x28u;
    static constexpr ::std::size_t kField_AKDBFICHCFD = 0x30u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x38u;
    static constexpr ::std::size_t kField_JFAMPANPALF = 0x40u;
    static constexpr ::std::size_t kField_HDHGCLLONGP = 0x48u;
    static constexpr ::std::size_t kField_GGGKNHKPGHP = 0x50u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x58u;
    static constexpr ::std::size_t kField_MJGDFAHFDDF = 0x60u;
    static constexpr ::std::size_t kField_FBJCMAAHKIP = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A32DC0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17A32F80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17A33070u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A330C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17A333C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BLGNPEBOIJE = 0x17A33810u;
    static constexpr ::std::uintptr_t kRva_JCELIELDIPJ = 0x17A33B80u;
    static constexpr ::std::uintptr_t kRva_MBEGOPEGMNJ = 0x17A33920u;
    static constexpr ::std::uintptr_t kRva_AFBEMPFNKOK = 0x17A33BD0u;
    static constexpr ::std::uintptr_t kRva_OOCJBAOLPBO = 0x17A34130u;
    static constexpr ::std::uintptr_t kRva_PPDBAGOHOIN = 0x17A34330u;
    static constexpr ::std::uintptr_t kRva_LMILMKHBKIP = 0x17A33E40u;
    static constexpr ::std::uintptr_t kRva_BKCCFPHPIHM = 0x17A34520u;
    static constexpr ::std::uintptr_t kRva_OHHDOPFLFPD = 0x17A34050u;
    static constexpr ::std::uintptr_t kRva_GKGECHAAICA = 0x17A34250u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x17A34600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFPNIKJIJMK_TypeDefinitionIndex = 60876u;
#pragma pack(push, 1)
class IFPNIKJIJMK : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* AFPMOJKPEIC; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::PropComponent* BCCLENOIOBD; // 0x28
    ::KFELGAIGHAP* AKDBFICHCFD; // 0x30
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x38
    ::KFELGAIGHAP* JFAMPANPALF; // 0x40
    ::RPG::Client::RogueGambleBaseFunc* HDHGCLLONGP; // 0x48
    ::KFELGAIGHAP* GGGKNHKPGHP; // 0x50
    ::MECFAIHLBFM* JKJPFJALGKO; // 0x58
    ::System::Boolean MJGDFAHFDDF; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 FBJCMAAHKIP; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MECFAIHLBFM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A32DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MECFAIHLBFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MECFAIHLBFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17A32F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17A33070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A330C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17A333C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BLGNPEBOIJE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLGNPEBOIJE { static constexpr ::std::uintptr_t rva = 0x17A33810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGNPEBOIJE"; using Fn = Fn_BLGNPEBOIJE; };
    ::System::Void BLGNPEBOIJE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_BLGNPEBOIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_BLGNPEBOIJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCELIELDIPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCELIELDIPJ { static constexpr ::std::uintptr_t rva = 0x17A33B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCELIELDIPJ"; using Fn = Fn_JCELIELDIPJ; };
    ::System::Void JCELIELDIPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_JCELIELDIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_JCELIELDIPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBEGOPEGMNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBEGOPEGMNJ { static constexpr ::std::uintptr_t rva = 0x17A33920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBEGOPEGMNJ"; using Fn = Fn_MBEGOPEGMNJ; };
    ::System::Void MBEGOPEGMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_MBEGOPEGMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_MBEGOPEGMNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFBEMPFNKOK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AFBEMPFNKOK { static constexpr ::std::uintptr_t rva = 0x17A33BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFBEMPFNKOK"; using Fn = Fn_AFBEMPFNKOK; };
    ::System::Void AFBEMPFNKOK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_AFBEMPFNKOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_AFBEMPFNKOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCJBAOLPBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOCJBAOLPBO { static constexpr ::std::uintptr_t rva = 0x17A34130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCJBAOLPBO"; using Fn = Fn_OOCJBAOLPBO; };
    ::System::Void OOCJBAOLPBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_OOCJBAOLPBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_OOCJBAOLPBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPDBAGOHOIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PPDBAGOHOIN { static constexpr ::std::uintptr_t rva = 0x17A34330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDBAGOHOIN"; using Fn = Fn_PPDBAGOHOIN; };
    ::System::Void PPDBAGOHOIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_PPDBAGOHOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_PPDBAGOHOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMILMKHBKIP = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_LMILMKHBKIP { static constexpr ::std::uintptr_t rva = 0x17A33E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMILMKHBKIP"; using Fn = Fn_LMILMKHBKIP; };
    ::System::Void LMILMKHBKIP(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_LMILMKHBKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_LMILMKHBKIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKCCFPHPIHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKCCFPHPIHM { static constexpr ::std::uintptr_t rva = 0x17A34520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCCFPHPIHM"; using Fn = Fn_BKCCFPHPIHM; };
    ::System::Void BKCCFPHPIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_BKCCFPHPIHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_BKCCFPHPIHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHHDOPFLFPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHHDOPFLFPD { static constexpr ::std::uintptr_t rva = 0x17A34050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHDOPFLFPD"; using Fn = Fn_OHHDOPFLFPD; };
    ::System::Void OHHDOPFLFPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_OHHDOPFLFPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_OHHDOPFLFPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGECHAAICA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGECHAAICA { static constexpr ::std::uintptr_t rva = 0x17A34250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGECHAAICA"; using Fn = Fn_GKGECHAAICA; };
    ::System::Void GKGECHAAICA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_GKGECHAAICA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_GKGECHAAICA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x17A34600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFPNIKJIJMK_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFPNIKJIJMK_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFPNIKJIJMK) == 0x68, "IFPNIKJIJMK size mismatch");
static_assert(offsetof(IFPNIKJIJMK, AFPMOJKPEIC) == 0x18, "IFPNIKJIJMK.AFPMOJKPEIC offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, DDDNLILNMKA) == 0x20, "IFPNIKJIJMK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, BCCLENOIOBD) == 0x28, "IFPNIKJIJMK.BCCLENOIOBD offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, AKDBFICHCFD) == 0x30, "IFPNIKJIJMK.AKDBFICHCFD offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, OGOFNHAGOPO) == 0x38, "IFPNIKJIJMK.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, JFAMPANPALF) == 0x40, "IFPNIKJIJMK.JFAMPANPALF offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, HDHGCLLONGP) == 0x48, "IFPNIKJIJMK.HDHGCLLONGP offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, GGGKNHKPGHP) == 0x50, "IFPNIKJIJMK.GGGKNHKPGHP offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, JKJPFJALGKO) == 0x58, "IFPNIKJIJMK.JKJPFJALGKO offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, MJGDFAHFDDF) == 0x60, "IFPNIKJIJMK.MJGDFAHFDDF offset mismatch");
static_assert(offsetof(IFPNIKJIJMK, FBJCMAAHKIP) == 0x64, "IFPNIKJIJMK.FBJCMAAHKIP offset mismatch");
UNITYSDK_DIAG_POP
