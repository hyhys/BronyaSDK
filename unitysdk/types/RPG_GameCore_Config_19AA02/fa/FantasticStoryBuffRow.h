#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FANTASTICSTORYBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F737E70)
#define RPG_GAMECORE_FANTASTICSTORYBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F737BF0)

namespace RPG::GameCore {
namespace offsets {
struct FantasticStoryBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11881u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvailableBattleID = 0x10u;
    static constexpr ::std::size_t kField_ClientShowAvailableTips = 0x18u;
    static constexpr ::std::size_t kField_MazebuffID = 0x1Cu;
    static constexpr ::std::size_t kField_BuffID = 0x20u;
    static constexpr ::std::size_t kField_BuffSlot = 0x24u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x28u;
    static constexpr ::std::size_t kField_UnlockChapterID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F737E70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F737BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryBuffRow_TypeDefinitionIndex = 11881u;
#pragma pack(push, 1)
class FantasticStoryBuffRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AvailableBattleID; // 0x10
    ::System::Boolean ClientShowAvailableTips; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 MazebuffID; // 0x1C
    ::System::UInt32 BuffID; // 0x20
    ::System::UInt32 BuffSlot; // 0x24
    ::System::UInt32 ActivityModuleID; // 0x28
    ::System::UInt32 UnlockChapterID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F737E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F737BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FantasticStoryBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryBuffRow) == 0x30, "FantasticStoryBuffRow size mismatch");
static_assert(offsetof(FantasticStoryBuffRow, AvailableBattleID) == 0x10, "FantasticStoryBuffRow.AvailableBattleID offset mismatch");
static_assert(offsetof(FantasticStoryBuffRow, ClientShowAvailableTips) == 0x18, "FantasticStoryBuffRow.ClientShowAvailableTips offset mismatch");
static_assert(offsetof(FantasticStoryBuffRow, MazebuffID) == 0x1C, "FantasticStoryBuffRow.MazebuffID offset mismatch");
static_assert(offsetof(FantasticStoryBuffRow, BuffID) == 0x20, "FantasticStoryBuffRow.BuffID offset mismatch");
static_assert(offsetof(FantasticStoryBuffRow, BuffSlot) == 0x24, "FantasticStoryBuffRow.BuffSlot offset mismatch");
static_assert(offsetof(FantasticStoryBuffRow, ActivityModuleID) == 0x28, "FantasticStoryBuffRow.ActivityModuleID offset mismatch");
static_assert(offsetof(FantasticStoryBuffRow, UnlockChapterID) == 0x2C, "FantasticStoryBuffRow.UnlockChapterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
