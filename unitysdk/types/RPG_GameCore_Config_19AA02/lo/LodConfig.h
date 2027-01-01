#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LODCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DFC10)
#define RPG_GAMECORE_LODCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DFAF0)
#define RPG_GAMECORE_LODCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DFC20)

namespace RPG::GameCore {
namespace offsets {
struct LodConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20016u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LodTemplateMap = 0x10u;
    static constexpr ::std::size_t kField_NormDistanceLodTemplateMap = 0x18u;
    static constexpr ::std::size_t kField_LodMappingPropLod = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DFC10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DFAF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DFC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LodConfig_TypeDefinitionIndex = 20016u;
#pragma pack(push, 1)
class LodConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LodTemplate*>* LodTemplateMap; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::NormDistanceLodTemplate*>* NormDistanceLodTemplateMap; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* LodMappingPropLod; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LodConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LodConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LodConfig) == 0x28, "LodConfig size mismatch");
static_assert(offsetof(LodConfig, LodTemplateMap) == 0x10, "LodConfig.LodTemplateMap offset mismatch");
static_assert(offsetof(LodConfig, NormDistanceLodTemplateMap) == 0x18, "LodConfig.NormDistanceLodTemplateMap offset mismatch");
static_assert(offsetof(LodConfig, LodMappingPropLod) == 0x20, "LodConfig.LodMappingPropLod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
