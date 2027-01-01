#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEAEONDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA95B40)
#define RPG_GAMECORE_ROGUEAEONDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA952D0)

namespace RPG::GameCore {
namespace offsets {
struct RogueAeonDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15350u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AeonBuffIcon = 0x10u;
    static constexpr ::std::size_t kField_AeonIcon = 0x18u;
    static constexpr ::std::size_t kField_AeonImage = 0x20u;
    static constexpr ::std::size_t kField_AeonFigure = 0x28u;
    static constexpr ::std::size_t kField_DisplayID = 0x30u;
    static constexpr ::std::size_t kField_RogueAeonPathName2 = 0x38u;
    static constexpr ::std::size_t kField_RogueAeonName = 0x48u;
    static constexpr ::std::size_t kField_RogueAeonPathName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA95B40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA952D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAeonDisplayRow_TypeDefinitionIndex = 15350u;
#pragma pack(push, 1)
class RogueAeonDisplayRow : public ::Il2CppObject {
public:
    ::System::String* AeonBuffIcon; // 0x10
    ::System::String* AeonIcon; // 0x18
    ::System::String* AeonImage; // 0x20
    ::System::String* AeonFigure; // 0x28
    ::System::UInt32 DisplayID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID RogueAeonPathName2; // 0x38
    ::RPG::Client::TextID RogueAeonName; // 0x48
    ::RPG::Client::TextID RogueAeonPathName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA95B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA952D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAeonDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEAEONDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAeonDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEAEONDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAeonDisplayRow) == 0x68, "RogueAeonDisplayRow size mismatch");
static_assert(offsetof(RogueAeonDisplayRow, AeonBuffIcon) == 0x10, "RogueAeonDisplayRow.AeonBuffIcon offset mismatch");
static_assert(offsetof(RogueAeonDisplayRow, AeonIcon) == 0x18, "RogueAeonDisplayRow.AeonIcon offset mismatch");
static_assert(offsetof(RogueAeonDisplayRow, AeonImage) == 0x20, "RogueAeonDisplayRow.AeonImage offset mismatch");
static_assert(offsetof(RogueAeonDisplayRow, AeonFigure) == 0x28, "RogueAeonDisplayRow.AeonFigure offset mismatch");
static_assert(offsetof(RogueAeonDisplayRow, DisplayID) == 0x30, "RogueAeonDisplayRow.DisplayID offset mismatch");
static_assert(offsetof(RogueAeonDisplayRow, RogueAeonPathName2) == 0x38, "RogueAeonDisplayRow.RogueAeonPathName2 offset mismatch");
static_assert(offsetof(RogueAeonDisplayRow, RogueAeonName) == 0x48, "RogueAeonDisplayRow.RogueAeonName offset mismatch");
static_assert(offsetof(RogueAeonDisplayRow, RogueAeonPathName) == 0x58, "RogueAeonDisplayRow.RogueAeonPathName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
