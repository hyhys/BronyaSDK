#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageInvasionMonsterState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FBCGHKLKHJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE1CA70)
#define FBCGHKLKHJN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE1CA30)
#define FBCGHKLKHJN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE1CA80)

namespace offsets {
struct FBCGHKLKHJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24794u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x20u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE1CA70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE1CA30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE1CA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBCGHKLKHJN_TypeDefinitionIndex = 24794u;
#pragma pack(push, 1)
class FBCGHKLKHJN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::StageInvasionMonsterState MEPFOEEGBEA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE1CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCGHKLKHJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCGHKLKHJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FBCGHKLKHJN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE1CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FBCGHKLKHJN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCGHKLKHJN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FBCGHKLKHJN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCGHKLKHJN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FBCGHKLKHJN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE1CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FBCGHKLKHJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCGHKLKHJN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FBCGHKLKHJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCGHKLKHJN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBCGHKLKHJN) == 0x28, "FBCGHKLKHJN size mismatch");
static_assert(offsetof(FBCGHKLKHJN, HILNFHCPEAD) == 0x18, "FBCGHKLKHJN.HILNFHCPEAD offset mismatch");
static_assert(offsetof(FBCGHKLKHJN, GNDCCBNILML) == 0x20, "FBCGHKLKHJN.GNDCCBNILML offset mismatch");
static_assert(offsetof(FBCGHKLKHJN, MEPFOEEGBEA) == 0x24, "FBCGHKLKHJN.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
