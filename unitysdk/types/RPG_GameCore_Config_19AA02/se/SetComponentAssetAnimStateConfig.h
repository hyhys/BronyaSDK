#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SETCOMPONENTASSETANIMSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB56AC0)
#define RPG_GAMECORE_SETCOMPONENTASSETANIMSTATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB56960)

namespace RPG::GameCore {
namespace offsets {
struct SetComponentAssetAnimStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23883u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromStateName = 0x10u;
    static constexpr ::std::size_t kField_ToStateName = 0x18u;
    static constexpr ::std::size_t kField_Parameters = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB56AC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB56960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetComponentAssetAnimStateConfig_TypeDefinitionIndex = 23883u;
#pragma pack(push, 1)
class SetComponentAssetAnimStateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* FromStateName; // 0x10
    ::System::String* ToStateName; // 0x18
    ::Il2CppArray<::RPG::GameCore::SetComponentAssetAnimParameterConfig*>* Parameters; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB56AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETANIMSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETANIMSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetAnimStateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB56960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetComponentAssetAnimStateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCOMPONENTASSETANIMSTATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetComponentAssetAnimStateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCOMPONENTASSETANIMSTATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetComponentAssetAnimStateConfig) == 0x28, "SetComponentAssetAnimStateConfig size mismatch");
static_assert(offsetof(SetComponentAssetAnimStateConfig, FromStateName) == 0x10, "SetComponentAssetAnimStateConfig.FromStateName offset mismatch");
static_assert(offsetof(SetComponentAssetAnimStateConfig, ToStateName) == 0x18, "SetComponentAssetAnimStateConfig.ToStateName offset mismatch");
static_assert(offsetof(SetComponentAssetAnimStateConfig, Parameters) == 0x20, "SetComponentAssetAnimStateConfig.Parameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
