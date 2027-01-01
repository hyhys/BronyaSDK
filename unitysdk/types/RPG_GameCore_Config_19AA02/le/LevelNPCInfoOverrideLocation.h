#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELNPCINFOOVERRIDELOCATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4450)
#define RPG_GAMECORE_LEVELNPCINFOOVERRIDELOCATION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A3F70)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCInfoOverrideLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18150u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosX = 0x10u;
    static constexpr ::std::size_t kField_PosY = 0x14u;
    static constexpr ::std::size_t kField_PosZ = 0x18u;
    static constexpr ::std::size_t kField_RotY = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A4450u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A3F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCInfoOverrideLocation_TypeDefinitionIndex = 18150u;
#pragma pack(push, 1)
class LevelNPCInfoOverrideLocation : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single PosX; // 0x10
    ::System::Single PosY; // 0x14
    ::System::Single PosZ; // 0x18
    ::System::Single RotY; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDELOCATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDELOCATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfoOverrideLocation**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCInfoOverrideLocation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFOOVERRIDELOCATION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfoOverrideLocation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFOOVERRIDELOCATION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCInfoOverrideLocation) == 0x20, "LevelNPCInfoOverrideLocation size mismatch");
static_assert(offsetof(LevelNPCInfoOverrideLocation, PosX) == 0x10, "LevelNPCInfoOverrideLocation.PosX offset mismatch");
static_assert(offsetof(LevelNPCInfoOverrideLocation, PosY) == 0x14, "LevelNPCInfoOverrideLocation.PosY offset mismatch");
static_assert(offsetof(LevelNPCInfoOverrideLocation, PosZ) == 0x18, "LevelNPCInfoOverrideLocation.PosZ offset mismatch");
static_assert(offsetof(LevelNPCInfoOverrideLocation, RotY) == 0x1C, "LevelNPCInfoOverrideLocation.RotY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
