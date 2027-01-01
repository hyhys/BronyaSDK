#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESHAROUTEDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5F2C0)
#define RPG_GAMECORE_RESHAROUTEDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA5EA00)

namespace RPG::GameCore {
namespace offsets {
struct ReShaRouteDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14350u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiddenRouteClearFloorSavedValueKey = 0x10u;
    static constexpr ::std::size_t kField_HiddenRouteUnlockFloorSavedValueKey = 0x18u;
    static constexpr ::std::size_t kField_AssistantImagePanelPrefab = 0x20u;
    static constexpr ::std::size_t kField_RoutePanelPrefab = 0x28u;
    static constexpr ::std::size_t kField_HintText = 0x30u;
    static constexpr ::std::size_t kField_NoClueHint = 0x40u;
    static constexpr ::std::size_t kField_AssistantItemID = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::size_t kField_RouteName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5F2C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA5EA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReShaRouteDisplayRow_TypeDefinitionIndex = 14350u;
#pragma pack(push, 1)
class ReShaRouteDisplayRow : public ::Il2CppObject {
public:
    ::System::String* HiddenRouteClearFloorSavedValueKey; // 0x10
    ::System::String* HiddenRouteUnlockFloorSavedValueKey; // 0x18
    ::System::String* AssistantImagePanelPrefab; // 0x20
    ::System::String* RoutePanelPrefab; // 0x28
    ::RPG::Client::TextID HintText; // 0x30
    ::RPG::Client::TextID NoClueHint; // 0x40
    ::System::UInt32 AssistantItemID; // 0x50
    ::System::UInt32 ID; // 0x54
    ::RPG::Client::TextID RouteName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESHAROUTEDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESHAROUTEDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReShaRouteDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA5EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReShaRouteDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESHAROUTEDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReShaRouteDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESHAROUTEDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReShaRouteDisplayRow) == 0x68, "ReShaRouteDisplayRow size mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, HiddenRouteClearFloorSavedValueKey) == 0x10, "ReShaRouteDisplayRow.HiddenRouteClearFloorSavedValueKey offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, HiddenRouteUnlockFloorSavedValueKey) == 0x18, "ReShaRouteDisplayRow.HiddenRouteUnlockFloorSavedValueKey offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, AssistantImagePanelPrefab) == 0x20, "ReShaRouteDisplayRow.AssistantImagePanelPrefab offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, RoutePanelPrefab) == 0x28, "ReShaRouteDisplayRow.RoutePanelPrefab offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, HintText) == 0x30, "ReShaRouteDisplayRow.HintText offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, NoClueHint) == 0x40, "ReShaRouteDisplayRow.NoClueHint offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, AssistantItemID) == 0x50, "ReShaRouteDisplayRow.AssistantItemID offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, ID) == 0x54, "ReShaRouteDisplayRow.ID offset mismatch");
static_assert(offsetof(ReShaRouteDisplayRow, RouteName) == 0x58, "ReShaRouteDisplayRow.RouteName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
