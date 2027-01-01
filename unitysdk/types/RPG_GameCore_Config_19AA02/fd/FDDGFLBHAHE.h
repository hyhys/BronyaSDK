#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FDDGFLBHAHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE2ED60)
#define FDDGFLBHAHE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE2ECB0)
#define FDDGFLBHAHE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE2EDF0)

namespace offsets {
struct FDDGFLBHAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23879u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKCDNKKJFOB = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE2ED60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE2ECB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE2EDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDDGFLBHAHE_TypeDefinitionIndex = 23879u;
#pragma pack(push, 1)
class FDDGFLBHAHE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* OKCDNKKJFOB; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE2ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDGFLBHAHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDGFLBHAHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FDDGFLBHAHE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE2ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FDDGFLBHAHE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDGFLBHAHE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FDDGFLBHAHE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDGFLBHAHE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FDDGFLBHAHE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE2EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FDDGFLBHAHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDGFLBHAHE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FDDGFLBHAHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDGFLBHAHE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDDGFLBHAHE) == 0x28, "FDDGFLBHAHE size mismatch");
static_assert(offsetof(FDDGFLBHAHE, OKCDNKKJFOB) == 0x18, "FDDGFLBHAHE.OKCDNKKJFOB offset mismatch");
static_assert(offsetof(FDDGFLBHAHE, HILNFHCPEAD) == 0x20, "FDDGFLBHAHE.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
