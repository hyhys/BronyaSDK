#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NMBCOGABNMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D0C30)
#define NMBCOGABNMC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D0C00)
#define NMBCOGABNMC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2D0C40)

namespace offsets {
struct NMBCOGABNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23676u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHOPFAFJPHF = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x28u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D0C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D0C00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2D0C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMBCOGABNMC_TypeDefinitionIndex = 23676u;
#pragma pack(push, 1)
class NMBCOGABNMC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* IHOPFAFJPHF; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::String* FHLJGDGMMHK; // 0x28
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBCOGABNMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBCOGABNMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NMBCOGABNMC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NMBCOGABNMC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBCOGABNMC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMBCOGABNMC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBCOGABNMC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NMBCOGABNMC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2D0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NMBCOGABNMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMBCOGABNMC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMBCOGABNMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMBCOGABNMC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMBCOGABNMC) == 0x38, "NMBCOGABNMC size mismatch");
static_assert(offsetof(NMBCOGABNMC, IHOPFAFJPHF) == 0x18, "NMBCOGABNMC.IHOPFAFJPHF offset mismatch");
static_assert(offsetof(NMBCOGABNMC, HILNFHCPEAD) == 0x20, "NMBCOGABNMC.HILNFHCPEAD offset mismatch");
static_assert(offsetof(NMBCOGABNMC, FHLJGDGMMHK) == 0x28, "NMBCOGABNMC.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(NMBCOGABNMC, AMEKHLANFKP) == 0x30, "NMBCOGABNMC.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
