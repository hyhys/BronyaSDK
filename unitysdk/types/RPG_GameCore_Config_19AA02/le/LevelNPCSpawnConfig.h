#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelEntitySpawnConfig.h"

#define RPG_GAMECORE_LEVELNPCSPAWNCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F899B40)
#define RPG_GAMECORE_LEVELNPCSPAWNCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A3B80)
#define RPG_GAMECORE_LEVELNPCSPAWNCONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F899B50)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCSpawnConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18058u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TryCapture = 0x20u;
    static constexpr ::std::size_t kField_CaptureDistanceTolerance = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F899B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A3B80u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F899B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCSpawnConfig_TypeDefinitionIndex = 18058u;
#pragma pack(push, 1)
class LevelNPCSpawnConfig : public ::RPG::GameCore::LevelEntitySpawnConfig {
public:
    ::System::Boolean TryCapture; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single CaptureDistanceTolerance; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F899B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCSPAWNCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCSPAWNCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCSpawnConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCSpawnConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCSPAWNCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCSpawnConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCSPAWNCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCSpawnConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F899B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCSpawnConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCSPAWNCONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCSpawnConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCSPAWNCONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCSpawnConfig) == 0x28, "LevelNPCSpawnConfig size mismatch");
static_assert(offsetof(LevelNPCSpawnConfig, TryCapture) == 0x20, "LevelNPCSpawnConfig.TryCapture offset mismatch");
static_assert(offsetof(LevelNPCSpawnConfig, CaptureDistanceTolerance) == 0x24, "LevelNPCSpawnConfig.CaptureDistanceTolerance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
