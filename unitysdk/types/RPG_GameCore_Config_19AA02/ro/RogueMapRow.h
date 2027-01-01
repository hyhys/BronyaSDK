#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEMAPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FACB820)
#define RPG_GAMECORE_ROGUEMAPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FACAB00)

namespace RPG::GameCore {
namespace offsets {
struct RogueMapRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15231u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextSiteIDList = 0x10u;
    static constexpr ::std::size_t kField_RogueMapID = 0x18u;
    static constexpr ::std::size_t kField_IsStart = 0x1Cu;
    static constexpr ::std::size_t kField_PosY = 0x20u;
    static constexpr ::std::size_t kField_MonsterWarningRatio = 0x24u;
    static constexpr ::std::size_t kField_PosX = 0x28u;
    static constexpr ::std::size_t kField_SiteID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FACB820u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FACAB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMapRow_TypeDefinitionIndex = 15231u;
#pragma pack(push, 1)
class RogueMapRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NextSiteIDList; // 0x10
    ::System::UInt32 RogueMapID; // 0x18
    ::System::Boolean IsStart; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single PosY; // 0x20
    ::System::Single MonsterWarningRatio; // 0x24
    ::System::Single PosX; // 0x28
    ::System::UInt32 SiteID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FACB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMapRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FACAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMapRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMapRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMapRow) == 0x30, "RogueMapRow size mismatch");
static_assert(offsetof(RogueMapRow, NextSiteIDList) == 0x10, "RogueMapRow.NextSiteIDList offset mismatch");
static_assert(offsetof(RogueMapRow, RogueMapID) == 0x18, "RogueMapRow.RogueMapID offset mismatch");
static_assert(offsetof(RogueMapRow, IsStart) == 0x1C, "RogueMapRow.IsStart offset mismatch");
static_assert(offsetof(RogueMapRow, PosY) == 0x20, "RogueMapRow.PosY offset mismatch");
static_assert(offsetof(RogueMapRow, MonsterWarningRatio) == 0x24, "RogueMapRow.MonsterWarningRatio offset mismatch");
static_assert(offsetof(RogueMapRow, PosX) == 0x28, "RogueMapRow.PosX offset mismatch");
static_assert(offsetof(RogueMapRow, SiteID) == 0x2C, "RogueMapRow.SiteID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
