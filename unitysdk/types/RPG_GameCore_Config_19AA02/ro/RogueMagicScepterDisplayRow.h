#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICSCEPTERDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC6390)
#define RPG_GAMECORE_ROGUEMAGICSCEPTERDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC6070)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicScepterDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15406u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScepterFigurePath = 0x10u;
    static constexpr ::std::size_t kField_ScepterIconPath = 0x18u;
    static constexpr ::std::size_t kField_ScepterBGDesc = 0x20u;
    static constexpr ::std::size_t kField_ScepterTriggerDesc = 0x30u;
    static constexpr ::std::size_t kField_ScepterName = 0x40u;
    static constexpr ::std::size_t kField_ScepterID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC6390u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC6070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScepterDisplayRow_TypeDefinitionIndex = 15406u;
#pragma pack(push, 1)
class RogueMagicScepterDisplayRow : public ::Il2CppObject {
public:
    ::System::String* ScepterFigurePath; // 0x10
    ::System::String* ScepterIconPath; // 0x18
    ::RPG::Client::TextID ScepterBGDesc; // 0x20
    ::RPG::Client::TextID ScepterTriggerDesc; // 0x30
    ::RPG::Client::TextID ScepterName; // 0x40
    ::System::UInt32 ScepterID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSCEPTERDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSCEPTERDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicScepterDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicScepterDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSCEPTERDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicScepterDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSCEPTERDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScepterDisplayRow) == 0x58, "RogueMagicScepterDisplayRow size mismatch");
static_assert(offsetof(RogueMagicScepterDisplayRow, ScepterFigurePath) == 0x10, "RogueMagicScepterDisplayRow.ScepterFigurePath offset mismatch");
static_assert(offsetof(RogueMagicScepterDisplayRow, ScepterIconPath) == 0x18, "RogueMagicScepterDisplayRow.ScepterIconPath offset mismatch");
static_assert(offsetof(RogueMagicScepterDisplayRow, ScepterBGDesc) == 0x20, "RogueMagicScepterDisplayRow.ScepterBGDesc offset mismatch");
static_assert(offsetof(RogueMagicScepterDisplayRow, ScepterTriggerDesc) == 0x30, "RogueMagicScepterDisplayRow.ScepterTriggerDesc offset mismatch");
static_assert(offsetof(RogueMagicScepterDisplayRow, ScepterName) == 0x40, "RogueMagicScepterDisplayRow.ScepterName offset mismatch");
static_assert(offsetof(RogueMagicScepterDisplayRow, ScepterID) == 0x50, "RogueMagicScepterDisplayRow.ScepterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
