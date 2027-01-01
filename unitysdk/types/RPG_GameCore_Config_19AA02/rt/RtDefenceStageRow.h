#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RTDEFENCESTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB15B00)
#define RPG_GAMECORE_RTDEFENCESTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB15A00)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18844u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageID = 0x10u;
    static constexpr ::std::size_t kField_ConfigPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB15B00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB15A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceStageRow_TypeDefinitionIndex = 18844u;
#pragma pack(push, 1)
class RtDefenceStageRow : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 StageID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ConfigPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB15B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB15A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceStageRow) == 0x20, "RtDefenceStageRow size mismatch");
static_assert(offsetof(RtDefenceStageRow, StageID) == 0x10, "RtDefenceStageRow.StageID offset mismatch");
static_assert(offsetof(RtDefenceStageRow, ConfigPath) == 0x18, "RtDefenceStageRow.ConfigPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
