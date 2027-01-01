#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_MARBLEPREDICATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FCEA0)
#define RPG_GAMECORE_MARBLEPREDICATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F909060)
#define RPG_GAMECORE_MARBLEPREDICATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F909A30)

namespace RPG::GameCore {
namespace offsets {
struct MarblePredicateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17610u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSuccess = 0x10u;
    static constexpr ::std::size_t kField_OnFail = 0x18u;
    static constexpr ::std::size_t kField_Inverse = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FCEA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F909060u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F909A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePredicateConfig_TypeDefinitionIndex = 17610u;
#pragma pack(push, 1)
class MarblePredicateConfig : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnSuccess; // 0x10
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* OnFail; // 0x18
    ::System::Boolean Inverse; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEPREDICATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEPREDICATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarblePredicateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F909060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarblePredicateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEPREDICATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarblePredicateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEPREDICATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarblePredicateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F909A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarblePredicateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEPREDICATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarblePredicateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEPREDICATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePredicateConfig) == 0x28, "MarblePredicateConfig size mismatch");
static_assert(offsetof(MarblePredicateConfig, OnSuccess) == 0x10, "MarblePredicateConfig.OnSuccess offset mismatch");
static_assert(offsetof(MarblePredicateConfig, OnFail) == 0x18, "MarblePredicateConfig.OnFail offset mismatch");
static_assert(offsetof(MarblePredicateConfig, Inverse) == 0x20, "MarblePredicateConfig.Inverse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
