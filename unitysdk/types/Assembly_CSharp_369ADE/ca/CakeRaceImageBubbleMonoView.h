#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceBaseBubbleMonoView.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F2730)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_IDBHAGEDEIP_OFFSET UNITYSDK_OFFSET(0xE7F4AC0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_SETICON_OFFSET UNITYSDK_OFFSET(0xE7F4180)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceImageBubbleMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82457u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FADILKPGCEM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F2730u;
    static constexpr ::std::uintptr_t kRva_IDBHAGEDEIP = 0xE7F4AC0u;
    static constexpr int kSlot_IDBHAGEDEIP = 7;
    static constexpr ::std::uintptr_t kRva_SetIcon = 0xE7F4180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceImageBubbleMonoView_TypeDefinitionIndex = 82457u;
#pragma pack(push, 1)
class CakeRaceImageBubbleMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView {
public:
    ::System::String* FADILKPGCEM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDBHAGEDEIP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IDBHAGEDEIP { static constexpr ::std::uintptr_t rva = 0xE7F4AC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IDBHAGEDEIP"; using Fn = Fn_IDBHAGEDEIP; };
    ::System::String* IDBHAGEDEIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_IDBHAGEDEIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_IDBHAGEDEIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IDBHAGEDEIP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetIcon { static constexpr ::std::uintptr_t rva = 0xE7F4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIcon"; using Fn = Fn_SetIcon; };
    ::System::Void SetIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_SETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEIMAGEBUBBLEMONOVIEW_SETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceImageBubbleMonoView) == 0x30, "CakeRaceImageBubbleMonoView size mismatch");
static_assert(offsetof(CakeRaceImageBubbleMonoView, FADILKPGCEM) == 0x28, "CakeRaceImageBubbleMonoView.FADILKPGCEM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
