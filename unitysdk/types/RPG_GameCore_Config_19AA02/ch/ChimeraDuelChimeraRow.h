#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraEyeDetailType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraHornsPartType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraMaterialType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTailPartType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraWingsPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADUELCHIMERAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65D080)
#define RPG_GAMECORE_CHIMERADUELCHIMERAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F65CB40)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelChimeraRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11461u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModelItemMatOverride = 0x10u;
    static constexpr ::std::size_t kField_ChimeraHeadIconPath = 0x18u;
    static constexpr ::std::size_t kField_EmojiPath = 0x20u;
    static constexpr ::std::size_t kField_ChimeraIconPath = 0x28u;
    static constexpr ::std::size_t kField_ChimeraID = 0x30u;
    static constexpr ::std::size_t kField_Rarity = 0x34u;
    static constexpr ::std::size_t kField_ChimeraName = 0x38u;
    static constexpr ::std::size_t kField_BaseAttack = 0x48u;
    static constexpr ::std::size_t kField_ModelHorn = 0x4Cu;
    static constexpr ::std::size_t kField_Price = 0x50u;
    static constexpr ::std::size_t kField_ModelBody = 0x54u;
    static constexpr ::std::size_t kField_ModelWing = 0x58u;
    static constexpr ::std::size_t kField_ModelTail = 0x5Cu;
    static constexpr ::std::size_t kField_ModelEye = 0x60u;
    static constexpr ::std::size_t kField_BaseHp = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65D080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F65CB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraRow_TypeDefinitionIndex = 11461u;
#pragma pack(push, 1)
class ChimeraDuelChimeraRow : public ::Il2CppObject {
public:
    ::System::String* ModelItemMatOverride; // 0x10
    ::System::String* ChimeraHeadIconPath; // 0x18
    ::System::String* EmojiPath; // 0x20
    ::System::String* ChimeraIconPath; // 0x28
    ::System::UInt32 ChimeraID; // 0x30
    ::System::UInt32 Rarity; // 0x34
    ::RPG::Client::TextID ChimeraName; // 0x38
    ::System::Int32 BaseAttack; // 0x48
    ::RPG::GameCore::ChimeraHornsPartType ModelHorn; // 0x4C
    ::System::UInt32 Price; // 0x50
    ::RPG::GameCore::ChimeraMaterialType ModelBody; // 0x54
    ::RPG::GameCore::ChimeraWingsPartType ModelWing; // 0x58
    ::RPG::GameCore::ChimeraTailPartType ModelTail; // 0x5C
    ::RPG::GameCore::ChimeraEyeDetailType ModelEye; // 0x60
    ::System::Int32 BaseHp; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F65CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelChimeraRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraRow) == 0x68, "ChimeraDuelChimeraRow size mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ModelItemMatOverride) == 0x10, "ChimeraDuelChimeraRow.ModelItemMatOverride offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ChimeraHeadIconPath) == 0x18, "ChimeraDuelChimeraRow.ChimeraHeadIconPath offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, EmojiPath) == 0x20, "ChimeraDuelChimeraRow.EmojiPath offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ChimeraIconPath) == 0x28, "ChimeraDuelChimeraRow.ChimeraIconPath offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ChimeraID) == 0x30, "ChimeraDuelChimeraRow.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, Rarity) == 0x34, "ChimeraDuelChimeraRow.Rarity offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ChimeraName) == 0x38, "ChimeraDuelChimeraRow.ChimeraName offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, BaseAttack) == 0x48, "ChimeraDuelChimeraRow.BaseAttack offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ModelHorn) == 0x4C, "ChimeraDuelChimeraRow.ModelHorn offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, Price) == 0x50, "ChimeraDuelChimeraRow.Price offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ModelBody) == 0x54, "ChimeraDuelChimeraRow.ModelBody offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ModelWing) == 0x58, "ChimeraDuelChimeraRow.ModelWing offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ModelTail) == 0x5C, "ChimeraDuelChimeraRow.ModelTail offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, ModelEye) == 0x60, "ChimeraDuelChimeraRow.ModelEye offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraRow, BaseHp) == 0x64, "ChimeraDuelChimeraRow.BaseHp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
