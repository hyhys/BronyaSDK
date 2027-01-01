#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGELODEDITORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6A930)
#define RPG_GAMECORE_STAGELODEDITORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6A7C0)

namespace RPG::GameCore {
namespace offsets {
struct StageLodEditorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceNormDistanceLodMap = 0x10u;
    static constexpr ::std::size_t kField_RuntimeExceptionNormDistanceLodMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6A930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6A7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageLodEditorConfig_TypeDefinitionIndex = 20023u;
#pragma pack(push, 1)
class StageLodEditorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* SourceNormDistanceLodMap; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* RuntimeExceptionNormDistanceLodMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGELODEDITORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGELODEDITORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageLodEditorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageLodEditorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGELODEDITORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageLodEditorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGELODEDITORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageLodEditorConfig) == 0x20, "StageLodEditorConfig size mismatch");
static_assert(offsetof(StageLodEditorConfig, SourceNormDistanceLodMap) == 0x10, "StageLodEditorConfig.SourceNormDistanceLodMap offset mismatch");
static_assert(offsetof(StageLodEditorConfig, RuntimeExceptionNormDistanceLodMap) == 0x18, "StageLodEditorConfig.RuntimeExceptionNormDistanceLodMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
