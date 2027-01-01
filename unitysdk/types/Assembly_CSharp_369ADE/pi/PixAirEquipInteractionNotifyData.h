#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirEquipInteractionType.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPINTERACTIONNOTIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8ACBA0)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirEquipInteractionNotifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81203u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromEquipRuntimeUniqueID = 0x10u;
    static constexpr ::std::size_t kField_ToEquipRuntimeUniqueID = 0x14u;
    static constexpr ::std::size_t kField_FromEquipID = 0x18u;
    static constexpr ::std::size_t kField_InteractionType = 0x1Cu;
    static constexpr ::std::size_t kField_ToEquipID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8ACBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipInteractionNotifyData_TypeDefinitionIndex = 81203u;
#pragma pack(push, 1)
class PixAirEquipInteractionNotifyData : public ::Il2CppObject {
public:
    ::System::Int32 FromEquipRuntimeUniqueID; // 0x10
    ::System::Int32 ToEquipRuntimeUniqueID; // 0x14
    ::System::Int32 FromEquipID; // 0x18
    ::RPG::Client::LittleGame::PixAir::PixAirEquipInteractionType InteractionType; // 0x1C
    ::System::Int32 ToEquipID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8ACBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPINTERACTIONNOTIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIREQUIPINTERACTIONNOTIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipInteractionNotifyData) == 0x28, "PixAirEquipInteractionNotifyData size mismatch");
static_assert(offsetof(PixAirEquipInteractionNotifyData, FromEquipRuntimeUniqueID) == 0x10, "PixAirEquipInteractionNotifyData.FromEquipRuntimeUniqueID offset mismatch");
static_assert(offsetof(PixAirEquipInteractionNotifyData, ToEquipRuntimeUniqueID) == 0x14, "PixAirEquipInteractionNotifyData.ToEquipRuntimeUniqueID offset mismatch");
static_assert(offsetof(PixAirEquipInteractionNotifyData, FromEquipID) == 0x18, "PixAirEquipInteractionNotifyData.FromEquipID offset mismatch");
static_assert(offsetof(PixAirEquipInteractionNotifyData, InteractionType) == 0x1C, "PixAirEquipInteractionNotifyData.InteractionType offset mismatch");
static_assert(offsetof(PixAirEquipInteractionNotifyData, ToEquipID) == 0x20, "PixAirEquipInteractionNotifyData.ToEquipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
