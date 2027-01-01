#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyShipType.h"

#define RPG_GAMECORE_ALLEYSHIPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A5AE0)
#define RPG_GAMECORE_ALLEYSHIPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A5990)

namespace RPG::GameCore {
namespace offsets {
struct AlleyShipRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13048u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShipConfig = 0x10u;
    static constexpr ::std::size_t kField_ShipType = 0x18u;
    static constexpr ::std::size_t kField_ShipID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A5AE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A5990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyShipRow_TypeDefinitionIndex = 13048u;
#pragma pack(push, 1)
class AlleyShipRow : public ::Il2CppObject {
public:
    ::System::String* ShipConfig; // 0x10
    ::RPG::GameCore::AlleyShipType ShipType; // 0x18
    ::System::UInt32 ShipID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSHIPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSHIPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyShipRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyShipRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSHIPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyShipRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSHIPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyShipRow) == 0x20, "AlleyShipRow size mismatch");
static_assert(offsetof(AlleyShipRow, ShipConfig) == 0x10, "AlleyShipRow.ShipConfig offset mismatch");
static_assert(offsetof(AlleyShipRow, ShipType) == 0x18, "AlleyShipRow.ShipType offset mismatch");
static_assert(offsetof(AlleyShipRow, ShipID) == 0x1C, "AlleyShipRow.ShipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
