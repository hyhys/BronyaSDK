#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NMGMHOOOPBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D3000)
#define NMGMHOOOPBF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D2F90)
#define NMGMHOOOPBF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2D3040)

namespace offsets {
struct NMGMHOOOPBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22052u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x18u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_PODFJDMHFMK = 0x30u;
    static constexpr ::std::size_t kField_LAONGKHOAPH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D3000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D2F90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2D3040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMGMHOOOPBF_TypeDefinitionIndex = 22052u;
#pragma pack(push, 1)
class NMGMHOOOPBF : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* EGGCADJJJOD; // 0x18
    ::System::String* GFNAPNFFGPJ; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::String* PODFJDMHFMK; // 0x30
    ::System::Single LAONGKHOAPH; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGMHOOOPBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGMHOOOPBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NMGMHOOOPBF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NMGMHOOOPBF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGMHOOOPBF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMGMHOOOPBF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGMHOOOPBF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NMGMHOOOPBF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2D3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NMGMHOOOPBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMGMHOOOPBF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMGMHOOOPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMGMHOOOPBF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMGMHOOOPBF) == 0x40, "NMGMHOOOPBF size mismatch");
static_assert(offsetof(NMGMHOOOPBF, EGGCADJJJOD) == 0x18, "NMGMHOOOPBF.EGGCADJJJOD offset mismatch");
static_assert(offsetof(NMGMHOOOPBF, GFNAPNFFGPJ) == 0x20, "NMGMHOOOPBF.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(NMGMHOOOPBF, HILNFHCPEAD) == 0x28, "NMGMHOOOPBF.HILNFHCPEAD offset mismatch");
static_assert(offsetof(NMGMHOOOPBF, PODFJDMHFMK) == 0x30, "NMGMHOOOPBF.PODFJDMHFMK offset mismatch");
static_assert(offsetof(NMGMHOOOPBF, LAONGKHOAPH) == 0x38, "NMGMHOOOPBF.LAONGKHOAPH offset mismatch");
UNITYSDK_DIAG_POP
