#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirLockActionName.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRLOCKACTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DFFD0)
#define RPG_GAMECORE_PIXAIRLOCKACTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9DFD00)

namespace RPG::GameCore {
namespace offsets {
struct PixAirLockActionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12594u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PermissionIDArray = 0x10u;
    static constexpr ::std::size_t kField_PermissionActionName = 0x18u;
    static constexpr ::std::size_t kField_AreaID = 0x1Cu;
    static constexpr ::std::size_t kField_StageID = 0x20u;
    static constexpr ::std::size_t kField_NodeID = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_TextHint = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DFFD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9DFD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLockActionConfigRow_TypeDefinitionIndex = 12594u;
#pragma pack(push, 1)
class PixAirLockActionConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PermissionIDArray; // 0x10
    ::RPG::GameCore::PixAirLockActionName PermissionActionName; // 0x18
    ::System::UInt32 AreaID; // 0x1C
    ::System::UInt32 StageID; // 0x20
    ::System::UInt32 NodeID; // 0x24
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID TextHint; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRLOCKACTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRLOCKACTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirLockActionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9DFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirLockActionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRLOCKACTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirLockActionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRLOCKACTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLockActionConfigRow) == 0x40, "PixAirLockActionConfigRow size mismatch");
static_assert(offsetof(PixAirLockActionConfigRow, PermissionIDArray) == 0x10, "PixAirLockActionConfigRow.PermissionIDArray offset mismatch");
static_assert(offsetof(PixAirLockActionConfigRow, PermissionActionName) == 0x18, "PixAirLockActionConfigRow.PermissionActionName offset mismatch");
static_assert(offsetof(PixAirLockActionConfigRow, AreaID) == 0x1C, "PixAirLockActionConfigRow.AreaID offset mismatch");
static_assert(offsetof(PixAirLockActionConfigRow, StageID) == 0x20, "PixAirLockActionConfigRow.StageID offset mismatch");
static_assert(offsetof(PixAirLockActionConfigRow, NodeID) == 0x24, "PixAirLockActionConfigRow.NodeID offset mismatch");
static_assert(offsetof(PixAirLockActionConfigRow, ID) == 0x28, "PixAirLockActionConfigRow.ID offset mismatch");
static_assert(offsetof(PixAirLockActionConfigRow, TextHint) == 0x30, "PixAirLockActionConfigRow.TextHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
