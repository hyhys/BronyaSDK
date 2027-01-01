#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CustomScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StoryBlackType.h"

#define RPG_GAMECORE_TRIGGERPERFORMANCEMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD15A10)
#define RPG_GAMECORE_TRIGGERPERFORMANCEMASK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD156D0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerPerformanceMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21282u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseExcelData = 0x10u;
    static constexpr ::std::size_t kField_StartBlack = 0x14u;
    static constexpr ::std::size_t kField_EndBlack = 0x18u;
    static constexpr ::std::size_t kField_MaskColor = 0x1Cu;
    static constexpr ::std::size_t kField_EndCrack = 0x20u;
    static constexpr ::std::size_t kField_EndScrCut = 0x21u;
    static constexpr ::std::size_t kField_StartCustomSrcTrf = 0x24u;
    static constexpr ::std::size_t kField_EndCustomSrcTrf = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD15A10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD156D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerPerformanceMask_TypeDefinitionIndex = 21282u;
#pragma pack(push, 1)
class TriggerPerformanceMask : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean UseExcelData; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::StoryBlackType StartBlack; // 0x14
    ::RPG::GameCore::StoryBlackType EndBlack; // 0x18
    ::RPG::GameCore::ScreenTransferType MaskColor; // 0x1C
    ::System::Boolean EndCrack; // 0x20
    ::System::Boolean EndScrCut; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::CustomScreenTransferType StartCustomSrcTrf; // 0x24
    ::RPG::GameCore::CustomScreenTransferType EndCustomSrcTrf; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD15A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPERFORMANCEMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPERFORMANCEMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerPerformanceMask**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD156D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerPerformanceMask** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPERFORMANCEMASK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerPerformanceMask**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPERFORMANCEMASK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerPerformanceMask) == 0x30, "TriggerPerformanceMask size mismatch");
static_assert(offsetof(TriggerPerformanceMask, UseExcelData) == 0x10, "TriggerPerformanceMask.UseExcelData offset mismatch");
static_assert(offsetof(TriggerPerformanceMask, StartBlack) == 0x14, "TriggerPerformanceMask.StartBlack offset mismatch");
static_assert(offsetof(TriggerPerformanceMask, EndBlack) == 0x18, "TriggerPerformanceMask.EndBlack offset mismatch");
static_assert(offsetof(TriggerPerformanceMask, MaskColor) == 0x1C, "TriggerPerformanceMask.MaskColor offset mismatch");
static_assert(offsetof(TriggerPerformanceMask, EndCrack) == 0x20, "TriggerPerformanceMask.EndCrack offset mismatch");
static_assert(offsetof(TriggerPerformanceMask, EndScrCut) == 0x21, "TriggerPerformanceMask.EndScrCut offset mismatch");
static_assert(offsetof(TriggerPerformanceMask, StartCustomSrcTrf) == 0x24, "TriggerPerformanceMask.StartCustomSrcTrf offset mismatch");
static_assert(offsetof(TriggerPerformanceMask, EndCustomSrcTrf) == 0x28, "TriggerPerformanceMask.EndCustomSrcTrf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
