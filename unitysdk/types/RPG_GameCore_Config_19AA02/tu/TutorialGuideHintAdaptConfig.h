#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideHintType.h"

#define RPG_GAMECORE_TUTORIALGUIDEHINTADAPTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD27C60)
#define RPG_GAMECORE_TUTORIALGUIDEHINTADAPTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD27AE0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideHintAdaptConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25505u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideHintType = 0x10u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_CopySize = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD27C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD27AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideHintAdaptConfig_TypeDefinitionIndex = 25505u;
#pragma pack(push, 1)
class TutorialGuideHintAdaptConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TutorialGuideHintType GuideHintType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* PrefabPath; // 0x18
    ::System::Boolean CopySize; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD27C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEHINTADAPTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEHINTADAPTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideHintAdaptConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD27AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialGuideHintAdaptConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDEHINTADAPTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideHintAdaptConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDEHINTADAPTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideHintAdaptConfig) == 0x28, "TutorialGuideHintAdaptConfig size mismatch");
static_assert(offsetof(TutorialGuideHintAdaptConfig, GuideHintType) == 0x10, "TutorialGuideHintAdaptConfig.GuideHintType offset mismatch");
static_assert(offsetof(TutorialGuideHintAdaptConfig, PrefabPath) == 0x18, "TutorialGuideHintAdaptConfig.PrefabPath offset mismatch");
static_assert(offsetof(TutorialGuideHintAdaptConfig, CopySize) == 0x20, "TutorialGuideHintAdaptConfig.CopySize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
