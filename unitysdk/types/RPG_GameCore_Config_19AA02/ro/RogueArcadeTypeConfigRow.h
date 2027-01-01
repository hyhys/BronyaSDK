#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEARCADETYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA9A230)
#define RPG_GAMECORE_ROGUEARCADETYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA999F0)

namespace RPG::GameCore {
namespace offsets {
struct RogueArcadeTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15200u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PicPathList = 0x10u;
    static constexpr ::std::size_t kField_ExitDesc = 0x18u;
    static constexpr ::std::size_t kField_ArcadeID = 0x28u;
    static constexpr ::std::size_t kField_DetailedName = 0x30u;
    static constexpr ::std::size_t kField_Desc = 0x40u;
    static constexpr ::std::size_t kField_BriefName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA9A230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA999F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueArcadeTypeConfigRow_TypeDefinitionIndex = 15200u;
#pragma pack(push, 1)
class RogueArcadeTypeConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* PicPathList; // 0x10
    ::RPG::Client::TextID ExitDesc; // 0x18
    ::System::UInt32 ArcadeID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID DetailedName; // 0x30
    ::RPG::Client::TextID Desc; // 0x40
    ::RPG::Client::TextID BriefName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA9A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEARCADETYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEARCADETYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueArcadeTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA999F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueArcadeTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEARCADETYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueArcadeTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEARCADETYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueArcadeTypeConfigRow) == 0x60, "RogueArcadeTypeConfigRow size mismatch");
static_assert(offsetof(RogueArcadeTypeConfigRow, PicPathList) == 0x10, "RogueArcadeTypeConfigRow.PicPathList offset mismatch");
static_assert(offsetof(RogueArcadeTypeConfigRow, ExitDesc) == 0x18, "RogueArcadeTypeConfigRow.ExitDesc offset mismatch");
static_assert(offsetof(RogueArcadeTypeConfigRow, ArcadeID) == 0x28, "RogueArcadeTypeConfigRow.ArcadeID offset mismatch");
static_assert(offsetof(RogueArcadeTypeConfigRow, DetailedName) == 0x30, "RogueArcadeTypeConfigRow.DetailedName offset mismatch");
static_assert(offsetof(RogueArcadeTypeConfigRow, Desc) == 0x40, "RogueArcadeTypeConfigRow.Desc offset mismatch");
static_assert(offsetof(RogueArcadeTypeConfigRow, BriefName) == 0x50, "RogueArcadeTypeConfigRow.BriefName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
