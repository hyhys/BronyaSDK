#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB56B40)
#define RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB56AD0)
#define RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB56B80)

namespace RPG::GameCore {
namespace offsets {
struct SetComponentAssetLoadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23881u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Load = 0x20u;
    static constexpr ::std::size_t kField_LoadIndex = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB56B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB56AD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB56B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetComponentAssetLoadState_TypeDefinitionIndex = 23881u;
#pragma pack(push, 1)
class SetComponentAssetLoadState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Load; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 LoadIndex; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB56B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB56AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetComponentAssetLoadState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB56B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetComponentAssetLoadState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetLoadState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETLOADSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetComponentAssetLoadState) == 0x28, "SetComponentAssetLoadState size mismatch");
static_assert(offsetof(SetComponentAssetLoadState, TargetType) == 0x18, "SetComponentAssetLoadState.TargetType offset mismatch");
static_assert(offsetof(SetComponentAssetLoadState, Load) == 0x20, "SetComponentAssetLoadState.Load offset mismatch");
static_assert(offsetof(SetComponentAssetLoadState, LoadIndex) == 0x24, "SetComponentAssetLoadState.LoadIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
