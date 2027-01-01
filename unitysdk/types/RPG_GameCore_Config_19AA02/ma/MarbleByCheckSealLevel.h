#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarblePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"

#define RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FD640)
#define RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FD5F0)
#define RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8FD650)

namespace RPG::GameCore {
namespace offsets {
struct MarbleByCheckSealLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17672u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FD640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FD5F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8FD650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleByCheckSealLevel_TypeDefinitionIndex = 17672u;
#pragma pack(push, 1)
class MarbleByCheckSealLevel : public ::RPG::GameCore::MarblePredicateConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x28
    ::System::UInt32 Level; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealLevel**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCheckSealLevel** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealLevel**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealLevel*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8FD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleByCheckSealLevel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleByCheckSealLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEBYCHECKSEALLEVEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleByCheckSealLevel) == 0x30, "MarbleByCheckSealLevel size mismatch");
static_assert(offsetof(MarbleByCheckSealLevel, TargetType) == 0x28, "MarbleByCheckSealLevel.TargetType offset mismatch");
static_assert(offsetof(MarbleByCheckSealLevel, Level) == 0x2C, "MarbleByCheckSealLevel.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
