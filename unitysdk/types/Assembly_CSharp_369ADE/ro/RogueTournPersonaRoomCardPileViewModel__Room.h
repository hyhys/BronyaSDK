#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ROOMCARDWITHCANDIDATECOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xF456960)
#define RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ROOMCARDWITHCANDIDATECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0xF456D40)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76218u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__baseComparer = 0x10u;
    static constexpr ::std::size_t kField__viewModel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF456960u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xF456D40u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer_TypeDefinitionIndex = 76218u;
#pragma pack(push, 1)
class RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournUtils__RoomCardInGameComparer* _baseComparer; // 0x10
    ::RPG::Client::RogueTournPersonaRoomCardPileViewModel* _viewModel; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPileViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF456960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueTournPersonaRoomCardPileViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ROOMCARDWITHCANDIDATECOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournPersonaRoomCardPileViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ROOMCARDWITHCANDIDATECOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xF456D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::IRogueTournPersonaRoomCardInGame* a1, ::RPG::Client::IRogueTournPersonaRoomCardInGame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ROOMCARDWITHCANDIDATECOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAROOMCARDPILEVIEWMODEL_ROOMCARDWITHCANDIDATECOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::IRogueTournPersonaRoomCardInGame* a1, ::RPG::Client::IRogueTournPersonaRoomCardInGame* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer) == 0x20, "RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer size mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer, _baseComparer) == 0x10, "RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer._baseComparer offset mismatch");
static_assert(offsetof(RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer, _viewModel) == 0x18, "RogueTournPersonaRoomCardPileViewModel__RoomCardWithCandidateComparer._viewModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
