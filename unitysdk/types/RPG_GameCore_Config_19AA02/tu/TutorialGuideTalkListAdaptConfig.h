#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideTalkListType.h"

#define RPG_GAMECORE_TUTORIALGUIDETALKLISTADAPTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD28F90)
#define RPG_GAMECORE_TUTORIALGUIDETALKLISTADAPTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD28DB0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideTalkListAdaptConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25507u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideTalkType = 0x10u;
    static constexpr ::std::size_t kField_HasDirection = 0x14u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_DirectionPrefabPathMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD28F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD28DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideTalkListAdaptConfig_TypeDefinitionIndex = 25507u;
#pragma pack(push, 1)
class TutorialGuideTalkListAdaptConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TutorialGuideTalkListType GuideTalkType; // 0x10
    ::System::Boolean HasDirection; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::String* PrefabPath; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::TutorialGuideDirectionType, ::System::String*>* DirectionPrefabPathMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD28F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDETALKLISTADAPTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDETALKLISTADAPTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideTalkListAdaptConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD28DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialGuideTalkListAdaptConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDETALKLISTADAPTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideTalkListAdaptConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDETALKLISTADAPTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideTalkListAdaptConfig) == 0x28, "TutorialGuideTalkListAdaptConfig size mismatch");
static_assert(offsetof(TutorialGuideTalkListAdaptConfig, GuideTalkType) == 0x10, "TutorialGuideTalkListAdaptConfig.GuideTalkType offset mismatch");
static_assert(offsetof(TutorialGuideTalkListAdaptConfig, HasDirection) == 0x14, "TutorialGuideTalkListAdaptConfig.HasDirection offset mismatch");
static_assert(offsetof(TutorialGuideTalkListAdaptConfig, PrefabPath) == 0x18, "TutorialGuideTalkListAdaptConfig.PrefabPath offset mismatch");
static_assert(offsetof(TutorialGuideTalkListAdaptConfig, DirectionPrefabPathMap) == 0x20, "TutorialGuideTalkListAdaptConfig.DirectionPrefabPathMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
