#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TUTORIALGUIDESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD27EA0)
#define RPG_GAMECORE_TUTORIALGUIDESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD27C70)

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideShowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCustomConfig = 0x10u;
    static constexpr ::std::size_t kField_ScaleX = 0x14u;
    static constexpr ::std::size_t kField_ScaleY = 0x18u;
    static constexpr ::std::size_t kField_OffsetX = 0x1Cu;
    static constexpr ::std::size_t kField_OffsetY = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD27EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD27C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideShowConfig_TypeDefinitionIndex = 25437u;
#pragma pack(push, 1)
class TutorialGuideShowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean UseCustomConfig; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single ScaleX; // 0x14
    ::System::Single ScaleY; // 0x18
    ::System::Single OffsetX; // 0x1C
    ::System::Single OffsetY; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD27EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideShowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD27C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialGuideShowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALGUIDESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialGuideShowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALGUIDESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideShowConfig) == 0x28, "TutorialGuideShowConfig size mismatch");
static_assert(offsetof(TutorialGuideShowConfig, UseCustomConfig) == 0x10, "TutorialGuideShowConfig.UseCustomConfig offset mismatch");
static_assert(offsetof(TutorialGuideShowConfig, ScaleX) == 0x14, "TutorialGuideShowConfig.ScaleX offset mismatch");
static_assert(offsetof(TutorialGuideShowConfig, ScaleY) == 0x18, "TutorialGuideShowConfig.ScaleY offset mismatch");
static_assert(offsetof(TutorialGuideShowConfig, OffsetX) == 0x1C, "TutorialGuideShowConfig.OffsetX offset mismatch");
static_assert(offsetof(TutorialGuideShowConfig, OffsetY) == 0x20, "TutorialGuideShowConfig.OffsetY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
