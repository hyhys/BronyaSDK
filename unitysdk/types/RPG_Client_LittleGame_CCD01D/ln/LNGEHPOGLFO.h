#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraDuelTurnBasedBattleStageStep.h"

#define LNGEHPOGLFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E91AEF0)
#define LNGEHPOGLFO_AOKLJHMAIOG_OFFSET UNITYSDK_OFFSET(0x1E91AEE0)

namespace offsets {
struct LNGEHPOGLFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43591u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELPLIEIMKLP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E91AEF0u;
    static constexpr ::std::uintptr_t kRva_AOKLJHMAIOG = 0x1E91AEE0u;
    static constexpr int kSlot_AOKLJHMAIOG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNGEHPOGLFO_TypeDefinitionIndex = 43591u;
#pragma pack(push, 1)
class LNGEHPOGLFO : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChimeraDuelTurnBasedBattleStageStep ELPLIEIMKLP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E91AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGEHPOGLFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGEHPOGLFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOKLJHMAIOG = ::RPG::Client::LittleGame::ChimeraDuelTurnBasedStageType (*)(void*, const ::MethodInfo*);
    struct Hook_AOKLJHMAIOG { static constexpr ::std::uintptr_t rva = 0x1E91AEE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AOKLJHMAIOG"; using Fn = Fn_AOKLJHMAIOG; };
    ::RPG::Client::LittleGame::ChimeraDuelTurnBasedStageType AOKLJHMAIOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGEHPOGLFO_AOKLJHMAIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuelTurnBasedStageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGEHPOGLFO_AOKLJHMAIOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::ChimeraDuelTurnBasedStageType CallVirtual_AOKLJHMAIOG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::ChimeraDuelTurnBasedStageType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNGEHPOGLFO) == 0x18, "LNGEHPOGLFO size mismatch");
static_assert(offsetof(LNGEHPOGLFO, ELPLIEIMKLP) == 0x10, "LNGEHPOGLFO.ELPLIEIMKLP offset mismatch");
UNITYSDK_DIAG_POP
