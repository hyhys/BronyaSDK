#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtDirSourceType.h"

#define RPG_GAMECORE_RTDIRCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB168E0)
#define RPG_GAMECORE_RTDIRCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB166B0)
#define RPG_GAMECORE_RTDIRCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB16950)

namespace RPG::GameCore {
namespace offsets {
struct RtDirConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25376u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DirSource = 0x10u;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TargetType2 = 0x20u;
    static constexpr ::std::size_t kField_YawOffset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB168E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB166B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB16950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDirConfig_TypeDefinitionIndex = 25376u;
#pragma pack(push, 1)
class RtDirConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RtDirSourceType DirSource; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType2; // 0x20
    ::RPG::GameCore::DynamicFloat* YawOffset; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB168E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDIRCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDIRCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDirConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB166B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDirConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDIRCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDirConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDIRCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtDirConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB16950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtDirConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDIRCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtDirConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDIRCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDirConfig) == 0x30, "RtDirConfig size mismatch");
static_assert(offsetof(RtDirConfig, DirSource) == 0x10, "RtDirConfig.DirSource offset mismatch");
static_assert(offsetof(RtDirConfig, TargetType) == 0x18, "RtDirConfig.TargetType offset mismatch");
static_assert(offsetof(RtDirConfig, TargetType2) == 0x20, "RtDirConfig.TargetType2 offset mismatch");
static_assert(offsetof(RtDirConfig, YawOffset) == 0x28, "RtDirConfig.YawOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
