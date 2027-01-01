#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x24700)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x24760)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_ADBLIKLIEOO_OFFSET UNITYSDK_OFFSET(0x247B0)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CNIDLPKAEAD_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_KJOCCFFILMA_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51050u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLAKJAOPIDJ = 0x0u;
    static constexpr ::std::size_t kField_CNIHDDHLAAI = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x24700u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x24760u;
    static constexpr ::std::uintptr_t kRva_ADBLIKLIEOO = 0x247B0u;
    static constexpr ::std::uintptr_t kRva_CNIDLPKAEAD = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_KJOCCFFILMA = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD_TypeDefinitionIndex = 51050u;
#pragma pack(push, 1)
struct MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD {
    ::UnityEngine::GameObject* GLAKJAOPIDJ; // 0x0
    ::Il2CppList<::DCJLBKKOHHC*>* CNIHDDHLAAI; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::DCJLBKKOHHC*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::Il2CppList<::DCJLBKKOHHC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::DCJLBKKOHHC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::DCJLBKKOHHC*>*, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x24700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::UnityEngine::GameObject* a1, ::Il2CppList<::DCJLBKKOHHC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::DCJLBKKOHHC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x24760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBLIKLIEOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADBLIKLIEOO { static constexpr ::std::uintptr_t rva = 0x247B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBLIKLIEOO"; using Fn = Fn_ADBLIKLIEOO; };
    ::System::Void ADBLIKLIEOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_ADBLIKLIEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_ADBLIKLIEOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNIDLPKAEAD = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CNIDLPKAEAD { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIDLPKAEAD"; using Fn = Fn_CNIDLPKAEAD; };
    ::UnityEngine::GameObject* CNIDLPKAEAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CNIDLPKAEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_CNIDLPKAEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJOCCFFILMA = ::Il2CppList<::DCJLBKKOHHC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KJOCCFFILMA { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJOCCFFILMA"; using Fn = Fn_KJOCCFFILMA; };
    ::Il2CppList<::DCJLBKKOHHC*>* KJOCCFFILMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_KJOCCFFILMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DCJLBKKOHHC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_OHMDJIIFBKD_LHJADGMHEKD_KJOCCFFILMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD) == 0x10, "MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD size mismatch");
static_assert(offsetof(MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD, GLAKJAOPIDJ) == 0x0, "MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD.GLAKJAOPIDJ offset mismatch");
static_assert(offsetof(MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD, CNIHDDHLAAI) == 0x8, "MEIGMBOLDOF__OHMDJIIFBKD__LHJADGMHEKD.CNIHDDHLAAI offset mismatch");
UNITYSDK_DIAG_POP
