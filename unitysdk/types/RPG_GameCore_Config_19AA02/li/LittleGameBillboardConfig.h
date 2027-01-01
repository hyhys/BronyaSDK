#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C8CB0)
#define RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F8C9030)
#define RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C8C50)
#define RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C8CC0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameBillboardConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19616u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsBillboard = 0x10u;
    static constexpr ::std::size_t kField_ShowName = 0x11u;
    static constexpr ::std::size_t kField_ShowIcon = 0x12u;
    static constexpr ::std::size_t kField_ShowBubble = 0x13u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_MapIconID = 0x28u;
    static constexpr ::std::size_t kField_IsOverrideShowDistance = 0x2Cu;
    static constexpr ::std::size_t kField_OverrideShowDistance = 0x30u;
    static constexpr ::std::uint32_t kStatic_DefaultBillboardConfig = 0x2A7B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C8CB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F8C9030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C8C50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C8CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameBillboardConfig_TypeDefinitionIndex = 19616u;
#pragma pack(push, 1)
class LittleGameBillboardConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsBillboard; // 0x10
    ::System::Boolean ShowName; // 0x11
    ::System::Boolean ShowIcon; // 0x12
    ::System::Boolean ShowBubble; // 0x13
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 MapIconID; // 0x28
    ::System::Boolean IsOverrideShowDistance; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single OverrideShowDistance; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::LittleGameBillboardConfig** StaticGet_DefaultBillboardConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::LittleGameBillboardConfig**>(::Il2CppClass::GetStaticFieldFromIndex(LittleGameBillboardConfig_TypeDefinitionIndex, 0x2A7B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F8C9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBillboardConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameBillboardConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBillboardConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBillboardConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameBillboardConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBillboardConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBILLBOARDCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameBillboardConfig) == 0x38, "LittleGameBillboardConfig size mismatch");
static_assert(offsetof(LittleGameBillboardConfig, IsBillboard) == 0x10, "LittleGameBillboardConfig.IsBillboard offset mismatch");
static_assert(offsetof(LittleGameBillboardConfig, ShowName) == 0x11, "LittleGameBillboardConfig.ShowName offset mismatch");
static_assert(offsetof(LittleGameBillboardConfig, ShowIcon) == 0x12, "LittleGameBillboardConfig.ShowIcon offset mismatch");
static_assert(offsetof(LittleGameBillboardConfig, ShowBubble) == 0x13, "LittleGameBillboardConfig.ShowBubble offset mismatch");
static_assert(offsetof(LittleGameBillboardConfig, Name) == 0x18, "LittleGameBillboardConfig.Name offset mismatch");
static_assert(offsetof(LittleGameBillboardConfig, MapIconID) == 0x28, "LittleGameBillboardConfig.MapIconID offset mismatch");
static_assert(offsetof(LittleGameBillboardConfig, IsOverrideShowDistance) == 0x2C, "LittleGameBillboardConfig.IsOverrideShowDistance offset mismatch");
static_assert(offsetof(LittleGameBillboardConfig, OverrideShowDistance) == 0x30, "LittleGameBillboardConfig.OverrideShowDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
