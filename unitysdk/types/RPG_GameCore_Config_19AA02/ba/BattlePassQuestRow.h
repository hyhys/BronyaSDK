#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEPASSQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F521AE0)
#define RPG_GAMECORE_BATTLEPASSQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5219C0)

namespace RPG::GameCore {
namespace offsets {
struct BattlePassQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13309u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_ShowTime = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F521AE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5219C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassQuestRow_TypeDefinitionIndex = 13309u;
#pragma pack(push, 1)
class BattlePassQuestRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::Boolean ShowTime; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F521AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5219C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePassQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPASSQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePassQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPASSQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassQuestRow) == 0x18, "BattlePassQuestRow size mismatch");
static_assert(offsetof(BattlePassQuestRow, ID) == 0x10, "BattlePassQuestRow.ID offset mismatch");
static_assert(offsetof(BattlePassQuestRow, ShowTime) == 0x14, "BattlePassQuestRow.ShowTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
