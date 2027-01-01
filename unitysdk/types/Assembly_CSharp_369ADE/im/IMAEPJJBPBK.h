#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IMAEPJJBPBK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7FD20)
#define IMAEPJJBPBK_GOCHKBNMOJM_OFFSET UNITYSDK_OFFSET(0xBE7FE90)
#define IMAEPJJBPBK_ADMGPJLEBEF_OFFSET UNITYSDK_OFFSET(0xBE801A0)
#define IMAEPJJBPBK_ENPMICEBFJE_OFFSET UNITYSDK_OFFSET(0xBE80400)
#define IMAEPJJBPBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE80630)
#define IMAEPJJBPBK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE80690)
#define IMAEPJJBPBK_TICK_OFFSET UNITYSDK_OFFSET(0xBE80C70)
#define IMAEPJJBPBK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE80DC0)
#define IMAEPJJBPBK_JNAJJJCEHDL_OFFSET UNITYSDK_OFFSET(0xBE80E60)
#define IMAEPJJBPBK_DFKILIMLBEN_OFFSET UNITYSDK_OFFSET(0xBE80BF0)
#define IMAEPJJBPBK_KJBNCNFLBDJ_OFFSET UNITYSDK_OFFSET(0xBE808A0)

namespace offsets {
struct IMAEPJJBPBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57370u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_LJILIDHFNFJ = 0x28u;
    static constexpr ::std::size_t kField_MMGFBHHLLOA = 0x30u;
    static constexpr ::std::size_t kField_KKFCJOJLGCO = 0x38u;
    static constexpr ::std::size_t kField_NBMCBEDFFBH = 0x40u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x48u;
    static constexpr ::std::size_t kField_OJBNGPLELMF = 0x50u;
    static constexpr ::std::size_t kField_KNLANGKFPLG = 0x58u;
    static constexpr ::std::size_t kField_LCBECIBFJCC = 0x5Cu;
    static constexpr ::std::size_t kField_BLMPGAGBHHK = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7FD20u;
    static constexpr ::std::uintptr_t kRva_GOCHKBNMOJM = 0xBE7FE90u;
    static constexpr int kSlot_GOCHKBNMOJM = 10;
    static constexpr ::std::uintptr_t kRva_ADMGPJLEBEF = 0xBE801A0u;
    static constexpr int kSlot_ADMGPJLEBEF = 11;
    static constexpr ::std::uintptr_t kRva_ENPMICEBFJE = 0xBE80400u;
    static constexpr int kSlot_ENPMICEBFJE = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE80630u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE80690u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE80C70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE80DC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JNAJJJCEHDL = 0xBE80E60u;
    static constexpr ::std::uintptr_t kRva_DFKILIMLBEN = 0xBE80BF0u;
    static constexpr ::std::uintptr_t kRva_KJBNCNFLBDJ = 0xBE808A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMAEPJJBPBK_TypeDefinitionIndex = 57370u;
#pragma pack(push, 1)
class IMAEPJJBPBK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::FireMultiProjectilesBase* JKJPFJALGKO; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppList<::RPG::GameCore::ProjectileData*>* LJILIDHFNFJ; // 0x28
    ::Il2CppArray<::NAOKFLDEDBJ*>* MMGFBHHLLOA; // 0x30
    ::RPG::GameCore::GameEntity* KKFCJOJLGCO; // 0x38
    ::Il2CppList<::System::Single>* NBMCBEDFFBH; // 0x40
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x48
    ::OHHPOGMFPBF* OJBNGPLELMF; // 0x50
    ::System::Int32 KNLANGKFPLG; // 0x58
    ::System::Single LCBECIBFJCC; // 0x5C
    ::System::Int32 BLMPGAGBHHK; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FireMultiProjectilesBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FireMultiProjectilesBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FireMultiProjectilesBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOCHKBNMOJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOCHKBNMOJM { static constexpr ::std::uintptr_t rva = 0xBE7FE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOCHKBNMOJM"; using Fn = Fn_GOCHKBNMOJM; };
    ::System::Void GOCHKBNMOJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_GOCHKBNMOJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_GOCHKBNMOJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GOCHKBNMOJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ADMGPJLEBEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADMGPJLEBEF { static constexpr ::std::uintptr_t rva = 0xBE801A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ADMGPJLEBEF"; using Fn = Fn_ADMGPJLEBEF; };
    ::System::Void ADMGPJLEBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_ADMGPJLEBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_ADMGPJLEBEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ADMGPJLEBEF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ENPMICEBFJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENPMICEBFJE { static constexpr ::std::uintptr_t rva = 0xBE80400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ENPMICEBFJE"; using Fn = Fn_ENPMICEBFJE; };
    ::System::Void ENPMICEBFJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_ENPMICEBFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_ENPMICEBFJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ENPMICEBFJE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE80630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE80690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE80C70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE80DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JNAJJJCEHDL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNAJJJCEHDL { static constexpr ::std::uintptr_t rva = 0xBE80E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNAJJJCEHDL"; using Fn = Fn_JNAJJJCEHDL; };
    ::System::Boolean JNAJJJCEHDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_JNAJJJCEHDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_JNAJJJCEHDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFKILIMLBEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFKILIMLBEN { static constexpr ::std::uintptr_t rva = 0xBE80BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKILIMLBEN"; using Fn = Fn_DFKILIMLBEN; };
    ::System::Void DFKILIMLBEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_DFKILIMLBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_DFKILIMLBEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJBNCNFLBDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJBNCNFLBDJ { static constexpr ::std::uintptr_t rva = 0xBE808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBNCNFLBDJ"; using Fn = Fn_KJBNCNFLBDJ; };
    ::System::Void KJBNCNFLBDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMAEPJJBPBK_KJBNCNFLBDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMAEPJJBPBK_KJBNCNFLBDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMAEPJJBPBK) == 0x68, "IMAEPJJBPBK size mismatch");
static_assert(offsetof(IMAEPJJBPBK, JKJPFJALGKO) == 0x18, "IMAEPJJBPBK.JKJPFJALGKO offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, DDDNLILNMKA) == 0x20, "IMAEPJJBPBK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, LJILIDHFNFJ) == 0x28, "IMAEPJJBPBK.LJILIDHFNFJ offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, MMGFBHHLLOA) == 0x30, "IMAEPJJBPBK.MMGFBHHLLOA offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, KKFCJOJLGCO) == 0x38, "IMAEPJJBPBK.KKFCJOJLGCO offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, NBMCBEDFFBH) == 0x40, "IMAEPJJBPBK.NBMCBEDFFBH offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, OJAHLJGABMJ) == 0x48, "IMAEPJJBPBK.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, OJBNGPLELMF) == 0x50, "IMAEPJJBPBK.OJBNGPLELMF offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, KNLANGKFPLG) == 0x58, "IMAEPJJBPBK.KNLANGKFPLG offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, LCBECIBFJCC) == 0x5C, "IMAEPJJBPBK.LCBECIBFJCC offset mismatch");
static_assert(offsetof(IMAEPJJBPBK, BLMPGAGBHHK) == 0x60, "IMAEPJJBPBK.BLMPGAGBHHK offset mismatch");
UNITYSDK_DIAG_POP
