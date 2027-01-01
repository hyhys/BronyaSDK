#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEBUFFTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA9EC30)
#define RPG_GAMECORE_ROGUEBUFFTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA9E3A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueBuffTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15257u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueBuffTypeIcon = 0x10u;
    static constexpr ::std::size_t kField_RugueBuffTypeRewardQuestList = 0x18u;
    static constexpr ::std::size_t kField_HintDesc = 0x20u;
    static constexpr ::std::size_t kField_RogueBuffTypeSubTitle = 0x30u;
    static constexpr ::std::size_t kField_RogueBuffTypeTitle = 0x40u;
    static constexpr ::std::size_t kField_RogueBuffTypeTextmapID = 0x50u;
    static constexpr ::std::size_t kField_RogueBuffType = 0x60u;
    static constexpr ::std::size_t kField_RogueBuffDisplayGod = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA9EC30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA9E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffTypeRow_TypeDefinitionIndex = 15257u;
#pragma pack(push, 1)
class RogueBuffTypeRow : public ::Il2CppObject {
public:
    ::System::String* RogueBuffTypeIcon; // 0x10
    ::Il2CppArray<::System::UInt32>* RugueBuffTypeRewardQuestList; // 0x18
    ::RPG::Client::TextID HintDesc; // 0x20
    ::RPG::Client::TextID RogueBuffTypeSubTitle; // 0x30
    ::RPG::Client::TextID RogueBuffTypeTitle; // 0x40
    ::RPG::Client::TextID RogueBuffTypeTextmapID; // 0x50
    ::System::UInt32 RogueBuffType; // 0x60
    ::System::UInt32 RogueBuffDisplayGod; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA9EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBUFFTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBUFFTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBuffTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA9E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueBuffTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBUFFTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBuffTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBUFFTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffTypeRow) == 0x68, "RogueBuffTypeRow size mismatch");
static_assert(offsetof(RogueBuffTypeRow, RogueBuffTypeIcon) == 0x10, "RogueBuffTypeRow.RogueBuffTypeIcon offset mismatch");
static_assert(offsetof(RogueBuffTypeRow, RugueBuffTypeRewardQuestList) == 0x18, "RogueBuffTypeRow.RugueBuffTypeRewardQuestList offset mismatch");
static_assert(offsetof(RogueBuffTypeRow, HintDesc) == 0x20, "RogueBuffTypeRow.HintDesc offset mismatch");
static_assert(offsetof(RogueBuffTypeRow, RogueBuffTypeSubTitle) == 0x30, "RogueBuffTypeRow.RogueBuffTypeSubTitle offset mismatch");
static_assert(offsetof(RogueBuffTypeRow, RogueBuffTypeTitle) == 0x40, "RogueBuffTypeRow.RogueBuffTypeTitle offset mismatch");
static_assert(offsetof(RogueBuffTypeRow, RogueBuffTypeTextmapID) == 0x50, "RogueBuffTypeRow.RogueBuffTypeTextmapID offset mismatch");
static_assert(offsetof(RogueBuffTypeRow, RogueBuffType) == 0x60, "RogueBuffTypeRow.RogueBuffType offset mismatch");
static_assert(offsetof(RogueBuffTypeRow, RogueBuffDisplayGod) == 0x64, "RogueBuffTypeRow.RogueBuffDisplayGod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
