#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD34800)
#define RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD314C0)
#define RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD32210)

namespace RPG::GameCore {
namespace offsets {
struct UniversalHotFixTaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24446u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetTypeParams = 0x10u;
    static constexpr ::std::size_t kField_DynamicValueParams = 0x18u;
    static constexpr ::std::size_t kField_DynamicStringParams = 0x20u;
    static constexpr ::std::size_t kField_StringParams = 0x28u;
    static constexpr ::std::size_t kField_BoolParams = 0x30u;
    static constexpr ::std::size_t kField_IntParams = 0x38u;
    static constexpr ::std::size_t kField_UIntParams = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD34800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD314C0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD32210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniversalHotFixTaskConfig_TypeDefinitionIndex = 24446u;
#pragma pack(push, 1)
class UniversalHotFixTaskConfig : public ::RPG::GameCore::JsonConfig {
public:
    using u_u_O = ::RPG::GameCore::UniversalHotFixTaskConfig__u_u_O;
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>* TargetTypeParams; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValueParams; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicString*>* DynamicStringParams; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* StringParams; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* BoolParams; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::Int32>* IntParams; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* UIntParams; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD34800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UniversalHotFixTaskConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD314C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UniversalHotFixTaskConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UniversalHotFixTaskConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::UniversalHotFixTaskConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD32210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::UniversalHotFixTaskConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::UniversalHotFixTaskConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNIVERSALHOTFIXTASKCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniversalHotFixTaskConfig) == 0x48, "UniversalHotFixTaskConfig size mismatch");
static_assert(offsetof(UniversalHotFixTaskConfig, TargetTypeParams) == 0x10, "UniversalHotFixTaskConfig.TargetTypeParams offset mismatch");
static_assert(offsetof(UniversalHotFixTaskConfig, DynamicValueParams) == 0x18, "UniversalHotFixTaskConfig.DynamicValueParams offset mismatch");
static_assert(offsetof(UniversalHotFixTaskConfig, DynamicStringParams) == 0x20, "UniversalHotFixTaskConfig.DynamicStringParams offset mismatch");
static_assert(offsetof(UniversalHotFixTaskConfig, StringParams) == 0x28, "UniversalHotFixTaskConfig.StringParams offset mismatch");
static_assert(offsetof(UniversalHotFixTaskConfig, BoolParams) == 0x30, "UniversalHotFixTaskConfig.BoolParams offset mismatch");
static_assert(offsetof(UniversalHotFixTaskConfig, IntParams) == 0x38, "UniversalHotFixTaskConfig.IntParams offset mismatch");
static_assert(offsetof(UniversalHotFixTaskConfig, UIntParams) == 0x40, "UniversalHotFixTaskConfig.UIntParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
