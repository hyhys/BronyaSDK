#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AOICDNHHGAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFE020)
#define AOICDNHHGAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFDFF0)
#define AOICDNHHGAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECFE030)

namespace offsets {
struct AOICDNHHGAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21909u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_OJJADIPMAGO = 0x20u;
    static constexpr ::std::size_t kField_IFBAFKFODAA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFE020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFDFF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECFE030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOICDNHHGAE_TypeDefinitionIndex = 21909u;
#pragma pack(push, 1)
class AOICDNHHGAE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OJJADIPMAGO; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* IFBAFKFODAA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOICDNHHGAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOICDNHHGAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AOICDNHHGAE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AOICDNHHGAE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOICDNHHGAE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOICDNHHGAE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOICDNHHGAE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AOICDNHHGAE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECFE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AOICDNHHGAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOICDNHHGAE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOICDNHHGAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOICDNHHGAE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOICDNHHGAE) == 0x30, "AOICDNHHGAE size mismatch");
static_assert(offsetof(AOICDNHHGAE, HILNFHCPEAD) == 0x18, "AOICDNHHGAE.HILNFHCPEAD offset mismatch");
static_assert(offsetof(AOICDNHHGAE, OJJADIPMAGO) == 0x20, "AOICDNHHGAE.OJJADIPMAGO offset mismatch");
static_assert(offsetof(AOICDNHHGAE, IFBAFKFODAA) == 0x28, "AOICDNHHGAE.IFBAFKFODAA offset mismatch");
UNITYSDK_DIAG_POP
