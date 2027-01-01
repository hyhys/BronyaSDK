#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/es/EStateParamModifyTime.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_STATEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF555710)
#define RPG_CLIENT_STATEPARAM_NGCABGCHICG_OFFSET UNITYSDK_OFFSET(0xF5554E0)

namespace RPG::Client {
namespace offsets {
struct StateParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71990u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_SetRandom = 0x1Cu;
    static constexpr ::std::size_t kField_RandomRange = 0x20u;
    static constexpr ::std::size_t kField_floatValue = 0x28u;
    static constexpr ::std::size_t kField_intValue = 0x2Cu;
    static constexpr ::std::size_t kField_boolValue = 0x30u;
    static constexpr ::std::size_t kField_triggerValue = 0x31u;
    static constexpr ::std::size_t kField_modifyTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF555710u;
    static constexpr ::std::uintptr_t kRva_NGCABGCHICG = 0xF5554E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateParam_TypeDefinitionIndex = 71990u;
#pragma pack(push, 1)
class StateParam : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::RPG::GameCore::AnimatorParameterType type; // 0x18
    ::System::Boolean SetRandom; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Vector2 RandomRange; // 0x20
    ::System::Single floatValue; // 0x28
    ::System::Int32 intValue; // 0x2C
    ::System::Boolean boolValue; // 0x30
    ::System::Boolean triggerValue; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::Client::EStateParamModifyTime modifyTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF555710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGCABGCHICG = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_NGCABGCHICG { static constexpr ::std::uintptr_t rva = 0xF5554E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCABGCHICG"; using Fn = Fn_NGCABGCHICG; };
    ::System::Void NGCABGCHICG(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEPARAM_NGCABGCHICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEPARAM_NGCABGCHICG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateParam) == 0x38, "StateParam size mismatch");
static_assert(offsetof(StateParam, name) == 0x10, "StateParam.name offset mismatch");
static_assert(offsetof(StateParam, type) == 0x18, "StateParam.type offset mismatch");
static_assert(offsetof(StateParam, SetRandom) == 0x1C, "StateParam.SetRandom offset mismatch");
static_assert(offsetof(StateParam, RandomRange) == 0x20, "StateParam.RandomRange offset mismatch");
static_assert(offsetof(StateParam, floatValue) == 0x28, "StateParam.floatValue offset mismatch");
static_assert(offsetof(StateParam, intValue) == 0x2C, "StateParam.intValue offset mismatch");
static_assert(offsetof(StateParam, boolValue) == 0x30, "StateParam.boolValue offset mismatch");
static_assert(offsetof(StateParam, triggerValue) == 0x31, "StateParam.triggerValue offset mismatch");
static_assert(offsetof(StateParam, modifyTime) == 0x34, "StateParam.modifyTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
