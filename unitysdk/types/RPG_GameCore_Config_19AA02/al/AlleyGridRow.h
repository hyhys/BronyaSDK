#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLEYGRIDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A06E0)
#define RPG_GAMECORE_ALLEYGRIDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F49FEC0)

namespace RPG::GameCore {
namespace offsets {
struct AlleyGridRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13026u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopInfoIcon = 0x10u;
    static constexpr ::std::size_t kField_GridIcon = 0x18u;
    static constexpr ::std::size_t kField_RelatedEventID = 0x20u;
    static constexpr ::std::size_t kField_GridType = 0x24u;
    static constexpr ::std::size_t kField_GridID = 0x28u;
    static constexpr ::std::size_t kField_RelatedMainMission = 0x2Cu;
    static constexpr ::std::size_t kField_GridDesc = 0x30u;
    static constexpr ::std::size_t kField_GridTitle = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A06E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F49FEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyGridRow_TypeDefinitionIndex = 13026u;
#pragma pack(push, 1)
class AlleyGridRow : public ::Il2CppObject {
public:
    ::System::String* ShopInfoIcon; // 0x10
    ::System::String* GridIcon; // 0x18
    ::System::UInt32 RelatedEventID; // 0x20
    ::RPG::GameCore::GridTypeEnum GridType; // 0x24
    ::System::UInt32 GridID; // 0x28
    ::System::UInt32 RelatedMainMission; // 0x2C
    ::RPG::Client::TextID GridDesc; // 0x30
    ::RPG::Client::TextID GridTitle; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYGRIDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYGRIDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyGridRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F49FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyGridRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYGRIDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyGridRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYGRIDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyGridRow) == 0x50, "AlleyGridRow size mismatch");
static_assert(offsetof(AlleyGridRow, ShopInfoIcon) == 0x10, "AlleyGridRow.ShopInfoIcon offset mismatch");
static_assert(offsetof(AlleyGridRow, GridIcon) == 0x18, "AlleyGridRow.GridIcon offset mismatch");
static_assert(offsetof(AlleyGridRow, RelatedEventID) == 0x20, "AlleyGridRow.RelatedEventID offset mismatch");
static_assert(offsetof(AlleyGridRow, GridType) == 0x24, "AlleyGridRow.GridType offset mismatch");
static_assert(offsetof(AlleyGridRow, GridID) == 0x28, "AlleyGridRow.GridID offset mismatch");
static_assert(offsetof(AlleyGridRow, RelatedMainMission) == 0x2C, "AlleyGridRow.RelatedMainMission offset mismatch");
static_assert(offsetof(AlleyGridRow, GridDesc) == 0x30, "AlleyGridRow.GridDesc offset mismatch");
static_assert(offsetof(AlleyGridRow, GridTitle) == 0x40, "AlleyGridRow.GridTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
