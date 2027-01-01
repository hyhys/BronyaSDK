#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GlowStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ou/OutlineStyle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE844C30)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xE844AD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_GET_INGAMEHOVER_OFFSET UNITYSDK_OFFSET(0xE844B70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_HDNBCAKIFIK_OFFSET UNITYSDK_OFFSET(0xE844B90)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertOutlineStyleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81326u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InGameHover = 0x18u;
    static constexpr ::std::size_t kField_m_FailureFeedback = 0x30u;
    static constexpr ::std::size_t kField_m_InGameDevice = 0x48u;
    static constexpr ::std::size_t kField_m_DeviceUpgradeSelectionGlow = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE844C30u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xE844AD0u;
    static constexpr ::std::uintptr_t kRva_get_InGameHover = 0xE844B70u;
    static constexpr ::std::uintptr_t kRva_HDNBCAKIFIK = 0xE844B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertOutlineStyleConfig_TypeDefinitionIndex = 81326u;
#pragma pack(push, 1)
class ComicDessertOutlineStyleConfig : public ::UnityEngine::ScriptableObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::OutlineStyle m_InGameHover; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::GlowStyle m_FailureFeedback; // 0x30
    ::RPG::Client::LittleGame::ComicDessert::GlowStyle m_InGameDevice; // 0x48
    ::RPG::Client::LittleGame::ComicDessert::GlowStyle m_DeviceUpgradeSelectionGlow; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE844C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineStyleConfig* (*)(const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xE844AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineStyleConfig* HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertOutlineStyleConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_HKEPJLDBGIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InGameHover = ::RPG::Client::LittleGame::ComicDessert::OutlineStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_InGameHover { static constexpr ::std::uintptr_t rva = 0xE844B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InGameHover"; using Fn = Fn_get_InGameHover; };
    ::RPG::Client::LittleGame::ComicDessert::OutlineStyle get_InGameHover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_GET_INGAMEHOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::OutlineStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_GET_INGAMEHOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDNBCAKIFIK = ::RPG::Client::LittleGame::ComicDessert::GlowStyle (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGlowUsage, const ::MethodInfo*);
    struct Hook_HDNBCAKIFIK { static constexpr ::std::uintptr_t rva = 0xE844B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNBCAKIFIK"; using Fn = Fn_HDNBCAKIFIK; };
    ::RPG::Client::LittleGame::ComicDessert::GlowStyle HDNBCAKIFIK(::RPG::Client::LittleGame::ComicDessert::ComicDessertGlowUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_HDNBCAKIFIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::GlowStyle (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertGlowUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTOUTLINESTYLECONFIG_HDNBCAKIFIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertOutlineStyleConfig) == 0x78, "ComicDessertOutlineStyleConfig size mismatch");
static_assert(offsetof(ComicDessertOutlineStyleConfig, m_InGameHover) == 0x18, "ComicDessertOutlineStyleConfig.m_InGameHover offset mismatch");
static_assert(offsetof(ComicDessertOutlineStyleConfig, m_FailureFeedback) == 0x30, "ComicDessertOutlineStyleConfig.m_FailureFeedback offset mismatch");
static_assert(offsetof(ComicDessertOutlineStyleConfig, m_InGameDevice) == 0x48, "ComicDessertOutlineStyleConfig.m_InGameDevice offset mismatch");
static_assert(offsetof(ComicDessertOutlineStyleConfig, m_DeviceUpgradeSelectionGlow) == 0x60, "ComicDessertOutlineStyleConfig.m_DeviceUpgradeSelectionGlow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
