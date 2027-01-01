#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNPCNearbyConfig.h"

#define RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4470)
#define RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A3B00)
#define RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F8A4480)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCNearbyAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18060u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ApproachFreeStyleMotionID = 0x28u;
    static constexpr ::std::size_t kField_DepartureFreeStyleMotionID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A4470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A3B00u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F8A4480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCNearbyAnimConfig_TypeDefinitionIndex = 18060u;
#pragma pack(push, 1)
class LevelNPCNearbyAnimConfig : public ::RPG::GameCore::LevelNPCNearbyConfig {
public:
    ::System::UInt32 ApproachFreeStyleMotionID; // 0x28
    ::System::UInt32 DepartureFreeStyleMotionID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyAnimConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCNearbyAnimConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyAnimConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyAnimConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F8A4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCNearbyAnimConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCNearbyAnimConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCNEARBYANIMCONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCNearbyAnimConfig) == 0x30, "LevelNPCNearbyAnimConfig size mismatch");
static_assert(offsetof(LevelNPCNearbyAnimConfig, ApproachFreeStyleMotionID) == 0x28, "LevelNPCNearbyAnimConfig.ApproachFreeStyleMotionID offset mismatch");
static_assert(offsetof(LevelNPCNearbyAnimConfig, DepartureFreeStyleMotionID) == 0x2C, "LevelNPCNearbyAnimConfig.DepartureFreeStyleMotionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
