#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELNPCNEARBYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4630)
#define RPG_GAMECORE_LEVELNPCNEARBYCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A4640)
#define RPG_GAMECORE_LEVELNPCNEARBYCONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F8A4980)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCNearbyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18059u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ApproachRange = 0x10u;
    static constexpr ::std::size_t kField_DepartureRange = 0x14u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A4630u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A4640u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F8A4980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCNearbyConfig_TypeDefinitionIndex = 18059u;
#pragma pack(push, 1)
class LevelNPCNearbyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ApproachRange; // 0x10
    ::System::Single DepartureRange; // 0x14
    ::RPG::MVector3 Offset; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCNEARBYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCNEARBYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCNearbyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCNEARBYCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCNEARBYCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F8A4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCNearbyConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCNEARBYCONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCNEARBYCONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCNearbyConfig) == 0x28, "LevelNPCNearbyConfig size mismatch");
static_assert(offsetof(LevelNPCNearbyConfig, ApproachRange) == 0x10, "LevelNPCNearbyConfig.ApproachRange offset mismatch");
static_assert(offsetof(LevelNPCNearbyConfig, DepartureRange) == 0x14, "LevelNPCNearbyConfig.DepartureRange offset mismatch");
static_assert(offsetof(LevelNPCNearbyConfig, Offset) == 0x18, "LevelNPCNearbyConfig.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
