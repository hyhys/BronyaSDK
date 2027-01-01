#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FNKPCBPPCHG_CTOR_OFFSET UNITYSDK_OFFSET(0x172E3A00)
#define FNKPCBPPCHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172E3A50)
#define FNKPCBPPCHG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172E3AA0)
#define FNKPCBPPCHG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x172E46A0)
#define FNKPCBPPCHG_TICK_OFFSET UNITYSDK_OFFSET(0x172E4710)
#define FNKPCBPPCHG_HIGMOENOBMB_OFFSET UNITYSDK_OFFSET(0x172E4A10)
#define FNKPCBPPCHG_ENIIMABNHPM_OFFSET UNITYSDK_OFFSET(0x172E3BF0)
#define FNKPCBPPCHG_PFJFCFPEGBO_OFFSET UNITYSDK_OFFSET(0x172E4450)
#define FNKPCBPPCHG_IHEICCAEDKO_OFFSET UNITYSDK_OFFSET(0x172E50E0)
#define FNKPCBPPCHG_PKLAPDACOGH_OFFSET UNITYSDK_OFFSET(0x172E4930)
#define FNKPCBPPCHG_AKKJONIMHML_OFFSET UNITYSDK_OFFSET(0x172E4D40)
#define FNKPCBPPCHG_BJMJCFLMNKE_OFFSET UNITYSDK_OFFSET(0x172E4B40)

namespace offsets {
struct FNKPCBPPCHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61359u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_HFIKCHEJHGH = 0x20u;
    static constexpr ::std::size_t kField_MOPPDINKKPL = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_IFANCAMEFHK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E3A00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172E3A50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172E3AA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x172E46A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x172E4710u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HIGMOENOBMB = 0x172E4A10u;
    static constexpr ::std::uintptr_t kRva_ENIIMABNHPM = 0x172E3BF0u;
    static constexpr ::std::uintptr_t kRva_PFJFCFPEGBO = 0x172E4450u;
    static constexpr ::std::uintptr_t kRva_IHEICCAEDKO = 0x172E50E0u;
    static constexpr ::std::uintptr_t kRva_PKLAPDACOGH = 0x172E4930u;
    static constexpr ::std::uintptr_t kRva_AKKJONIMHML = 0x172E4D40u;
    static constexpr ::std::uintptr_t kRva_BJMJCFLMNKE = 0x172E4B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKPCBPPCHG_TypeDefinitionIndex = 61359u;
#pragma pack(push, 1)
class FNKPCBPPCHG : public ::GELIALJDFBL {
public:
    using u_u_c = ::FNKPCBPPCHG__u_u_c;
    ::RPG::GameCore::WaveMonster* OFKGLJOAMLD; // 0x18
    ::HIJGDJLAOKI* HFIKCHEJHGH; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MOPPDINKKPL; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::Boolean IFANCAMEFHK; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaveMonster*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaveMonster* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaveMonster*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172E3A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172E3AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x172E46A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x172E4710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HIGMOENOBMB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HIGMOENOBMB { static constexpr ::std::uintptr_t rva = 0x172E4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIGMOENOBMB"; using Fn = Fn_HIGMOENOBMB; };
    ::System::Boolean HIGMOENOBMB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_HIGMOENOBMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_HIGMOENOBMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENIIMABNHPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENIIMABNHPM { static constexpr ::std::uintptr_t rva = 0x172E3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENIIMABNHPM"; using Fn = Fn_ENIIMABNHPM; };
    ::System::Void ENIIMABNHPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_ENIIMABNHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_ENIIMABNHPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFJFCFPEGBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFJFCFPEGBO { static constexpr ::std::uintptr_t rva = 0x172E4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJFCFPEGBO"; using Fn = Fn_PFJFCFPEGBO; };
    ::System::Void PFJFCFPEGBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_PFJFCFPEGBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_PFJFCFPEGBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEICCAEDKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHEICCAEDKO { static constexpr ::std::uintptr_t rva = 0x172E50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEICCAEDKO"; using Fn = Fn_IHEICCAEDKO; };
    ::System::Void IHEICCAEDKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_IHEICCAEDKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_IHEICCAEDKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKLAPDACOGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKLAPDACOGH { static constexpr ::std::uintptr_t rva = 0x172E4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLAPDACOGH"; using Fn = Fn_PKLAPDACOGH; };
    ::System::Boolean PKLAPDACOGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_PKLAPDACOGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_PKLAPDACOGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKKJONIMHML = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::InfinitePerWaveData*, const ::MethodInfo*);
    struct Hook_AKKJONIMHML { static constexpr ::std::uintptr_t rva = 0x172E4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKJONIMHML"; using Fn = Fn_AKKJONIMHML; };
    ::System::Void AKKJONIMHML(::System::Int32 a1, ::RPG::GameCore::InfinitePerWaveData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_AKKJONIMHML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::InfinitePerWaveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_AKKJONIMHML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJMJCFLMNKE = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::InfinitePerWaveData*, const ::MethodInfo*);
    struct Hook_BJMJCFLMNKE { static constexpr ::std::uintptr_t rva = 0x172E4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMJCFLMNKE"; using Fn = Fn_BJMJCFLMNKE; };
    ::System::Void BJMJCFLMNKE(::System::Int32 a1, ::RPG::GameCore::InfinitePerWaveData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKPCBPPCHG_BJMJCFLMNKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::InfinitePerWaveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKPCBPPCHG_BJMJCFLMNKE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKPCBPPCHG) == 0x40, "FNKPCBPPCHG size mismatch");
static_assert(offsetof(FNKPCBPPCHG, OFKGLJOAMLD) == 0x18, "FNKPCBPPCHG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FNKPCBPPCHG, HFIKCHEJHGH) == 0x20, "FNKPCBPPCHG.HFIKCHEJHGH offset mismatch");
static_assert(offsetof(FNKPCBPPCHG, MOPPDINKKPL) == 0x28, "FNKPCBPPCHG.MOPPDINKKPL offset mismatch");
static_assert(offsetof(FNKPCBPPCHG, DDDNLILNMKA) == 0x30, "FNKPCBPPCHG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FNKPCBPPCHG, IFANCAMEFHK) == 0x38, "FNKPCBPPCHG.IFANCAMEFHK offset mismatch");
UNITYSDK_DIAG_POP
