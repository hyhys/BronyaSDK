#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TELEPORTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD8BB0)
#define RPG_GAMECORE_TELEPORTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD8510)

namespace RPG::GameCore {
namespace offsets {
struct TeleportConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13012u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_InitialEnable = 0x18u;
    static constexpr ::std::size_t kField_PlaneID = 0x1Cu;
    static constexpr ::std::size_t kField_ConfigID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD8BB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD8510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeleportConfigRow_TypeDefinitionIndex = 13012u;
#pragma pack(push, 1)
class TeleportConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 FloorID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::Boolean InitialEnable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 PlaneID; // 0x1C
    ::System::UInt32 ConfigID; // 0x20
    ::System::UInt32 GroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TELEPORTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TELEPORTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeleportConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeleportConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TELEPORTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeleportConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TELEPORTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeleportConfigRow) == 0x28, "TeleportConfigRow size mismatch");
static_assert(offsetof(TeleportConfigRow, FloorID) == 0x10, "TeleportConfigRow.FloorID offset mismatch");
static_assert(offsetof(TeleportConfigRow, ID) == 0x14, "TeleportConfigRow.ID offset mismatch");
static_assert(offsetof(TeleportConfigRow, InitialEnable) == 0x18, "TeleportConfigRow.InitialEnable offset mismatch");
static_assert(offsetof(TeleportConfigRow, PlaneID) == 0x1C, "TeleportConfigRow.PlaneID offset mismatch");
static_assert(offsetof(TeleportConfigRow, ConfigID) == 0x20, "TeleportConfigRow.ConfigID offset mismatch");
static_assert(offsetof(TeleportConfigRow, GroupID) == 0x24, "TeleportConfigRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
