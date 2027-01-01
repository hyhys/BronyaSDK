#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTeamTalkEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERATEAMTALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66F040)
#define RPG_GAMECORE_CHIMERATEAMTALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F66EE90)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTeamTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13468u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkContent = 0x10u;
    static constexpr ::std::size_t kField_Effect = 0x20u;
    static constexpr ::std::size_t kField_TalkID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66F040u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F66EE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamTalkRow_TypeDefinitionIndex = 13468u;
#pragma pack(push, 1)
class ChimeraTeamTalkRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TalkContent; // 0x10
    ::RPG::GameCore::ChimeraTeamTalkEffectType Effect; // 0x20
    ::System::UInt32 TalkID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATEAMTALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATEAMTALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTeamTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F66EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraTeamTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATEAMTALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTeamTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATEAMTALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamTalkRow) == 0x28, "ChimeraTeamTalkRow size mismatch");
static_assert(offsetof(ChimeraTeamTalkRow, TalkContent) == 0x10, "ChimeraTeamTalkRow.TalkContent offset mismatch");
static_assert(offsetof(ChimeraTeamTalkRow, Effect) == 0x20, "ChimeraTeamTalkRow.Effect offset mismatch");
static_assert(offsetof(ChimeraTeamTalkRow, TalkID) == 0x24, "ChimeraTeamTalkRow.TalkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
