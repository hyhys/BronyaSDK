#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LIMAONEWSLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BD100)
#define RPG_GAMECORE_LIMAONEWSLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8BC970)

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14474u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventFinishConditionIDList = 0x10u;
    static constexpr ::std::size_t kField_AfterLevelEvent = 0x18u;
    static constexpr ::std::size_t kField_IsTriggerEvent = 0x28u;
    static constexpr ::std::size_t kField_Level = 0x2Cu;
    static constexpr ::std::size_t kField_BeforeLevelEvent = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BD100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8BC970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsLevelRow_TypeDefinitionIndex = 14474u;
#pragma pack(push, 1)
class LimaoNewsLevelRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EventFinishConditionIDList; // 0x10
    ::RPG::Client::TextID AfterLevelEvent; // 0x18
    ::System::Boolean IsTriggerEvent; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 Level; // 0x2C
    ::RPG::Client::TextID BeforeLevelEvent; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIMAONEWSLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIMAONEWSLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimaoNewsLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8BC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LimaoNewsLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIMAONEWSLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimaoNewsLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIMAONEWSLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsLevelRow) == 0x40, "LimaoNewsLevelRow size mismatch");
static_assert(offsetof(LimaoNewsLevelRow, EventFinishConditionIDList) == 0x10, "LimaoNewsLevelRow.EventFinishConditionIDList offset mismatch");
static_assert(offsetof(LimaoNewsLevelRow, AfterLevelEvent) == 0x18, "LimaoNewsLevelRow.AfterLevelEvent offset mismatch");
static_assert(offsetof(LimaoNewsLevelRow, IsTriggerEvent) == 0x28, "LimaoNewsLevelRow.IsTriggerEvent offset mismatch");
static_assert(offsetof(LimaoNewsLevelRow, Level) == 0x2C, "LimaoNewsLevelRow.Level offset mismatch");
static_assert(offsetof(LimaoNewsLevelRow, BeforeLevelEvent) == 0x30, "LimaoNewsLevelRow.BeforeLevelEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
