#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_OFFLINECULLINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A29A0)
#define RPG_GAMECORE_OFFLINECULLINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A27E0)
#define RPG_GAMECORE_OFFLINECULLINGCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F9A29B0)

namespace RPG::GameCore {
namespace offsets {
struct OfflineCullingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19988u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompletelyCullingThreshold = 0x10u;
    static constexpr ::std::size_t kField_PartialCullingThreshold = 0x18u;
    static constexpr ::std::size_t kField_LightVisibilityThreshold = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A29A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A27E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F9A29B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfflineCullingConfig_TypeDefinitionIndex = 19988u;
#pragma pack(push, 1)
class OfflineCullingConfig : public ::RPG::GameCore::JsonConfig {
public:
    using u_u_O = ::RPG::GameCore::OfflineCullingConfig__u_u_O;
    ::Il2CppDictionary<::System::Int32, ::System::Single>* CompletelyCullingThreshold; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Single>* PartialCullingThreshold; // 0x18
    ::System::Single LightVisibilityThreshold; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFLINECULLINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFLINECULLINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfflineCullingConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OfflineCullingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFLINECULLINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OfflineCullingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFLINECULLINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::OfflineCullingConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F9A29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::OfflineCullingConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OFFLINECULLINGCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::OfflineCullingConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OFFLINECULLINGCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfflineCullingConfig) == 0x28, "OfflineCullingConfig size mismatch");
static_assert(offsetof(OfflineCullingConfig, CompletelyCullingThreshold) == 0x10, "OfflineCullingConfig.CompletelyCullingThreshold offset mismatch");
static_assert(offsetof(OfflineCullingConfig, PartialCullingThreshold) == 0x18, "OfflineCullingConfig.PartialCullingThreshold offset mismatch");
static_assert(offsetof(OfflineCullingConfig, LightVisibilityThreshold) == 0x20, "OfflineCullingConfig.LightVisibilityThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
