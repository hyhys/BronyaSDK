#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_WHITELISTINTERACTREPORTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD64020)
#define RPG_GAMECORE_WHITELISTINTERACTREPORTITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD63EB0)

namespace RPG::GameCore {
namespace offsets {
struct WhiteListInteractReportItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18425u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_InstanceID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD64020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD63EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteListInteractReportItem_TypeDefinitionIndex = 18425u;
#pragma pack(push, 1)
class WhiteListInteractReportItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FloorID; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::System::UInt32 InstanceID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD64020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WHITELISTINTERACTREPORTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WHITELISTINTERACTREPORTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WhiteListInteractReportItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD63EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WhiteListInteractReportItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WHITELISTINTERACTREPORTITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WhiteListInteractReportItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WHITELISTINTERACTREPORTITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteListInteractReportItem) == 0x20, "WhiteListInteractReportItem size mismatch");
static_assert(offsetof(WhiteListInteractReportItem, FloorID) == 0x10, "WhiteListInteractReportItem.FloorID offset mismatch");
static_assert(offsetof(WhiteListInteractReportItem, GroupID) == 0x14, "WhiteListInteractReportItem.GroupID offset mismatch");
static_assert(offsetof(WhiteListInteractReportItem, InstanceID) == 0x18, "WhiteListInteractReportItem.InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
