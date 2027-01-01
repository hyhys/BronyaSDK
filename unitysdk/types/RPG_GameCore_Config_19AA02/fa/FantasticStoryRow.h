#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FANTASTICSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F738490)
#define RPG_GAMECORE_FANTASTICSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F738240)

namespace RPG::GameCore {
namespace offsets {
struct FantasticStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11875u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChapterIDList = 0x10u;
    static constexpr ::std::size_t kField_BattleIDList = 0x18u;
    static constexpr ::std::size_t kField_BuffSlotIDList = 0x20u;
    static constexpr ::std::size_t kField_BuffIDList = 0x28u;
    static constexpr ::std::size_t kField_FantasticStoryID = 0x30u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F738490u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F738240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryRow_TypeDefinitionIndex = 11875u;
#pragma pack(push, 1)
class FantasticStoryRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChapterIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* BattleIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* BuffSlotIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* BuffIDList; // 0x28
    ::System::UInt32 FantasticStoryID; // 0x30
    ::System::UInt32 ActivityModuleID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F738490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F738240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FantasticStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryRow) == 0x38, "FantasticStoryRow size mismatch");
static_assert(offsetof(FantasticStoryRow, ChapterIDList) == 0x10, "FantasticStoryRow.ChapterIDList offset mismatch");
static_assert(offsetof(FantasticStoryRow, BattleIDList) == 0x18, "FantasticStoryRow.BattleIDList offset mismatch");
static_assert(offsetof(FantasticStoryRow, BuffSlotIDList) == 0x20, "FantasticStoryRow.BuffSlotIDList offset mismatch");
static_assert(offsetof(FantasticStoryRow, BuffIDList) == 0x28, "FantasticStoryRow.BuffIDList offset mismatch");
static_assert(offsetof(FantasticStoryRow, FantasticStoryID) == 0x30, "FantasticStoryRow.FantasticStoryID offset mismatch");
static_assert(offsetof(FantasticStoryRow, ActivityModuleID) == 0x34, "FantasticStoryRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
