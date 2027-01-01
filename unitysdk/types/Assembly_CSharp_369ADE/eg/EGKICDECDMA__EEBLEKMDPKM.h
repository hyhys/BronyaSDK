#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGKICDECDMA_EEBLEKMDPKM_CTOR_OFFSET UNITYSDK_OFFSET(0x16BEBBB0)
#define EGKICDECDMA_EEBLEKMDPKM_CPHBJJMCHPC_OFFSET UNITYSDK_OFFSET(0x16BEAD20)
#define EGKICDECDMA_EEBLEKMDPKM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x16BEAEA0)

namespace offsets {
struct EGKICDECDMA__EEBLEKMDPKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLPNIKALEBA = 0x10u;
    static constexpr ::std::size_t kField_GLLLIKDBLCL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BEBBB0u;
    static constexpr ::std::uintptr_t kRva_CPHBJJMCHPC = 0x16BEAD20u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x16BEAEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGKICDECDMA__EEBLEKMDPKM_TypeDefinitionIndex = 51387u;
#pragma pack(push, 1)
class EGKICDECDMA__EEBLEKMDPKM : public ::Il2CppObject {
public:
    ::Il2CppObject* PLPNIKALEBA; // 0x10
    ::System::Int32 GLLLIKDBLCL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BEBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_EEBLEKMDPKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_EEBLEKMDPKM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPHBJJMCHPC = ::EGKICDECDMA* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_CPHBJJMCHPC { static constexpr ::std::uintptr_t rva = 0x16BEAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHBJJMCHPC"; using Fn = Fn_CPHBJJMCHPC; };
    ::EGKICDECDMA* CPHBJJMCHPC(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_EEBLEKMDPKM_CPHBJJMCHPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGKICDECDMA* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_EEBLEKMDPKM_CPHBJJMCHPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::EGKICDECDMA*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x16BEAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::EGKICDECDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGKICDECDMA_EEBLEKMDPKM_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGKICDECDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGKICDECDMA_EEBLEKMDPKM_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGKICDECDMA__EEBLEKMDPKM) == 0x20, "EGKICDECDMA__EEBLEKMDPKM size mismatch");
static_assert(offsetof(EGKICDECDMA__EEBLEKMDPKM, PLPNIKALEBA) == 0x10, "EGKICDECDMA__EEBLEKMDPKM.PLPNIKALEBA offset mismatch");
static_assert(offsetof(EGKICDECDMA__EEBLEKMDPKM, GLLLIKDBLCL) == 0x18, "EGKICDECDMA__EEBLEKMDPKM.GLLLIKDBLCL offset mismatch");
UNITYSDK_DIAG_POP
