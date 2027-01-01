#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyGridType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYGRIDTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEECB0)
#define RPG_GAMECORE_TRAINPARTYGRIDTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEEA90)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyGridTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15835u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridType = 0x10u;
    static constexpr ::std::size_t kField_GridTypeTipInfo = 0x18u;
    static constexpr ::std::size_t kField_GridTypeName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEECB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEEA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyGridTypeConfigRow_TypeDefinitionIndex = 15835u;
#pragma pack(push, 1)
class TrainPartyGridTypeConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::TrainPartyGridType GridType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID GridTypeTipInfo; // 0x18
    ::RPG::Client::TextID GridTypeName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYGRIDTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYGRIDTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGridTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyGridTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYGRIDTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyGridTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYGRIDTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyGridTypeConfigRow) == 0x38, "TrainPartyGridTypeConfigRow size mismatch");
static_assert(offsetof(TrainPartyGridTypeConfigRow, GridType) == 0x10, "TrainPartyGridTypeConfigRow.GridType offset mismatch");
static_assert(offsetof(TrainPartyGridTypeConfigRow, GridTypeTipInfo) == 0x18, "TrainPartyGridTypeConfigRow.GridTypeTipInfo offset mismatch");
static_assert(offsetof(TrainPartyGridTypeConfigRow, GridTypeName) == 0x28, "TrainPartyGridTypeConfigRow.GridTypeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
