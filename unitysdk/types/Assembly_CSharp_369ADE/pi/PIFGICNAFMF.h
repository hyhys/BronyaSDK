#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PIFGICNAFMF__FailReason.h"

#define PIFGICNAFMF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A3DC0)
#define PIFGICNAFMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3A3DD0)
#define PIFGICNAFMF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3A3E10)
#define PIFGICNAFMF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3A3E90)
#define PIFGICNAFMF_TICK_OFFSET UNITYSDK_OFFSET(0xD3A3EE0)
#define PIFGICNAFMF_OEEJJEGCEBJ_OFFSET UNITYSDK_OFFSET(0xD3A4450)
#define PIFGICNAFMF_LECDLCEENAP_OFFSET UNITYSDK_OFFSET(0xD3A41E0)
#define PIFGICNAFMF_AJHMPFEDCIH_OFFSET UNITYSDK_OFFSET(0xD3A4500)
#define PIFGICNAFMF_OCLKCPOCKEO_OFFSET UNITYSDK_OFFSET(0xD3A4600)
#define PIFGICNAFMF_APLONOHCHJA_OFFSET UNITYSDK_OFFSET(0xD3A4710)
#define PIFGICNAFMF_POPDJKHOPOA_OFFSET UNITYSDK_OFFSET(0xD3A4A10)
#define PIFGICNAFMF_HBODOIBLBLF_OFFSET UNITYSDK_OFFSET(0xD3A4B30)
#define PIFGICNAFMF_MGGHOPGOBKK_OFFSET UNITYSDK_OFFSET(0xD3A4DB0)
#define PIFGICNAFMF_AHIOFGEPEGA_OFFSET UNITYSDK_OFFSET(0xD3A4E00)
#define PIFGICNAFMF_AEOHPNEOCLN_OFFSET UNITYSDK_OFFSET(0xD3A4D10)

namespace offsets {
struct PIFGICNAFMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61352u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPBCKGLLCBO = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_HBOPBCMODIE = 0x30u;
    static constexpr ::std::size_t kField_MLHMMDJIAOL = 0x34u;
    static constexpr ::std::size_t kField_IFPEHIFDMON = 0x44u;
    static constexpr ::std::size_t kField_GCCJKFJCHCH = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A3DC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3A3DD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3A3E10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3A3E90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3A3EE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OEEJJEGCEBJ = 0xD3A4450u;
    static constexpr ::std::uintptr_t kRva_LECDLCEENAP = 0xD3A41E0u;
    static constexpr ::std::uintptr_t kRva_AJHMPFEDCIH = 0xD3A4500u;
    static constexpr ::std::uintptr_t kRva_OCLKCPOCKEO = 0xD3A4600u;
    static constexpr ::std::uintptr_t kRva_APLONOHCHJA = 0xD3A4710u;
    static constexpr ::std::uintptr_t kRva_POPDJKHOPOA = 0xD3A4A10u;
    static constexpr ::std::uintptr_t kRva_HBODOIBLBLF = 0xD3A4B30u;
    static constexpr ::std::uintptr_t kRva_MGGHOPGOBKK = 0xD3A4DB0u;
    static constexpr ::std::uintptr_t kRva_AHIOFGEPEGA = 0xD3A4E00u;
    static constexpr ::std::uintptr_t kRva_AEOHPNEOCLN = 0xD3A4D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIFGICNAFMF_TypeDefinitionIndex = 61352u;
#pragma pack(push, 1)
class PIFGICNAFMF : public ::GELIALJDFBL {
public:
    using FailReason = ::PIFGICNAFMF__FailReason;
    ::UnityEngine::Transform* OPBCKGLLCBO; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::WaitUINodeOpen* OFKGLJOAMLD; // 0x28
    ::PIFGICNAFMF__FailReason HBOPBCMODIE; // 0x30
    ::std::uint8_t MLHMMDJIAOL[0x10]; // 0x34 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Boolean IFPEHIFDMON; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single GCCJKFJCHCH; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitUINodeOpen*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitUINodeOpen* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitUINodeOpen*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3A3DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3A3E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3A3E90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3A3EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OEEJJEGCEBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEEJJEGCEBJ { static constexpr ::std::uintptr_t rva = 0xD3A4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEJJEGCEBJ"; using Fn = Fn_OEEJJEGCEBJ; };
    ::System::Void OEEJJEGCEBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_OEEJJEGCEBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_OEEJJEGCEBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LECDLCEENAP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LECDLCEENAP { static constexpr ::std::uintptr_t rva = 0xD3A41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LECDLCEENAP"; using Fn = Fn_LECDLCEENAP; };
    ::System::Boolean LECDLCEENAP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_LECDLCEENAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_LECDLCEENAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJHMPFEDCIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJHMPFEDCIH { static constexpr ::std::uintptr_t rva = 0xD3A4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHMPFEDCIH"; using Fn = Fn_AJHMPFEDCIH; };
    ::System::Boolean AJHMPFEDCIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_AJHMPFEDCIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_AJHMPFEDCIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCLKCPOCKEO = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OCLKCPOCKEO { static constexpr ::std::uintptr_t rva = 0xD3A4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCLKCPOCKEO"; using Fn = Fn_OCLKCPOCKEO; };
    ::System::Boolean OCLKCPOCKEO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_OCLKCPOCKEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_OCLKCPOCKEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APLONOHCHJA = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_APLONOHCHJA { static constexpr ::std::uintptr_t rva = 0xD3A4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLONOHCHJA"; using Fn = Fn_APLONOHCHJA; };
    ::System::Boolean APLONOHCHJA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_APLONOHCHJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_APLONOHCHJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POPDJKHOPOA = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_POPDJKHOPOA { static constexpr ::std::uintptr_t rva = 0xD3A4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPDJKHOPOA"; using Fn = Fn_POPDJKHOPOA; };
    ::System::Boolean POPDJKHOPOA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_POPDJKHOPOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_POPDJKHOPOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBODOIBLBLF = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HBODOIBLBLF { static constexpr ::std::uintptr_t rva = 0xD3A4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBODOIBLBLF"; using Fn = Fn_HBODOIBLBLF; };
    ::System::Boolean HBODOIBLBLF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_HBODOIBLBLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_HBODOIBLBLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGGHOPGOBKK = ::System::Void (*)(void*, ::PIFGICNAFMF__FailReason, const ::MethodInfo*);
    struct Hook_MGGHOPGOBKK { static constexpr ::std::uintptr_t rva = 0xD3A4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGHOPGOBKK"; using Fn = Fn_MGGHOPGOBKK; };
    ::System::Void MGGHOPGOBKK(::PIFGICNAFMF__FailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_MGGHOPGOBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIFGICNAFMF__FailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_MGGHOPGOBKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHIOFGEPEGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHIOFGEPEGA { static constexpr ::std::uintptr_t rva = 0xD3A4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHIOFGEPEGA"; using Fn = Fn_AHIOFGEPEGA; };
    ::System::Void AHIOFGEPEGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_AHIOFGEPEGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_AHIOFGEPEGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEOHPNEOCLN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AEOHPNEOCLN { static constexpr ::std::uintptr_t rva = 0xD3A4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOHPNEOCLN"; using Fn = Fn_AEOHPNEOCLN; };
    ::System::Single AEOHPNEOCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFGICNAFMF_AEOHPNEOCLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFGICNAFMF_AEOHPNEOCLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIFGICNAFMF) == 0x50, "PIFGICNAFMF size mismatch");
static_assert(offsetof(PIFGICNAFMF, OPBCKGLLCBO) == 0x18, "PIFGICNAFMF.OPBCKGLLCBO offset mismatch");
static_assert(offsetof(PIFGICNAFMF, DDDNLILNMKA) == 0x20, "PIFGICNAFMF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PIFGICNAFMF, OFKGLJOAMLD) == 0x28, "PIFGICNAFMF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PIFGICNAFMF, HBOPBCMODIE) == 0x30, "PIFGICNAFMF.HBOPBCMODIE offset mismatch");
static_assert(offsetof(PIFGICNAFMF, MLHMMDJIAOL) == 0x34, "PIFGICNAFMF.MLHMMDJIAOL offset mismatch");
static_assert(offsetof(PIFGICNAFMF, IFPEHIFDMON) == 0x44, "PIFGICNAFMF.IFPEHIFDMON offset mismatch");
static_assert(offsetof(PIFGICNAFMF, GCCJKFJCHCH) == 0x48, "PIFGICNAFMF.GCCJKFJCHCH offset mismatch");
UNITYSDK_DIAG_POP
