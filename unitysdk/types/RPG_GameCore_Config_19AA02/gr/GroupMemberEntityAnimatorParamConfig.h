#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GROUPMEMBERENTITYANIMATORPARAMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8393D0)
#define RPG_GAMECORE_GROUPMEMBERENTITYANIMATORPARAMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8391C0)

namespace RPG::GameCore {
namespace offsets {
struct GroupMemberEntityAnimatorParamConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21722u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParameterName = 0x10u;
    static constexpr ::std::size_t kField_ParameterType = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8393D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8391C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupMemberEntityAnimatorParamConfig_TypeDefinitionIndex = 21722u;
#pragma pack(push, 1)
class GroupMemberEntityAnimatorParamConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ParameterName; // 0x10
    ::RPG::GameCore::AnimatorParameterType ParameterType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* Value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8393D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPMEMBERENTITYANIMATORPARAMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPMEMBERENTITYANIMATORPARAMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupMemberEntityAnimatorParamConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8391C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GroupMemberEntityAnimatorParamConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPMEMBERENTITYANIMATORPARAMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GroupMemberEntityAnimatorParamConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPMEMBERENTITYANIMATORPARAMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupMemberEntityAnimatorParamConfig) == 0x28, "GroupMemberEntityAnimatorParamConfig size mismatch");
static_assert(offsetof(GroupMemberEntityAnimatorParamConfig, ParameterName) == 0x10, "GroupMemberEntityAnimatorParamConfig.ParameterName offset mismatch");
static_assert(offsetof(GroupMemberEntityAnimatorParamConfig, ParameterType) == 0x18, "GroupMemberEntityAnimatorParamConfig.ParameterType offset mismatch");
static_assert(offsetof(GroupMemberEntityAnimatorParamConfig, Value) == 0x20, "GroupMemberEntityAnimatorParamConfig.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
