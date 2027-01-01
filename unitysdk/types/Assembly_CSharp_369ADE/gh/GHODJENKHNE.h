#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNHBKGOGEIA.h"

#define GHODJENKHNE_CTOR_OFFSET UNITYSDK_OFFSET(0x174BCAC0)
#define GHODJENKHNE_FIMCGOLBMFO_OFFSET UNITYSDK_OFFSET(0x174BBDF0)
#define GHODJENKHNE_AOCBLFEOOGD_OFFSET UNITYSDK_OFFSET(0x174BBEC0)
#define GHODJENKHNE_MEDBGPCJBNI_OFFSET UNITYSDK_OFFSET(0x174BC200)
#define GHODJENKHNE_EPLBKGDFLHA_OFFSET UNITYSDK_OFFSET(0x174BC3E0)
#define GHODJENKHNE_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0x174BC460)
#define GHODJENKHNE_MLNGKFAGCJK_OFFSET UNITYSDK_OFFSET(0x174BC520)
#define GHODJENKHNE_PDPOELEAFEM_OFFSET UNITYSDK_OFFSET(0x174BC5D0)
#define GHODJENKHNE_LKODBJFICBE_OFFSET UNITYSDK_OFFSET(0x174BC830)

namespace offsets {
struct GHODJENKHNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BCAC0u;
    static constexpr ::std::uintptr_t kRva_FIMCGOLBMFO = 0x174BBDF0u;
    static constexpr int kSlot_FIMCGOLBMFO = 4;
    static constexpr ::std::uintptr_t kRva_AOCBLFEOOGD = 0x174BBEC0u;
    static constexpr ::std::uintptr_t kRva_MEDBGPCJBNI = 0x174BC200u;
    static constexpr ::std::uintptr_t kRva_EPLBKGDFLHA = 0x174BC3E0u;
    static constexpr int kSlot_EPLBKGDFLHA = 5;
    static constexpr ::std::uintptr_t kRva_HDMBIMBAKFB = 0x174BC460u;
    static constexpr int kSlot_HDMBIMBAKFB = 6;
    static constexpr ::std::uintptr_t kRva_MLNGKFAGCJK = 0x174BC520u;
    static constexpr int kSlot_MLNGKFAGCJK = 7;
    static constexpr ::std::uintptr_t kRva_PDPOELEAFEM = 0x174BC5D0u;
    static constexpr int kSlot_PDPOELEAFEM = 8;
    static constexpr ::std::uintptr_t kRva_LKODBJFICBE = 0x174BC830u;
    static constexpr int kSlot_LKODBJFICBE = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHODJENKHNE_TypeDefinitionIndex = 76473u;
#pragma pack(push, 1)
class GHODJENKHNE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIMCGOLBMFO = ::BEMBBOJGAON* (*)(void*, ::MNHBKGOGEIA, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_FIMCGOLBMFO { static constexpr ::std::uintptr_t rva = 0x174BBDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FIMCGOLBMFO"; using Fn = Fn_FIMCGOLBMFO; };
    ::BEMBBOJGAON* FIMCGOLBMFO(::MNHBKGOGEIA a1, ::RPG::Client::UIController* a2, ::RPG::Client::UIController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_FIMCGOLBMFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMBBOJGAON* (*)(void*, ::MNHBKGOGEIA, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_FIMCGOLBMFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::BEMBBOJGAON* CallVirtual_FIMCGOLBMFO(::MNHBKGOGEIA a1, ::RPG::Client::UIController* a2, ::RPG::Client::UIController* a3) {
        return ::unitysdk::invoke_virtual<::BEMBBOJGAON*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_AOCBLFEOOGD = ::BEMBBOJGAON* (*)(void*, ::MNHBKGOGEIA, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_AOCBLFEOOGD { static constexpr ::std::uintptr_t rva = 0x174BBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCBLFEOOGD"; using Fn = Fn_AOCBLFEOOGD; };
    ::BEMBBOJGAON* AOCBLFEOOGD(::MNHBKGOGEIA a1, ::RPG::Client::UIController* a2, ::RPG::Client::UIController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_AOCBLFEOOGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMBBOJGAON* (*)(void*, ::MNHBKGOGEIA, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_AOCBLFEOOGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MEDBGPCJBNI = ::BEMBBOJGAON* (*)(void*, ::MNHBKGOGEIA, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_MEDBGPCJBNI { static constexpr ::std::uintptr_t rva = 0x174BC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDBGPCJBNI"; using Fn = Fn_MEDBGPCJBNI; };
    ::BEMBBOJGAON* MEDBGPCJBNI(::MNHBKGOGEIA a1, ::RPG::Client::UIController* a2, ::RPG::Client::UIController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_MEDBGPCJBNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEMBBOJGAON* (*)(void*, ::MNHBKGOGEIA, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_MEDBGPCJBNI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EPLBKGDFLHA = ::System::Void (*)(void*, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_EPLBKGDFLHA { static constexpr ::std::uintptr_t rva = 0x174BC3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EPLBKGDFLHA"; using Fn = Fn_EPLBKGDFLHA; };
    ::System::Void EPLBKGDFLHA(::KNAKIBHJLFN* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_EPLBKGDFLHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_EPLBKGDFLHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EPLBKGDFLHA(::KNAKIBHJLFN* a1, ::RPG::Client::UIController* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HDMBIMBAKFB = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HDMBIMBAKFB { static constexpr ::std::uintptr_t rva = 0x174BC460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HDMBIMBAKFB"; using Fn = Fn_HDMBIMBAKFB; };
    ::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_HDMBIMBAKFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_HDMBIMBAKFB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_MLNGKFAGCJK = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, const ::MethodInfo*);
    struct Hook_MLNGKFAGCJK { static constexpr ::std::uintptr_t rva = 0x174BC520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MLNGKFAGCJK"; using Fn = Fn_MLNGKFAGCJK; };
    ::System::Void MLNGKFAGCJK(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_MLNGKFAGCJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_MLNGKFAGCJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MLNGKFAGCJK(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PDPOELEAFEM = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_PDPOELEAFEM { static constexpr ::std::uintptr_t rva = 0x174BC5D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PDPOELEAFEM"; using Fn = Fn_PDPOELEAFEM; };
    ::System::Void PDPOELEAFEM(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_PDPOELEAFEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_PDPOELEAFEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PDPOELEAFEM(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_LKODBJFICBE = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_LKODBJFICBE { static constexpr ::std::uintptr_t rva = 0x174BC830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LKODBJFICBE"; using Fn = Fn_LKODBJFICBE; };
    ::System::Void LKODBJFICBE(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHODJENKHNE_LKODBJFICBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHODJENKHNE_LKODBJFICBE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_LKODBJFICBE(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHODJENKHNE) == 0x10, "GHODJENKHNE size mismatch");
UNITYSDK_DIAG_POP
