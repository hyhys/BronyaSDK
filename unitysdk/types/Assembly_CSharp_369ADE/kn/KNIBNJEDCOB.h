#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KNIBNJEDCOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DB740)
#define KNIBNJEDCOB_TICK_OFFSET UNITYSDK_OFFSET(0xC4DB890)
#define KNIBNJEDCOB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC4DB8F0)
#define KNIBNJEDCOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4DB940)
#define KNIBNJEDCOB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4DBBA0)
#define KNIBNJEDCOB_BLGNPEBOIJE_OFFSET UNITYSDK_OFFSET(0xC4DBFC0)
#define KNIBNJEDCOB_JCELIELDIPJ_OFFSET UNITYSDK_OFFSET(0xC4DC3D0)
#define KNIBNJEDCOB_MBEGOPEGMNJ_OFFSET UNITYSDK_OFFSET(0xC4DC170)
#define KNIBNJEDCOB_AFBEMPFNKOK_OFFSET UNITYSDK_OFFSET(0xC4DC420)
#define KNIBNJEDCOB_OOCJBAOLPBO_OFFSET UNITYSDK_OFFSET(0xC4DC6A0)
#define KNIBNJEDCOB_BKCCFPHPIHM_OFFSET UNITYSDK_OFFSET(0xC4DC6F0)
#define KNIBNJEDCOB_OHHDOPFLFPD_OFFSET UNITYSDK_OFFSET(0xC4DC5C0)
#define KNIBNJEDCOB_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xC4DC7D0)

namespace offsets {
struct KNIBNJEDCOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60855u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFAMPANPALF = 0x18u;
    static constexpr ::std::size_t kField_BCCLENOIOBD = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::size_t kField_HDHGCLLONGP = 0x30u;
    static constexpr ::std::size_t kField_GGGKNHKPGHP = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_AFPMOJKPEIC = 0x48u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x50u;
    static constexpr ::std::size_t kField_MJGDFAHFDDF = 0x58u;
    static constexpr ::std::size_t kField_FBJCMAAHKIP = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DB740u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC4DB890u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC4DB8F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4DB940u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC4DBBA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BLGNPEBOIJE = 0xC4DBFC0u;
    static constexpr ::std::uintptr_t kRva_JCELIELDIPJ = 0xC4DC3D0u;
    static constexpr ::std::uintptr_t kRva_MBEGOPEGMNJ = 0xC4DC170u;
    static constexpr ::std::uintptr_t kRva_AFBEMPFNKOK = 0xC4DC420u;
    static constexpr ::std::uintptr_t kRva_OOCJBAOLPBO = 0xC4DC6A0u;
    static constexpr ::std::uintptr_t kRva_BKCCFPHPIHM = 0xC4DC6F0u;
    static constexpr ::std::uintptr_t kRva_OHHDOPFLFPD = 0xC4DC5C0u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xC4DC7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNIBNJEDCOB_TypeDefinitionIndex = 60855u;
#pragma pack(push, 1)
class KNIBNJEDCOB : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* JFAMPANPALF; // 0x18
    ::RPG::GameCore::PropComponent* BCCLENOIOBD; // 0x20
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x28
    ::RPG::Client::RogueGambleBaseFunc* HDHGCLLONGP; // 0x30
    ::KFELGAIGHAP* GGGKNHKPGHP; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::KFELGAIGHAP* AFPMOJKPEIC; // 0x48
    ::RPG::GameCore::RogueGambleFuncShowUI* JKJPFJALGKO; // 0x50
    ::System::Boolean MJGDFAHFDDF; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 FBJCMAAHKIP; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueGambleFuncShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueGambleFuncShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueGambleFuncShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC4DB890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC4DB8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4DB940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC4DBBA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BLGNPEBOIJE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLGNPEBOIJE { static constexpr ::std::uintptr_t rva = 0xC4DBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLGNPEBOIJE"; using Fn = Fn_BLGNPEBOIJE; };
    ::System::Void BLGNPEBOIJE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_BLGNPEBOIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_BLGNPEBOIJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCELIELDIPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCELIELDIPJ { static constexpr ::std::uintptr_t rva = 0xC4DC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCELIELDIPJ"; using Fn = Fn_JCELIELDIPJ; };
    ::System::Void JCELIELDIPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_JCELIELDIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_JCELIELDIPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBEGOPEGMNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBEGOPEGMNJ { static constexpr ::std::uintptr_t rva = 0xC4DC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBEGOPEGMNJ"; using Fn = Fn_MBEGOPEGMNJ; };
    ::System::Void MBEGOPEGMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_MBEGOPEGMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_MBEGOPEGMNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFBEMPFNKOK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AFBEMPFNKOK { static constexpr ::std::uintptr_t rva = 0xC4DC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFBEMPFNKOK"; using Fn = Fn_AFBEMPFNKOK; };
    ::System::Void AFBEMPFNKOK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_AFBEMPFNKOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_AFBEMPFNKOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCJBAOLPBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOCJBAOLPBO { static constexpr ::std::uintptr_t rva = 0xC4DC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCJBAOLPBO"; using Fn = Fn_OOCJBAOLPBO; };
    ::System::Void OOCJBAOLPBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_OOCJBAOLPBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_OOCJBAOLPBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKCCFPHPIHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKCCFPHPIHM { static constexpr ::std::uintptr_t rva = 0xC4DC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCCFPHPIHM"; using Fn = Fn_BKCCFPHPIHM; };
    ::System::Void BKCCFPHPIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_BKCCFPHPIHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_BKCCFPHPIHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHHDOPFLFPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHHDOPFLFPD { static constexpr ::std::uintptr_t rva = 0xC4DC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHDOPFLFPD"; using Fn = Fn_OHHDOPFLFPD; };
    ::System::Void OHHDOPFLFPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_OHHDOPFLFPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_OHHDOPFLFPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xC4DC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIBNJEDCOB_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIBNJEDCOB_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNIBNJEDCOB) == 0x60, "KNIBNJEDCOB size mismatch");
static_assert(offsetof(KNIBNJEDCOB, JFAMPANPALF) == 0x18, "KNIBNJEDCOB.JFAMPANPALF offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, BCCLENOIOBD) == 0x20, "KNIBNJEDCOB.BCCLENOIOBD offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, OGOFNHAGOPO) == 0x28, "KNIBNJEDCOB.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, HDHGCLLONGP) == 0x30, "KNIBNJEDCOB.HDHGCLLONGP offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, GGGKNHKPGHP) == 0x38, "KNIBNJEDCOB.GGGKNHKPGHP offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, DDDNLILNMKA) == 0x40, "KNIBNJEDCOB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, AFPMOJKPEIC) == 0x48, "KNIBNJEDCOB.AFPMOJKPEIC offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, JKJPFJALGKO) == 0x50, "KNIBNJEDCOB.JKJPFJALGKO offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, MJGDFAHFDDF) == 0x58, "KNIBNJEDCOB.MJGDFAHFDDF offset mismatch");
static_assert(offsetof(KNIBNJEDCOB, FBJCMAAHKIP) == 0x5C, "KNIBNJEDCOB.FBJCMAAHKIP offset mismatch");
UNITYSDK_DIAG_POP
