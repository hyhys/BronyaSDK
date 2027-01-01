#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HOHMPGFCMKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1789B880)
#define HOHMPGFCMKP_GOCHKBNMOJM_OFFSET UNITYSDK_OFFSET(0x1789BBF0)
#define HOHMPGFCMKP_ADMGPJLEBEF_OFFSET UNITYSDK_OFFSET(0x1789BED0)
#define HOHMPGFCMKP_ENPMICEBFJE_OFFSET UNITYSDK_OFFSET(0x1789C5A0)
#define HOHMPGFCMKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1789C950)
#define HOHMPGFCMKP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1789C9B0)
#define HOHMPGFCMKP_TICK_OFFSET UNITYSDK_OFFSET(0x1789CC50)
#define HOHMPGFCMKP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1789CDA0)
#define HOHMPGFCMKP_JNAJJJCEHDL_OFFSET UNITYSDK_OFFSET(0x1789CE40)
#define HOHMPGFCMKP_DFKILIMLBEN_OFFSET UNITYSDK_OFFSET(0x1789CBD0)
#define HOHMPGFCMKP_INPHBLMECCB_OFFSET UNITYSDK_OFFSET(0x1789CF30)

namespace offsets {
struct HOHMPGFCMKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56202u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJILIDHFNFJ = 0x18u;
    static constexpr ::std::size_t kField_NINIMEBKNLO = 0x20u;
    static constexpr ::std::size_t kField_EEGKNKIBLHB = 0x28u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x30u;
    static constexpr ::std::size_t kField_NBMCBEDFFBH = 0x38u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x40u;
    static constexpr ::std::size_t kField_MMGFBHHLLOA = 0x48u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x50u;
    static constexpr ::std::size_t kField_KKFCJOJLGCO = 0x58u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x60u;
    static constexpr ::std::size_t kField_KNLANGKFPLG = 0x68u;
    static constexpr ::std::size_t kField_BCMHNNPGGBD = 0x6Cu;
    static constexpr ::std::size_t kField_BLMPGAGBHHK = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789B880u;
    static constexpr ::std::uintptr_t kRva_GOCHKBNMOJM = 0x1789BBF0u;
    static constexpr int kSlot_GOCHKBNMOJM = 10;
    static constexpr ::std::uintptr_t kRva_ADMGPJLEBEF = 0x1789BED0u;
    static constexpr int kSlot_ADMGPJLEBEF = 11;
    static constexpr ::std::uintptr_t kRva_ENPMICEBFJE = 0x1789C5A0u;
    static constexpr int kSlot_ENPMICEBFJE = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1789C950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1789C9B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1789CC50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1789CDA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JNAJJJCEHDL = 0x1789CE40u;
    static constexpr ::std::uintptr_t kRva_DFKILIMLBEN = 0x1789CBD0u;
    static constexpr ::std::uintptr_t kRva_INPHBLMECCB = 0x1789CF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOHMPGFCMKP_TypeDefinitionIndex = 56202u;
#pragma pack(push, 1)
class HOHMPGFCMKP : public ::GELIALJDFBL {
public:
    ::Il2CppList<::RPG::GameCore::ProjectileData*>* LJILIDHFNFJ; // 0x18
    ::Il2CppList<::KFELGAIGHAP*>* NINIMEBKNLO; // 0x20
    ::EBBBJDPGDFG* EEGKNKIBLHB; // 0x28
    ::BIDMHFBILIO* JKJPFJALGKO; // 0x30
    ::Il2CppList<::RPG::GameCore::FixPoint>* NBMCBEDFFBH; // 0x38
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x40
    ::Il2CppArray<::NAOKFLDEDBJ*>* MMGFBHHLLOA; // 0x48
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x50
    ::RPG::GameCore::GameEntity* KKFCJOJLGCO; // 0x58
    ::RPG::GameCore::FixPoint KBDPMBDJIOF; // 0x60
    ::System::Int32 KNLANGKFPLG; // 0x68
    ::System::Int32 BCMHNNPGGBD; // 0x6C
    ::System::Int32 BLMPGAGBHHK; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BIDMHFBILIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BIDMHFBILIO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BIDMHFBILIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOCHKBNMOJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOCHKBNMOJM { static constexpr ::std::uintptr_t rva = 0x1789BBF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOCHKBNMOJM"; using Fn = Fn_GOCHKBNMOJM; };
    ::System::Void GOCHKBNMOJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_GOCHKBNMOJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_GOCHKBNMOJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOCHKBNMOJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ADMGPJLEBEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADMGPJLEBEF { static constexpr ::std::uintptr_t rva = 0x1789BED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ADMGPJLEBEF"; using Fn = Fn_ADMGPJLEBEF; };
    ::System::Void ADMGPJLEBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_ADMGPJLEBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_ADMGPJLEBEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ADMGPJLEBEF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ENPMICEBFJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENPMICEBFJE { static constexpr ::std::uintptr_t rva = 0x1789C5A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ENPMICEBFJE"; using Fn = Fn_ENPMICEBFJE; };
    ::System::Void ENPMICEBFJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_ENPMICEBFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_ENPMICEBFJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ENPMICEBFJE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1789C950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1789C9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1789CC50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1789CDA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JNAJJJCEHDL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNAJJJCEHDL { static constexpr ::std::uintptr_t rva = 0x1789CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNAJJJCEHDL"; using Fn = Fn_JNAJJJCEHDL; };
    ::System::Boolean JNAJJJCEHDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_JNAJJJCEHDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_JNAJJJCEHDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFKILIMLBEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFKILIMLBEN { static constexpr ::std::uintptr_t rva = 0x1789CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKILIMLBEN"; using Fn = Fn_DFKILIMLBEN; };
    ::System::Void DFKILIMLBEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_DFKILIMLBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_DFKILIMLBEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INPHBLMECCB = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_INPHBLMECCB { static constexpr ::std::uintptr_t rva = 0x1789CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPHBLMECCB"; using Fn = Fn_INPHBLMECCB; };
    ::System::Void INPHBLMECCB(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHMPGFCMKP_INPHBLMECCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHMPGFCMKP_INPHBLMECCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOHMPGFCMKP) == 0x78, "HOHMPGFCMKP size mismatch");
static_assert(offsetof(HOHMPGFCMKP, LJILIDHFNFJ) == 0x18, "HOHMPGFCMKP.LJILIDHFNFJ offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, NINIMEBKNLO) == 0x20, "HOHMPGFCMKP.NINIMEBKNLO offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, EEGKNKIBLHB) == 0x28, "HOHMPGFCMKP.EEGKNKIBLHB offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, JKJPFJALGKO) == 0x30, "HOHMPGFCMKP.JKJPFJALGKO offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, NBMCBEDFFBH) == 0x38, "HOHMPGFCMKP.NBMCBEDFFBH offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, OJAHLJGABMJ) == 0x40, "HOHMPGFCMKP.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, MMGFBHHLLOA) == 0x48, "HOHMPGFCMKP.MMGFBHHLLOA offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, DDDNLILNMKA) == 0x50, "HOHMPGFCMKP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, KKFCJOJLGCO) == 0x58, "HOHMPGFCMKP.KKFCJOJLGCO offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, KBDPMBDJIOF) == 0x60, "HOHMPGFCMKP.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, KNLANGKFPLG) == 0x68, "HOHMPGFCMKP.KNLANGKFPLG offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, BCMHNNPGGBD) == 0x6C, "HOHMPGFCMKP.BCMHNNPGGBD offset mismatch");
static_assert(offsetof(HOHMPGFCMKP, BLMPGAGBHHK) == 0x70, "HOHMPGFCMKP.BLMPGAGBHHK offset mismatch");
UNITYSDK_DIAG_POP
