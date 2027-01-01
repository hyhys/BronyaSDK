#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD.h"

#define MEIGMBOLDOF_OHMDJIIFBKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC90C7F0)
#define MEIGMBOLDOF_OHMDJIIFBKD_KOBJMOHIOHJ_OFFSET UNITYSDK_OFFSET(0xC909EE0)
#define MEIGMBOLDOF_OHMDJIIFBKD_GDDAGMMPEHA_OFFSET UNITYSDK_OFFSET(0xC909D30)
#define MEIGMBOLDOF_OHMDJIIFBKD_IMMIEIAOKMK_OFFSET UNITYSDK_OFFSET(0xC90C9A0)
#define MEIGMBOLDOF_OHMDJIIFBKD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC909B30)
#define MEIGMBOLDOF_OHMDJIIFBKD_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC909A30)
#define MEIGMBOLDOF_OHMDJIIFBKD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9091B0)
#define MEIGMBOLDOF_OHMDJIIFBKD_FDCOJAAEBBK_OFFSET UNITYSDK_OFFSET(0xC90CF80)
#define MEIGMBOLDOF_OHMDJIIFBKD_KENIECJFDKP_OFFSET UNITYSDK_OFFSET(0xC90D000)
#define MEIGMBOLDOF_OHMDJIIFBKD_PAJABFJALIM_OFFSET UNITYSDK_OFFSET(0xC90D0D0)
#define MEIGMBOLDOF_OHMDJIIFBKD_NBKAFMOEBAM_OFFSET UNITYSDK_OFFSET(0xC90BE80)
#define MEIGMBOLDOF_OHMDJIIFBKD_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0xC90BBA0)

namespace offsets {
struct MEIGMBOLDOF__OHMDJIIFBKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDOHDKDLJG = 0x10u;
    static constexpr ::std::size_t kField_CILHKNHDDDO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC90C7F0u;
    static constexpr ::std::uintptr_t kRva_KOBJMOHIOHJ = 0xC909EE0u;
    static constexpr ::std::uintptr_t kRva_GDDAGMMPEHA = 0xC909D30u;
    static constexpr ::std::uintptr_t kRva_IMMIEIAOKMK = 0xC90C9A0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC909B30u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xC909A30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9091B0u;
    static constexpr ::std::uintptr_t kRva_FDCOJAAEBBK = 0xC90CF80u;
    static constexpr ::std::uintptr_t kRva_KENIECJFDKP = 0xC90D000u;
    static constexpr ::std::uintptr_t kRva_PAJABFJALIM = 0xC90D0D0u;
    static constexpr ::std::uintptr_t kRva_NBKAFMOEBAM = 0xC90BE80u;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0xC90BBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEIGMBOLDOF__OHMDJIIFBKD_TypeDefinitionIndex = 51049u;
#pragma pack(push, 1)
class MEIGMBOLDOF__OHMDJIIFBKD : public ::Il2CppObject {
public:
    using LHJADGMHEKD = ::MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD;
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* MNDOHDKDLJG; // 0x10
    ::UnityEngine::GameObject* CILHKNHDDDO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC90C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOBJMOHIOHJ = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KOBJMOHIOHJ { static constexpr ::std::uintptr_t rva = 0xC909EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBJMOHIOHJ"; using Fn = Fn_KOBJMOHIOHJ; };
    ::System::Int32 KOBJMOHIOHJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_KOBJMOHIOHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_KOBJMOHIOHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDDAGMMPEHA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDDAGMMPEHA { static constexpr ::std::uintptr_t rva = 0xC909D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDDAGMMPEHA"; using Fn = Fn_GDDAGMMPEHA; };
    ::System::Int32 GDDAGMMPEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_GDDAGMMPEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_GDDAGMMPEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMMIEIAOKMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMMIEIAOKMK { static constexpr ::std::uintptr_t rva = 0xC90C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMIEIAOKMK"; using Fn = Fn_IMMIEIAOKMK; };
    ::System::Void IMMIEIAOKMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_IMMIEIAOKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_IMMIEIAOKMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC909B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xC909A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9091B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDCOJAAEBBK = ::MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::DCJLBKKOHHC*>*, const ::MethodInfo*);
    struct Hook_FDCOJAAEBBK { static constexpr ::std::uintptr_t rva = 0xC90CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDCOJAAEBBK"; using Fn = Fn_FDCOJAAEBBK; };
    ::MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD FDCOJAAEBBK(::UnityEngine::GameObject* a1, ::Il2CppList<::DCJLBKKOHHC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_FDCOJAAEBBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::DCJLBKKOHHC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_FDCOJAAEBBK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KENIECJFDKP = ::System::Void (*)(void*, ::MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD, const ::MethodInfo*);
    struct Hook_KENIECJFDKP { static constexpr ::std::uintptr_t rva = 0xC90D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENIECJFDKP"; using Fn = Fn_KENIECJFDKP; };
    ::System::Void KENIECJFDKP(::MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_KENIECJFDKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_KENIECJFDKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAJABFJALIM = ::System::Void (*)(::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_PAJABFJALIM { static constexpr ::std::uintptr_t rva = 0xC90D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJABFJALIM"; using Fn = Fn_PAJABFJALIM; };
    static ::System::Void PAJABFJALIM(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_PAJABFJALIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_PAJABFJALIM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NBKAFMOEBAM = ::System::Boolean (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_NBKAFMOEBAM { static constexpr ::std::uintptr_t rva = 0xC90BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKAFMOEBAM"; using Fn = Fn_NBKAFMOEBAM; };
    ::System::Boolean NBKAFMOEBAM(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_NBKAFMOEBAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_NBKAFMOEBAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COKMDIMBLHN = ::System::Boolean (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0xC90BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    ::System::Boolean COKMDIMBLHN(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_COKMDIMBLHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_COKMDIMBLHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEIGMBOLDOF__OHMDJIIFBKD) == 0x20, "MEIGMBOLDOF__OHMDJIIFBKD size mismatch");
static_assert(offsetof(MEIGMBOLDOF__OHMDJIIFBKD, MNDOHDKDLJG) == 0x10, "MEIGMBOLDOF__OHMDJIIFBKD.MNDOHDKDLJG offset mismatch");
static_assert(offsetof(MEIGMBOLDOF__OHMDJIIFBKD, CILHKNHDDDO) == 0x18, "MEIGMBOLDOF__OHMDJIIFBKD.CILHKNHDDDO offset mismatch");
UNITYSDK_DIAG_POP
