#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtLifeBindingType.h"

#define RPG_GAMECORE_RTLIFEBINDINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1AFE0)
#define RPG_GAMECORE_RTLIFEBINDINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1AE80)
#define RPG_GAMECORE_RTLIFEBINDINGCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB1AFF0)

namespace RPG::GameCore {
namespace offsets {
struct RtLifeBindingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25265u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_CustomTarget = 0x18u;
    static constexpr ::std::size_t kField_CustomBindName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1AFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1AE80u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB1AFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtLifeBindingConfig_TypeDefinitionIndex = 25265u;
#pragma pack(push, 1)
class RtLifeBindingConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RtLifeBindingType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::TargetEvaluator* CustomTarget; // 0x18
    ::System::String* CustomBindName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLIFEBINDINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLIFEBINDINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLifeBindingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtLifeBindingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLIFEBINDINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLifeBindingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLIFEBINDINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtLifeBindingConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB1AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtLifeBindingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLIFEBINDINGCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtLifeBindingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLIFEBINDINGCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtLifeBindingConfig) == 0x28, "RtLifeBindingConfig size mismatch");
static_assert(offsetof(RtLifeBindingConfig, Type) == 0x10, "RtLifeBindingConfig.Type offset mismatch");
static_assert(offsetof(RtLifeBindingConfig, CustomTarget) == 0x18, "RtLifeBindingConfig.CustomTarget offset mismatch");
static_assert(offsetof(RtLifeBindingConfig, CustomBindName) == 0x20, "RtLifeBindingConfig.CustomBindName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
