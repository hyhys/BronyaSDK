#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JOPMGMGAFKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0D3750)
#define JOPMGMGAFKG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0D36A0)
#define JOPMGMGAFKG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0D37E0)

namespace offsets {
struct JOPMGMGAFKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25196u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMHMAHCNDGB = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_PODFJDMHFMK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0D3750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0D36A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0D37E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOPMGMGAFKG_TypeDefinitionIndex = 25196u;
#pragma pack(push, 1)
class JOPMGMGAFKG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FMHMAHCNDGB; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::String* PODFJDMHFMK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0D3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOPMGMGAFKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOPMGMGAFKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JOPMGMGAFKG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0D36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JOPMGMGAFKG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOPMGMGAFKG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JOPMGMGAFKG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOPMGMGAFKG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JOPMGMGAFKG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0D37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JOPMGMGAFKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOPMGMGAFKG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JOPMGMGAFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOPMGMGAFKG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOPMGMGAFKG) == 0x30, "JOPMGMGAFKG size mismatch");
static_assert(offsetof(JOPMGMGAFKG, FMHMAHCNDGB) == 0x18, "JOPMGMGAFKG.FMHMAHCNDGB offset mismatch");
static_assert(offsetof(JOPMGMGAFKG, HILNFHCPEAD) == 0x20, "JOPMGMGAFKG.HILNFHCPEAD offset mismatch");
static_assert(offsetof(JOPMGMGAFKG, PODFJDMHFMK) == 0x28, "JOPMGMGAFKG.PODFJDMHFMK offset mismatch");
UNITYSDK_DIAG_POP
