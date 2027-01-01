#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayChangeTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GFODFDCBFJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE9AD20)
#define GFODFDCBFJF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE9ACE0)
#define GFODFDCBFJF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE9AD30)

namespace offsets {
struct GFODFDCBFJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24366u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEOMFBFJHDM = 0x18u;
    static constexpr ::std::size_t kField_HKFBIPNCBII = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_PBNJDHFCHHC = 0x30u;
    static constexpr ::std::size_t kField_KHGGDOMNEJA = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE9AD20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE9ACE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE9AD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFODFDCBFJF_TypeDefinitionIndex = 24366u;
#pragma pack(push, 1)
class GFODFDCBFJF : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* OEOMFBFJHDM; // 0x18
    ::RPG::GameCore::TargetEvaluator* HKFBIPNCBII; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::Boolean PBNJDHFCHHC; // 0x30
    ::std::uint8_t _pad_0x31[0x1];
    ::RPG::GameCore::ActionDelayChangeTypeMask KHGGDOMNEJA; // 0x32
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE9AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFODFDCBFJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFODFDCBFJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GFODFDCBFJF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE9ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GFODFDCBFJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFODFDCBFJF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GFODFDCBFJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFODFDCBFJF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GFODFDCBFJF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE9AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GFODFDCBFJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFODFDCBFJF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GFODFDCBFJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFODFDCBFJF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFODFDCBFJF) == 0x38, "GFODFDCBFJF size mismatch");
static_assert(offsetof(GFODFDCBFJF, OEOMFBFJHDM) == 0x18, "GFODFDCBFJF.OEOMFBFJHDM offset mismatch");
static_assert(offsetof(GFODFDCBFJF, HKFBIPNCBII) == 0x20, "GFODFDCBFJF.HKFBIPNCBII offset mismatch");
static_assert(offsetof(GFODFDCBFJF, HILNFHCPEAD) == 0x28, "GFODFDCBFJF.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GFODFDCBFJF, PBNJDHFCHHC) == 0x30, "GFODFDCBFJF.PBNJDHFCHHC offset mismatch");
static_assert(offsetof(GFODFDCBFJF, KHGGDOMNEJA) == 0x32, "GFODFDCBFJF.KHGGDOMNEJA offset mismatch");
UNITYSDK_DIAG_POP
