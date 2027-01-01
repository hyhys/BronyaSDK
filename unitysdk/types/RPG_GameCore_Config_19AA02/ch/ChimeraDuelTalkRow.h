#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTalkType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADUELTALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66A7F0)
#define RPG_GAMECORE_CHIMERADUELTALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66A5D0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11499u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkID = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_TriggerEventID = 0x1Cu;
    static constexpr ::std::size_t kField_ChimeraDuelTalkText = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66A7F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66A5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTalkRow_TypeDefinitionIndex = 11499u;
#pragma pack(push, 1)
class ChimeraDuelTalkRow : public ::Il2CppObject {
public:
    ::System::UInt32 TalkID; // 0x10
    ::RPG::GameCore::ChimeraDuelTalkType Type; // 0x14
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 TriggerEventID; // 0x1C
    ::RPG::Client::TextID ChimeraDuelTalkText; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELTALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELTALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELTALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELTALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTalkRow) == 0x30, "ChimeraDuelTalkRow size mismatch");
static_assert(offsetof(ChimeraDuelTalkRow, TalkID) == 0x10, "ChimeraDuelTalkRow.TalkID offset mismatch");
static_assert(offsetof(ChimeraDuelTalkRow, Type) == 0x14, "ChimeraDuelTalkRow.Type offset mismatch");
static_assert(offsetof(ChimeraDuelTalkRow, ID) == 0x18, "ChimeraDuelTalkRow.ID offset mismatch");
static_assert(offsetof(ChimeraDuelTalkRow, TriggerEventID) == 0x1C, "ChimeraDuelTalkRow.TriggerEventID offset mismatch");
static_assert(offsetof(ChimeraDuelTalkRow, ChimeraDuelTalkText) == 0x20, "ChimeraDuelTalkRow.ChimeraDuelTalkText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
