#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IACEDMJOJLN_CTOR_OFFSET UNITYSDK_OFFSET(0x178EBB80)
#define IACEDMJOJLN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178EBC10)
#define IACEDMJOJLN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178EBD60)
#define IACEDMJOJLN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178EBDB0)
#define IACEDMJOJLN_KINKHHBCFDC_OFFSET UNITYSDK_OFFSET(0x178EBFA0)
#define IACEDMJOJLN_TICK_OFFSET UNITYSDK_OFFSET(0x178EC140)
#define IACEDMJOJLN_FHPADPIMEKH_OFFSET UNITYSDK_OFFSET(0x178EC1D0)
#define IACEDMJOJLN_OECBLIEBKGP_OFFSET UNITYSDK_OFFSET(0x178EC450)

namespace offsets {
struct IACEDMJOJLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55770u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_ILEMLGEGLCC = 0x30u;
    static constexpr ::std::size_t kField_BHEIANKOOPN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EBB80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178EBC10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x178EBD60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178EBDB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KINKHHBCFDC = 0x178EBFA0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x178EC140u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FHPADPIMEKH = 0x178EC1D0u;
    static constexpr ::std::uintptr_t kRva_OECBLIEBKGP = 0x178EC450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IACEDMJOJLN_TypeDefinitionIndex = 55770u;
#pragma pack(push, 1)
class IACEDMJOJLN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::Client::MusicRhythmBoard* MIPPNCGOJNM; // 0x20
    ::RPG::GameCore::WaitMusicRhythmEvent* IGHAHBNLIJA; // 0x28
    ::KFELGAIGHAP* ILEMLGEGLCC; // 0x30
    ::System::Boolean BHEIANKOOPN; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitMusicRhythmEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitMusicRhythmEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitMusicRhythmEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178EBC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x178EBD60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178EBDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KINKHHBCFDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KINKHHBCFDC { static constexpr ::std::uintptr_t rva = 0x178EBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINKHHBCFDC"; using Fn = Fn_KINKHHBCFDC; };
    ::System::Void KINKHHBCFDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_KINKHHBCFDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_KINKHHBCFDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x178EC140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FHPADPIMEKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHPADPIMEKH { static constexpr ::std::uintptr_t rva = 0x178EC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPADPIMEKH"; using Fn = Fn_FHPADPIMEKH; };
    ::System::Void FHPADPIMEKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_FHPADPIMEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_FHPADPIMEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OECBLIEBKGP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OECBLIEBKGP { static constexpr ::std::uintptr_t rva = 0x178EC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECBLIEBKGP"; using Fn = Fn_OECBLIEBKGP; };
    ::System::Void OECBLIEBKGP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IACEDMJOJLN_OECBLIEBKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IACEDMJOJLN_OECBLIEBKGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IACEDMJOJLN) == 0x40, "IACEDMJOJLN size mismatch");
static_assert(offsetof(IACEDMJOJLN, EEFMDEHLLFI) == 0x18, "IACEDMJOJLN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IACEDMJOJLN, MIPPNCGOJNM) == 0x20, "IACEDMJOJLN.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(IACEDMJOJLN, IGHAHBNLIJA) == 0x28, "IACEDMJOJLN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IACEDMJOJLN, ILEMLGEGLCC) == 0x30, "IACEDMJOJLN.ILEMLGEGLCC offset mismatch");
static_assert(offsetof(IACEDMJOJLN, BHEIANKOOPN) == 0x38, "IACEDMJOJLN.BHEIANKOOPN offset mismatch");
UNITYSDK_DIAG_POP
