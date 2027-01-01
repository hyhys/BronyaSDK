#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CNLIMBPHJNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD8DE20)
#define CNLIMBPHJNP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD8DDF0)
#define CNLIMBPHJNP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD8DE30)

namespace offsets {
struct CNLIMBPHJNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24236u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD8DE20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD8DDF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD8DE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNLIMBPHJNP_TypeDefinitionIndex = 24236u;
#pragma pack(push, 1)
class CNLIMBPHJNP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicFloat* HCDEOKNIGKG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD8DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLIMBPHJNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLIMBPHJNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CNLIMBPHJNP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD8DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CNLIMBPHJNP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLIMBPHJNP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNLIMBPHJNP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLIMBPHJNP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CNLIMBPHJNP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD8DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CNLIMBPHJNP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLIMBPHJNP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNLIMBPHJNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLIMBPHJNP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNLIMBPHJNP) == 0x28, "CNLIMBPHJNP size mismatch");
static_assert(offsetof(CNLIMBPHJNP, HILNFHCPEAD) == 0x18, "CNLIMBPHJNP.HILNFHCPEAD offset mismatch");
static_assert(offsetof(CNLIMBPHJNP, HCDEOKNIGKG) == 0x20, "CNLIMBPHJNP.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
