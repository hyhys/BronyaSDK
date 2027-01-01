#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesAssistantMessageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESASSISTANTMESSAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E4080)
#define RPG_GAMECORE_PLANETFESASSISTANTMESSAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E3D00)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAssistantMessageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12692u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypePara = 0x10u;
    static constexpr ::std::size_t kField_Description = 0x18u;
    static constexpr ::std::size_t kField_Delay = 0x28u;
    static constexpr ::std::size_t kField_IsUseGLobalCD = 0x2Cu;
    static constexpr ::std::size_t kField_Interval = 0x30u;
    static constexpr ::std::size_t kField_UnlockPlanetFesLevel = 0x34u;
    static constexpr ::std::size_t kField_Priority = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_AssistantMessageType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E4080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E3D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAssistantMessageRow_TypeDefinitionIndex = 12692u;
#pragma pack(push, 1)
class PlanetFesAssistantMessageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TypePara; // 0x10
    ::RPG::Client::TextID Description; // 0x18
    ::System::UInt32 Delay; // 0x28
    ::System::Boolean IsUseGLobalCD; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 Interval; // 0x30
    ::System::UInt32 UnlockPlanetFesLevel; // 0x34
    ::System::UInt32 Priority; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::RPG::GameCore::PlanetFesAssistantMessageType AssistantMessageType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESASSISTANTMESSAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESASSISTANTMESSAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAssistantMessageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAssistantMessageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESASSISTANTMESSAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAssistantMessageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESASSISTANTMESSAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAssistantMessageRow) == 0x48, "PlanetFesAssistantMessageRow size mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, TypePara) == 0x10, "PlanetFesAssistantMessageRow.TypePara offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, Description) == 0x18, "PlanetFesAssistantMessageRow.Description offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, Delay) == 0x28, "PlanetFesAssistantMessageRow.Delay offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, IsUseGLobalCD) == 0x2C, "PlanetFesAssistantMessageRow.IsUseGLobalCD offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, Interval) == 0x30, "PlanetFesAssistantMessageRow.Interval offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, UnlockPlanetFesLevel) == 0x34, "PlanetFesAssistantMessageRow.UnlockPlanetFesLevel offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, Priority) == 0x38, "PlanetFesAssistantMessageRow.Priority offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, ID) == 0x3C, "PlanetFesAssistantMessageRow.ID offset mismatch");
static_assert(offsetof(PlanetFesAssistantMessageRow, AssistantMessageType) == 0x40, "PlanetFesAssistantMessageRow.AssistantMessageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
