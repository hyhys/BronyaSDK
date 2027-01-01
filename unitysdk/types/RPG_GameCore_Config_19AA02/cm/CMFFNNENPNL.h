#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CMFFNNENPNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD866B0)
#define CMFFNNENPNL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD86670)
#define CMFFNNENPNL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD866C0)

namespace offsets {
struct CMFFNNENPNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24826u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMHJNMGOCLC = 0x18u;
    static constexpr ::std::size_t kField_KBFPDJJLDFA = 0x20u;
    static constexpr ::std::size_t kField_HDHCKOKMAGF = 0x28u;
    static constexpr ::std::size_t kField_OFLNJBCADMN = 0x30u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x38u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x40u;
    static constexpr ::std::size_t kField_ICADPILMFPK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD866B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD86670u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD866C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMFFNNENPNL_TypeDefinitionIndex = 24826u;
#pragma pack(push, 1)
class CMFFNNENPNL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::JsonEnum* HMHJNMGOCLC; // 0x18
    ::RPG::GameCore::TargetEvaluator* KBFPDJJLDFA; // 0x20
    ::System::String* HDHCKOKMAGF; // 0x28
    ::System::String* OFLNJBCADMN; // 0x30
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x38
    ::System::Int32 NALMBOOCCIN; // 0x40
    ::System::Boolean ICADPILMFPK; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD866B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFNNENPNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFNNENPNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CMFFNNENPNL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD86670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CMFFNNENPNL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFNNENPNL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CMFFNNENPNL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFNNENPNL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CMFFNNENPNL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD866C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CMFFNNENPNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFNNENPNL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CMFFNNENPNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFNNENPNL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMFFNNENPNL) == 0x48, "CMFFNNENPNL size mismatch");
static_assert(offsetof(CMFFNNENPNL, HMHJNMGOCLC) == 0x18, "CMFFNNENPNL.HMHJNMGOCLC offset mismatch");
static_assert(offsetof(CMFFNNENPNL, KBFPDJJLDFA) == 0x20, "CMFFNNENPNL.KBFPDJJLDFA offset mismatch");
static_assert(offsetof(CMFFNNENPNL, HDHCKOKMAGF) == 0x28, "CMFFNNENPNL.HDHCKOKMAGF offset mismatch");
static_assert(offsetof(CMFFNNENPNL, OFLNJBCADMN) == 0x30, "CMFFNNENPNL.OFLNJBCADMN offset mismatch");
static_assert(offsetof(CMFFNNENPNL, HILNFHCPEAD) == 0x38, "CMFFNNENPNL.HILNFHCPEAD offset mismatch");
static_assert(offsetof(CMFFNNENPNL, NALMBOOCCIN) == 0x40, "CMFFNNENPNL.NALMBOOCCIN offset mismatch");
static_assert(offsetof(CMFFNNENPNL, ICADPILMFPK) == 0x44, "CMFFNNENPNL.ICADPILMFPK offset mismatch");
UNITYSDK_DIAG_POP
