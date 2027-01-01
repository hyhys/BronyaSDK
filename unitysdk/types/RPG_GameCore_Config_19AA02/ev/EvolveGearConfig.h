#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEGEARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72C1C0)
#define RPG_GAMECORE_EVOLVEGEARCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72C0A0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveGearConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13507u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GearID = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72C1C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72C0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveGearConfig_TypeDefinitionIndex = 13507u;
#pragma pack(push, 1)
class EvolveGearConfig : public ::Il2CppObject {
public:
    ::System::UInt32 GearID; // 0x10
    ::System::UInt32 Level; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEGEARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEGEARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveGearConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveGearConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEGEARCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveGearConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEGEARCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveGearConfig) == 0x18, "EvolveGearConfig size mismatch");
static_assert(offsetof(EvolveGearConfig, GearID) == 0x10, "EvolveGearConfig.GearID offset mismatch");
static_assert(offsetof(EvolveGearConfig, Level) == 0x14, "EvolveGearConfig.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
