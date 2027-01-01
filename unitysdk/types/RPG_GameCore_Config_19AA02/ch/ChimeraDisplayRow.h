#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F659A80)
#define RPG_GAMECORE_CHIMERADISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6595A0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13453u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Story2Title = 0x10u;
    static constexpr ::std::size_t kField_Story3Title = 0x20u;
    static constexpr ::std::size_t kField_ChimeraName = 0x30u;
    static constexpr ::std::size_t kField_Story2 = 0x40u;
    static constexpr ::std::size_t kField_Story1 = 0x50u;
    static constexpr ::std::size_t kField_Story3 = 0x60u;
    static constexpr ::std::size_t kField_Story1Title = 0x70u;
    static constexpr ::std::size_t kField_DisplayID = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F659A80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6595A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDisplayRow_TypeDefinitionIndex = 13453u;
#pragma pack(push, 1)
class ChimeraDisplayRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Story2Title; // 0x10
    ::RPG::Client::TextID Story3Title; // 0x20
    ::RPG::Client::TextID ChimeraName; // 0x30
    ::RPG::Client::TextID Story2; // 0x40
    ::RPG::Client::TextID Story1; // 0x50
    ::RPG::Client::TextID Story3; // 0x60
    ::RPG::Client::TextID Story1Title; // 0x70
    ::System::UInt32 DisplayID; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F659A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6595A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDisplayRow) == 0x88, "ChimeraDisplayRow size mismatch");
static_assert(offsetof(ChimeraDisplayRow, Story2Title) == 0x10, "ChimeraDisplayRow.Story2Title offset mismatch");
static_assert(offsetof(ChimeraDisplayRow, Story3Title) == 0x20, "ChimeraDisplayRow.Story3Title offset mismatch");
static_assert(offsetof(ChimeraDisplayRow, ChimeraName) == 0x30, "ChimeraDisplayRow.ChimeraName offset mismatch");
static_assert(offsetof(ChimeraDisplayRow, Story2) == 0x40, "ChimeraDisplayRow.Story2 offset mismatch");
static_assert(offsetof(ChimeraDisplayRow, Story1) == 0x50, "ChimeraDisplayRow.Story1 offset mismatch");
static_assert(offsetof(ChimeraDisplayRow, Story3) == 0x60, "ChimeraDisplayRow.Story3 offset mismatch");
static_assert(offsetof(ChimeraDisplayRow, Story1Title) == 0x70, "ChimeraDisplayRow.Story1Title offset mismatch");
static_assert(offsetof(ChimeraDisplayRow, DisplayID) == 0x80, "ChimeraDisplayRow.DisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
