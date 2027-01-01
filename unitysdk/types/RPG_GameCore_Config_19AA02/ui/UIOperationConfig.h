#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_UIOPERATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2CC70)
#define RPG_GAMECORE_UIOPERATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD2BC30)

namespace RPG::GameCore {
namespace offsets {
struct UIOperationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabName = 0x10u;
    static constexpr ::std::size_t kField_UIOperations = 0x18u;
    static constexpr ::std::size_t kField_AdjustIndentBySafeArea = 0x20u;
    static constexpr ::std::size_t kField_AdjustIndentByScreenAspect = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2CC70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD2BC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIOperationConfig_TypeDefinitionIndex = 25536u;
#pragma pack(push, 1)
class UIOperationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PrefabName; // 0x10
    ::Il2CppArray<::RPG::GameCore::UIOperation*>* UIOperations; // 0x18
    ::System::Boolean AdjustIndentBySafeArea; // 0x20
    ::System::Boolean AdjustIndentByScreenAspect; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UIOPERATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UIOPERATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UIOperationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD2BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::UIOperationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UIOPERATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UIOperationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UIOPERATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIOperationConfig) == 0x28, "UIOperationConfig size mismatch");
static_assert(offsetof(UIOperationConfig, PrefabName) == 0x10, "UIOperationConfig.PrefabName offset mismatch");
static_assert(offsetof(UIOperationConfig, UIOperations) == 0x18, "UIOperationConfig.UIOperations offset mismatch");
static_assert(offsetof(UIOperationConfig, AdjustIndentBySafeArea) == 0x20, "UIOperationConfig.AdjustIndentBySafeArea offset mismatch");
static_assert(offsetof(UIOperationConfig, AdjustIndentByScreenAspect) == 0x21, "UIOperationConfig.AdjustIndentByScreenAspect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
