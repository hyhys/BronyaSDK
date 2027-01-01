#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F8BF0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F8B90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F8C00)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingCameraShakeActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17337u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShakeTemplateName = 0x10u;
    static constexpr ::std::size_t kField_ShakeScale = 0x18u;
    static constexpr ::std::size_t kField_ShakeTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F8BF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F8B90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F8C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCameraShakeActionConfig_TypeDefinitionIndex = 17337u;
#pragma pack(push, 1)
class BangbooVsChenlingCameraShakeActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig {
public:
    ::System::String* ShakeTemplateName; // 0x10
    ::System::Single ShakeScale; // 0x18
    ::System::Single ShakeTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCameraShakeActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCAMERASHAKEACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCameraShakeActionConfig) == 0x20, "BangbooVsChenlingCameraShakeActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingCameraShakeActionConfig, ShakeTemplateName) == 0x10, "BangbooVsChenlingCameraShakeActionConfig.ShakeTemplateName offset mismatch");
static_assert(offsetof(BangbooVsChenlingCameraShakeActionConfig, ShakeScale) == 0x18, "BangbooVsChenlingCameraShakeActionConfig.ShakeScale offset mismatch");
static_assert(offsetof(BangbooVsChenlingCameraShakeActionConfig, ShakeTime) == 0x1C, "BangbooVsChenlingCameraShakeActionConfig.ShakeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
