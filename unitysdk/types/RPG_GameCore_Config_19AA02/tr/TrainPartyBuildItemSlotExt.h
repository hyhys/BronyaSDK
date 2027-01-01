#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRAINPARTYBUILDITEMSLOTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEC620)
#define RPG_GAMECORE_TRAINPARTYBUILDITEMSLOTEXT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCEC4D0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyBuildItemSlotExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16853u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicID = 0x10u;
    static constexpr ::std::size_t kField_LocalPosition = 0x14u;
    static constexpr ::std::size_t kField_LocalRotation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEC620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCEC4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildItemSlotExt_TypeDefinitionIndex = 16853u;
#pragma pack(push, 1)
class TrainPartyBuildItemSlotExt : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 DynamicID; // 0x10
    ::RPG::MVector3 LocalPosition; // 0x14
    ::RPG::MVector3 LocalRotation; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYBUILDITEMSLOTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYBUILDITEMSLOTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildItemSlotExt**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCEC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyBuildItemSlotExt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYBUILDITEMSLOTEXT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyBuildItemSlotExt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYBUILDITEMSLOTEXT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildItemSlotExt) == 0x30, "TrainPartyBuildItemSlotExt size mismatch");
static_assert(offsetof(TrainPartyBuildItemSlotExt, DynamicID) == 0x10, "TrainPartyBuildItemSlotExt.DynamicID offset mismatch");
static_assert(offsetof(TrainPartyBuildItemSlotExt, LocalPosition) == 0x14, "TrainPartyBuildItemSlotExt.LocalPosition offset mismatch");
static_assert(offsetof(TrainPartyBuildItemSlotExt, LocalRotation) == 0x20, "TrainPartyBuildItemSlotExt.LocalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
