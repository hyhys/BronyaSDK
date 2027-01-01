#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtCollision2DShapeConfig.h"

#define RPG_GAMECORE_RTARCSHAPECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB02A60)
#define RPG_GAMECORE_RTARCSHAPECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB02950)
#define RPG_GAMECORE_RTARCSHAPECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB02B40)
#define RPG_GAMECORE_RTARCSHAPECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB02CF0)
#define RPG_GAMECORE_RTARCSHAPECONFIG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB02E00)

namespace RPG::GameCore {
namespace offsets {
struct RtArcShapeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18446u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RadiusMin = 0x10u;
    static constexpr ::std::size_t kField_RadiusMax = 0x18u;
    static constexpr ::std::size_t kField_Angle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB02A60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB02950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB02B40u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB02CF0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB02E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtArcShapeConfig_TypeDefinitionIndex = 18446u;
#pragma pack(push, 1)
class RtArcShapeConfig : public ::RPG::GameCore::RtCollision2DShapeConfig {
public:
    ::RPG::GameCore::DynamicFloat* RadiusMin; // 0x10
    ::RPG::GameCore::DynamicFloat* RadiusMax; // 0x18
    ::RPG::GameCore::DynamicFloat* Angle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB02A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTARCSHAPECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTARCSHAPECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtArcShapeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB02950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtArcShapeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTARCSHAPECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtArcShapeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTARCSHAPECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtArcShapeConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB02B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtArcShapeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTARCSHAPECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtArcShapeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTARCSHAPECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtArcShapeConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB02CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtArcShapeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTARCSHAPECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtArcShapeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTARCSHAPECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtArcShapeConfig*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB02E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtArcShapeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTARCSHAPECONFIG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtArcShapeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTARCSHAPECONFIG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtArcShapeConfig) == 0x28, "RtArcShapeConfig size mismatch");
static_assert(offsetof(RtArcShapeConfig, RadiusMin) == 0x10, "RtArcShapeConfig.RadiusMin offset mismatch");
static_assert(offsetof(RtArcShapeConfig, RadiusMax) == 0x18, "RtArcShapeConfig.RadiusMax offset mismatch");
static_assert(offsetof(RtArcShapeConfig, Angle) == 0x20, "RtArcShapeConfig.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
