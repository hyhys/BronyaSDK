#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TalkBgCGBlendType.h"

#define RPG_GAMECORE_TALKBACKGROUNDCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCADB40)
#define RPG_GAMECORE_TALKBACKGROUNDCG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCAD7E0)

namespace RPG::GameCore {
namespace offsets {
struct TalkBackgroundCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25504u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CgID = 0x10u;
    static constexpr ::std::size_t kField_BlendType = 0x14u;
    static constexpr ::std::size_t kField_BlendTime = 0x18u;
    static constexpr ::std::size_t kField_SkipFadeIn = 0x1Cu;
    static constexpr ::std::size_t kField_BGColor = 0x20u;
    static constexpr ::std::size_t kField_IsLoop = 0x24u;
    static constexpr ::std::size_t kField_WaitLastVideoLoopEnd = 0x25u;
    static constexpr ::std::size_t kField_AllowAlphaFadeOnBeginEnd = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCADB40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCAD7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkBackgroundCG_TypeDefinitionIndex = 25504u;
#pragma pack(push, 1)
class TalkBackgroundCG : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 CgID; // 0x10
    ::RPG::GameCore::TalkBgCGBlendType BlendType; // 0x14
    ::System::Single BlendTime; // 0x18
    ::System::Boolean SkipFadeIn; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::ScreenTransferType BGColor; // 0x20
    ::System::Boolean IsLoop; // 0x24
    ::System::Boolean WaitLastVideoLoopEnd; // 0x25
    ::System::Boolean AllowAlphaFadeOnBeginEnd; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCADB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKBACKGROUNDCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKBACKGROUNDCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkBackgroundCG**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCAD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TalkBackgroundCG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKBACKGROUNDCG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkBackgroundCG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKBACKGROUNDCG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkBackgroundCG) == 0x28, "TalkBackgroundCG size mismatch");
static_assert(offsetof(TalkBackgroundCG, CgID) == 0x10, "TalkBackgroundCG.CgID offset mismatch");
static_assert(offsetof(TalkBackgroundCG, BlendType) == 0x14, "TalkBackgroundCG.BlendType offset mismatch");
static_assert(offsetof(TalkBackgroundCG, BlendTime) == 0x18, "TalkBackgroundCG.BlendTime offset mismatch");
static_assert(offsetof(TalkBackgroundCG, SkipFadeIn) == 0x1C, "TalkBackgroundCG.SkipFadeIn offset mismatch");
static_assert(offsetof(TalkBackgroundCG, BGColor) == 0x20, "TalkBackgroundCG.BGColor offset mismatch");
static_assert(offsetof(TalkBackgroundCG, IsLoop) == 0x24, "TalkBackgroundCG.IsLoop offset mismatch");
static_assert(offsetof(TalkBackgroundCG, WaitLastVideoLoopEnd) == 0x25, "TalkBackgroundCG.WaitLastVideoLoopEnd offset mismatch");
static_assert(offsetof(TalkBackgroundCG, AllowAlphaFadeOnBeginEnd) == 0x26, "TalkBackgroundCG.AllowAlphaFadeOnBeginEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
