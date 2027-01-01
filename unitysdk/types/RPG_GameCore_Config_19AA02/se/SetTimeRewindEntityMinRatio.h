#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB81580)
#define RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB81550)
#define RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB81590)

namespace RPG::GameCore {
namespace offsets {
struct SetTimeRewindEntityMinRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21664u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_MinRatio = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB81580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB81550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB81590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTimeRewindEntityMinRatio_TypeDefinitionIndex = 21664u;
#pragma pack(push, 1)
class SetTimeRewindEntityMinRatio : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::RPG::GameCore::DynamicFloat* MinRatio; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB81580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityMinRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB81550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTimeRewindEntityMinRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityMinRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityMinRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB81590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTimeRewindEntityMinRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindEntityMinRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDENTITYMINRATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTimeRewindEntityMinRatio) == 0x28, "SetTimeRewindEntityMinRatio size mismatch");
static_assert(offsetof(SetTimeRewindEntityMinRatio, Target) == 0x18, "SetTimeRewindEntityMinRatio.Target offset mismatch");
static_assert(offsetof(SetTimeRewindEntityMinRatio, MinRatio) == 0x20, "SetTimeRewindEntityMinRatio.MinRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
