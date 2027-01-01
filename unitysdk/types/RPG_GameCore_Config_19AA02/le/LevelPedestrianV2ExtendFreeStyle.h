#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2EXTENDFREESTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B0750)
#define RPG_GAMECORE_LEVELPEDESTRIANV2EXTENDFREESTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B04E0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2ExtendFreeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18105u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodySize = 0x10u;
    static constexpr ::std::size_t kField_FreeStyleConfigPath = 0x18u;
    static constexpr ::std::size_t kField_IncludeFeatures = 0x20u;
    static constexpr ::std::size_t kField_ExcludeFeatures = 0x28u;
    static constexpr ::std::size_t kField_IncludeIdentities = 0x30u;
    static constexpr ::std::size_t kField_ExcludeIdentities = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B0750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B04E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2ExtendFreeStyle_TypeDefinitionIndex = 18105u;
#pragma pack(push, 1)
class LevelPedestrianV2ExtendFreeStyle : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::NPCBodySize BodySize; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* FreeStyleConfigPath; // 0x18
    ::Il2CppArray<::System::String*>* IncludeFeatures; // 0x20
    ::Il2CppArray<::System::String*>* ExcludeFeatures; // 0x28
    ::Il2CppArray<::System::String*>* IncludeIdentities; // 0x30
    ::Il2CppArray<::System::String*>* ExcludeIdentities; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2EXTENDFREESTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2EXTENDFREESTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2EXTENDFREESTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2EXTENDFREESTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2ExtendFreeStyle) == 0x40, "LevelPedestrianV2ExtendFreeStyle size mismatch");
static_assert(offsetof(LevelPedestrianV2ExtendFreeStyle, BodySize) == 0x10, "LevelPedestrianV2ExtendFreeStyle.BodySize offset mismatch");
static_assert(offsetof(LevelPedestrianV2ExtendFreeStyle, FreeStyleConfigPath) == 0x18, "LevelPedestrianV2ExtendFreeStyle.FreeStyleConfigPath offset mismatch");
static_assert(offsetof(LevelPedestrianV2ExtendFreeStyle, IncludeFeatures) == 0x20, "LevelPedestrianV2ExtendFreeStyle.IncludeFeatures offset mismatch");
static_assert(offsetof(LevelPedestrianV2ExtendFreeStyle, ExcludeFeatures) == 0x28, "LevelPedestrianV2ExtendFreeStyle.ExcludeFeatures offset mismatch");
static_assert(offsetof(LevelPedestrianV2ExtendFreeStyle, IncludeIdentities) == 0x30, "LevelPedestrianV2ExtendFreeStyle.IncludeIdentities offset mismatch");
static_assert(offsetof(LevelPedestrianV2ExtendFreeStyle, ExcludeIdentities) == 0x38, "LevelPedestrianV2ExtendFreeStyle.ExcludeIdentities offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
