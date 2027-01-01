#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/ButtonShowPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPBUTTONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA36650)
#define RPG_GAMECORE_PROPBUTTONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA36400)

namespace RPG::GameCore {
namespace offsets {
struct PropButtonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18351u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_ButtonIcon = 0x18u;
    static constexpr ::std::size_t kField_IconType = 0x20u;
    static constexpr ::std::size_t kField_ButtonText = 0x28u;
    static constexpr ::std::size_t kField_ButtonTextParam = 0x30u;
    static constexpr ::std::size_t kField_ShowPriority = 0x38u;
    static constexpr ::std::size_t kField_InteractEvent = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA36650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA36400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropButtonConfig_TypeDefinitionIndex = 18351u;
#pragma pack(push, 1)
class PropButtonConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ID; // 0x10
    ::RPG::GameCore::DynamicString* ButtonIcon; // 0x18
    ::RPG::GameCore::JsonEnum* IconType; // 0x20
    ::RPG::GameCore::DynamicString* ButtonText; // 0x28
    ::RPG::GameCore::DynamicString* ButtonTextParam; // 0x30
    ::RPG::GameCore::ButtonShowPriority ShowPriority; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::LittleGameEvent* InteractEvent; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA36650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPBUTTONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPBUTTONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropButtonConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA36400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropButtonConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPBUTTONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropButtonConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPBUTTONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropButtonConfig) == 0x48, "PropButtonConfig size mismatch");
static_assert(offsetof(PropButtonConfig, ID) == 0x10, "PropButtonConfig.ID offset mismatch");
static_assert(offsetof(PropButtonConfig, ButtonIcon) == 0x18, "PropButtonConfig.ButtonIcon offset mismatch");
static_assert(offsetof(PropButtonConfig, IconType) == 0x20, "PropButtonConfig.IconType offset mismatch");
static_assert(offsetof(PropButtonConfig, ButtonText) == 0x28, "PropButtonConfig.ButtonText offset mismatch");
static_assert(offsetof(PropButtonConfig, ButtonTextParam) == 0x30, "PropButtonConfig.ButtonTextParam offset mismatch");
static_assert(offsetof(PropButtonConfig, ShowPriority) == 0x38, "PropButtonConfig.ShowPriority offset mismatch");
static_assert(offsetof(PropButtonConfig, InteractEvent) == 0x40, "PropButtonConfig.InteractEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
