#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TAROTBOOKCARDPOOLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCE5D0)
#define RPG_GAMECORE_TAROTBOOKCARDPOOLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCE400)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookCardPoolRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15752u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClueList = 0x10u;
    static constexpr ::std::size_t kField_StoryList = 0x18u;
    static constexpr ::std::size_t kField_CardList = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCE5D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCCE400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookCardPoolRow_TypeDefinitionIndex = 15752u;
#pragma pack(push, 1)
class TarotBookCardPoolRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ClueList; // 0x10
    ::Il2CppArray<::System::UInt32>* StoryList; // 0x18
    ::Il2CppArray<::System::UInt32>* CardList; // 0x20
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCARDPOOLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCARDPOOLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookCardPoolRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCCE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookCardPoolRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKCARDPOOLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookCardPoolRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKCARDPOOLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookCardPoolRow) == 0x30, "TarotBookCardPoolRow size mismatch");
static_assert(offsetof(TarotBookCardPoolRow, ClueList) == 0x10, "TarotBookCardPoolRow.ClueList offset mismatch");
static_assert(offsetof(TarotBookCardPoolRow, StoryList) == 0x18, "TarotBookCardPoolRow.StoryList offset mismatch");
static_assert(offsetof(TarotBookCardPoolRow, CardList) == 0x20, "TarotBookCardPoolRow.CardList offset mismatch");
static_assert(offsetof(TarotBookCardPoolRow, ID) == 0x28, "TarotBookCardPoolRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
