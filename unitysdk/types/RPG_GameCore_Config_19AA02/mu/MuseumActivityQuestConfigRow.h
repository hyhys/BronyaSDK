#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MUSEUMACTIVITYQUESTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F986370)
#define RPG_GAMECORE_MUSEUMACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9861C0)

namespace RPG::GameCore {
namespace offsets {
struct MuseumActivityQuestConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14773u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestIconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_QuestList = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F986370u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9861C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumActivityQuestConfigRow_TypeDefinitionIndex = 14773u;
#pragma pack(push, 1)
class MuseumActivityQuestConfigRow : public ::Il2CppObject {
public:
    ::System::String* QuestIconPath; // 0x10
    ::System::String* Name; // 0x18
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x20
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F986370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMACTIVITYQUESTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMACTIVITYQUESTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumActivityQuestConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9861C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumActivityQuestConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumActivityQuestConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumActivityQuestConfigRow) == 0x30, "MuseumActivityQuestConfigRow size mismatch");
static_assert(offsetof(MuseumActivityQuestConfigRow, QuestIconPath) == 0x10, "MuseumActivityQuestConfigRow.QuestIconPath offset mismatch");
static_assert(offsetof(MuseumActivityQuestConfigRow, Name) == 0x18, "MuseumActivityQuestConfigRow.Name offset mismatch");
static_assert(offsetof(MuseumActivityQuestConfigRow, QuestList) == 0x20, "MuseumActivityQuestConfigRow.QuestList offset mismatch");
static_assert(offsetof(MuseumActivityQuestConfigRow, ID) == 0x28, "MuseumActivityQuestConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
