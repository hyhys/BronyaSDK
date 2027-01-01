#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RANDOMSELECTPROPSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5CA60)
#define RPG_GAMECORE_RANDOMSELECTPROPSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA5CA30)
#define RPG_GAMECORE_RANDOMSELECTPROPSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA5CA70)

namespace RPG::GameCore {
namespace offsets {
struct RandomSelectPropState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23288u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropList = 0x18u;
    static constexpr ::std::size_t kField_ComparePropStateList = 0x20u;
    static constexpr ::std::size_t kField_CustomStringPrefix = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5CA60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA5CA30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA5CA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomSelectPropState_TypeDefinitionIndex = 23288u;
#pragma pack(push, 1)
class RandomSelectPropState : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::GroupEntityInfo*>* PropList; // 0x18
    ::Il2CppArray<::RPG::GameCore::PropState>* ComparePropStateList; // 0x20
    ::RPG::GameCore::DynamicString* CustomStringPrefix; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTPROPSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTPROPSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectPropState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA5CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomSelectPropState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTPROPSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectPropState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTPROPSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectPropState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA5CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomSelectPropState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTPROPSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectPropState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTPROPSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomSelectPropState) == 0x30, "RandomSelectPropState size mismatch");
static_assert(offsetof(RandomSelectPropState, PropList) == 0x18, "RandomSelectPropState.PropList offset mismatch");
static_assert(offsetof(RandomSelectPropState, ComparePropStateList) == 0x20, "RandomSelectPropState.ComparePropStateList offset mismatch");
static_assert(offsetof(RandomSelectPropState, CustomStringPrefix) == 0x28, "RandomSelectPropState.CustomStringPrefix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
