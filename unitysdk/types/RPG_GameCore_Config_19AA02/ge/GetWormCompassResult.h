#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GETWORMCOMPASSRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B8960)
#define RPG_GAMECORE_GETWORMCOMPASSRESULT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B8910)
#define RPG_GAMECORE_GETWORMCOMPASSRESULT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7B8990)

namespace RPG::GameCore {
namespace offsets {
struct GetWormCompassResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23217u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Result = 0x20u;
    static constexpr ::std::size_t kField_TreasureBoxName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B8960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B8910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7B8990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetWormCompassResult_TypeDefinitionIndex = 23217u;
#pragma pack(push, 1)
class GetWormCompassResult : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* Result; // 0x20
    ::RPG::GameCore::DynamicString* TreasureBoxName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GETWORMCOMPASSRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GETWORMCOMPASSRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetWormCompassResult**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GetWormCompassResult** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GETWORMCOMPASSRESULT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetWormCompassResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GETWORMCOMPASSRESULT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetWormCompassResult*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7B8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GetWormCompassResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GETWORMCOMPASSRESULT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetWormCompassResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GETWORMCOMPASSRESULT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetWormCompassResult) == 0x30, "GetWormCompassResult size mismatch");
static_assert(offsetof(GetWormCompassResult, TargetType) == 0x18, "GetWormCompassResult.TargetType offset mismatch");
static_assert(offsetof(GetWormCompassResult, Result) == 0x20, "GetWormCompassResult.Result offset mismatch");
static_assert(offsetof(GetWormCompassResult, TreasureBoxName) == 0x28, "GetWormCompassResult.TreasureBoxName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
