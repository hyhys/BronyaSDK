#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OHNBGKMGBCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F31F180)
#define OHNBGKMGBCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F31F120)
#define OHNBGKMGBCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F31F1C0)

namespace offsets {
struct OHNBGKMGBCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21756u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLFMHHFEBO = 0x18u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x20u;
    static constexpr ::std::size_t kField_ABAPJDNAJBN = 0x28u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x30u;
    static constexpr ::std::size_t kField_IDFDJPPLHFE = 0x38u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x40u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F31F180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F31F120u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F31F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHNBGKMGBCE_TypeDefinitionIndex = 21756u;
#pragma pack(push, 1)
class OHNBGKMGBCE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* EDLFMHHFEBO; // 0x18
    ::RPG::GameCore::DynamicString* FHLJGDGMMHK; // 0x20
    ::RPG::GameCore::TargetEvaluator* ABAPJDNAJBN; // 0x28
    ::RPG::GameCore::DynamicFloat* IDKONBFPBLH; // 0x30
    ::RPG::GameCore::TargetEvaluator* IDFDJPPLHFE; // 0x38
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x40
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F31F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHNBGKMGBCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHNBGKMGBCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OHNBGKMGBCE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F31F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OHNBGKMGBCE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHNBGKMGBCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OHNBGKMGBCE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHNBGKMGBCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OHNBGKMGBCE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F31F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OHNBGKMGBCE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHNBGKMGBCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OHNBGKMGBCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHNBGKMGBCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHNBGKMGBCE) == 0x50, "OHNBGKMGBCE size mismatch");
static_assert(offsetof(OHNBGKMGBCE, EDLFMHHFEBO) == 0x18, "OHNBGKMGBCE.EDLFMHHFEBO offset mismatch");
static_assert(offsetof(OHNBGKMGBCE, FHLJGDGMMHK) == 0x20, "OHNBGKMGBCE.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(OHNBGKMGBCE, ABAPJDNAJBN) == 0x28, "OHNBGKMGBCE.ABAPJDNAJBN offset mismatch");
static_assert(offsetof(OHNBGKMGBCE, IDKONBFPBLH) == 0x30, "OHNBGKMGBCE.IDKONBFPBLH offset mismatch");
static_assert(offsetof(OHNBGKMGBCE, IDFDJPPLHFE) == 0x38, "OHNBGKMGBCE.IDFDJPPLHFE offset mismatch");
static_assert(offsetof(OHNBGKMGBCE, HILNFHCPEAD) == 0x40, "OHNBGKMGBCE.HILNFHCPEAD offset mismatch");
static_assert(offsetof(OHNBGKMGBCE, AMEKHLANFKP) == 0x48, "OHNBGKMGBCE.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
