#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceBaseBubbleMonoView.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F5610)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_HOKENEHPKKJ_OFFSET UNITYSDK_OFFSET(0xE7F5C80)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE7F5CD0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xE7F5CE0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_NPHAGKOIGKK_OFFSET UNITYSDK_OFFSET(0xE7F5D30)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_SETTEXT_OFFSET UNITYSDK_OFFSET(0xE7F3D30)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_SETTEXTID_OFFSET UNITYSDK_OFFSET(0xE7F3EB0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceTextBubbleMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82460u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKFLLBLIMDL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F5610u;
    static constexpr ::std::uintptr_t kRva_HOKENEHPKKJ = 0xE7F5C80u;
    static constexpr int kSlot_HOKENEHPKKJ = 4;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE7F5CD0u;
    static constexpr int kSlot_get_Priority = 5;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xE7F5CE0u;
    static constexpr int kSlot_JBIOGKPHKKC = 6;
    static constexpr ::std::uintptr_t kRva_NPHAGKOIGKK = 0xE7F5D30u;
    static constexpr int kSlot_NPHAGKOIGKK = 8;
    static constexpr ::std::uintptr_t kRva_SetText = 0xE7F3D30u;
    static constexpr ::std::uintptr_t kRva_SetTextID = 0xE7F3EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTextBubbleMonoView_TypeDefinitionIndex = 82460u;
#pragma pack(push, 1)
class CakeRaceTextBubbleMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceBaseBubbleMonoView {
public:
    ::System::String* IKFLLBLIMDL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOKENEHPKKJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOKENEHPKKJ { static constexpr ::std::uintptr_t rva = 0xE7F5C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HOKENEHPKKJ"; using Fn = Fn_HOKENEHPKKJ; };
    ::System::Single HOKENEHPKKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_HOKENEHPKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_HOKENEHPKKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HOKENEHPKKJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE7F5CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xE7F5CE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayBubbleType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NPHAGKOIGKK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NPHAGKOIGKK { static constexpr ::std::uintptr_t rva = 0xE7F5D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NPHAGKOIGKK"; using Fn = Fn_NPHAGKOIGKK; };
    ::System::String* NPHAGKOIGKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_NPHAGKOIGKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_NPHAGKOIGKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_NPHAGKOIGKK() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0xE7F3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_SETTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetTextID { static constexpr ::std::uintptr_t rva = 0xE7F3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextID"; using Fn = Fn_SetTextID; };
    ::System::Void SetTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_SETTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETEXTBUBBLEMONOVIEW_SETTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTextBubbleMonoView) == 0x30, "CakeRaceTextBubbleMonoView size mismatch");
static_assert(offsetof(CakeRaceTextBubbleMonoView, IKFLLBLIMDL) == 0x28, "CakeRaceTextBubbleMonoView.IKFLLBLIMDL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
