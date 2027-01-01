#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FB050)
#define RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FAD00)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingCutinConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17364u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CutinID = 0x10u;
    static constexpr ::std::size_t kField_Delay = 0x14u;
    static constexpr ::std::size_t kField_CutinDisplayDuration = 0x18u;
    static constexpr ::std::size_t kField_ToastHasDisplayDuration = 0x1Cu;
    static constexpr ::std::size_t kField_ToastDisplayDuration = 0x20u;
    static constexpr ::std::size_t kField_StartCustomString = 0x28u;
    static constexpr ::std::size_t kField_EndCustomString = 0x30u;
    static constexpr ::std::size_t kField_PostCutinActionDelay = 0x38u;
    static constexpr ::std::size_t kField_Actions = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FB050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FAD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingCutinConfig_TypeDefinitionIndex = 17364u;
#pragma pack(push, 1)
class BangbooVsChenlingCutinConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 CutinID; // 0x10
    ::System::Single Delay; // 0x14
    ::System::Single CutinDisplayDuration; // 0x18
    ::System::Boolean ToastHasDisplayDuration; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single ToastDisplayDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* StartCustomString; // 0x28
    ::System::String* EndCustomString; // 0x30
    ::System::Single PostCutinActionDelay; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionConfig*>* Actions; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCutinConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingCutinConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingCutinConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGCUTINCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingCutinConfig) == 0x48, "BangbooVsChenlingCutinConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, CutinID) == 0x10, "BangbooVsChenlingCutinConfig.CutinID offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, Delay) == 0x14, "BangbooVsChenlingCutinConfig.Delay offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, CutinDisplayDuration) == 0x18, "BangbooVsChenlingCutinConfig.CutinDisplayDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, ToastHasDisplayDuration) == 0x1C, "BangbooVsChenlingCutinConfig.ToastHasDisplayDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, ToastDisplayDuration) == 0x20, "BangbooVsChenlingCutinConfig.ToastDisplayDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, StartCustomString) == 0x28, "BangbooVsChenlingCutinConfig.StartCustomString offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, EndCustomString) == 0x30, "BangbooVsChenlingCutinConfig.EndCustomString offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, PostCutinActionDelay) == 0x38, "BangbooVsChenlingCutinConfig.PostCutinActionDelay offset mismatch");
static_assert(offsetof(BangbooVsChenlingCutinConfig, Actions) == 0x40, "BangbooVsChenlingCutinConfig.Actions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
