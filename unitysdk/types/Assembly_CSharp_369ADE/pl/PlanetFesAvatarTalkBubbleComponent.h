#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEF92630)
#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF92640)
#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEF92070)
#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xEF92130)
#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_SHOWTALKBUBBLE_OFFSET UNITYSDK_OFFSET(0xEF92270)
#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_HIDETALKBUBBLE_OFFSET UNITYSDK_OFFSET(0xEF924C0)
#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_HASTALKDOING_OFFSET UNITYSDK_OFFSET(0xEF925A0)
#define RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_RECORDAVATARTALK_OFFSET UNITYSDK_OFFSET(0xEF92410)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarTalkBubbleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69793u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowTalkCallLua = 0x18u;
    static constexpr ::std::size_t kField_m_TalkBubblePanel = 0x20u;
    static constexpr ::std::size_t kField_m_HideTalkCallLua = 0x28u;
    static constexpr ::std::size_t kField_m_TalkDuration = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_InDoingTalkBubble = 0x3D3E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF92630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF92640u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEF92070u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Init = 0xEF92130u;
    static constexpr ::std::uintptr_t kRva_ShowTalkBubble = 0xEF92270u;
    static constexpr ::std::uintptr_t kRva_HideTalkBubble = 0xEF924C0u;
    static constexpr ::std::uintptr_t kRva_HasTalkDoing = 0xEF925A0u;
    static constexpr ::std::uintptr_t kRva_m_RecordAvatarTalk = 0xEF92410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarTalkBubbleComponent_TypeDefinitionIndex = 69793u;
#pragma pack(push, 1)
class PlanetFesAvatarTalkBubbleComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppObject* m_ShowTalkCallLua; // 0x18
    ::XLua::LuaTable* m_TalkBubblePanel; // 0x20
    ::Il2CppObject* m_HideTalkCallLua; // 0x28
    ::System::Single m_TalkDuration; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_InDoingTalkBubble() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesAvatarTalkBubbleComponent_TypeDefinitionIndex, 0x3D3E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF92630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF92640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEF92070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Init = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEF92130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::XLua::LuaTable* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowTalkBubble = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_ShowTalkBubble { static constexpr ::std::uintptr_t rva = 0xEF92270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTalkBubble"; using Fn = Fn_ShowTalkBubble; };
    ::System::Void ShowTalkBubble(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_SHOWTALKBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_SHOWTALKBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideTalkBubble = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideTalkBubble { static constexpr ::std::uintptr_t rva = 0xEF924C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideTalkBubble"; using Fn = Fn_HideTalkBubble; };
    ::System::Void HideTalkBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_HIDETALKBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_HIDETALKBUBBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTalkDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTalkDoing { static constexpr ::std::uintptr_t rva = 0xEF925A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTalkDoing"; using Fn = Fn_HasTalkDoing; };
    ::System::Boolean HasTalkDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_HASTALKDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_HASTALKDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordAvatarTalk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordAvatarTalk { static constexpr ::std::uintptr_t rva = 0xEF92410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordAvatarTalk"; using Fn = Fn_m_RecordAvatarTalk; };
    ::System::Void m_RecordAvatarTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_RECORDAVATARTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARTALKBUBBLECOMPONENT_RECORDAVATARTALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarTalkBubbleComponent) == 0x38, "PlanetFesAvatarTalkBubbleComponent size mismatch");
static_assert(offsetof(PlanetFesAvatarTalkBubbleComponent, m_ShowTalkCallLua) == 0x18, "PlanetFesAvatarTalkBubbleComponent.m_ShowTalkCallLua offset mismatch");
static_assert(offsetof(PlanetFesAvatarTalkBubbleComponent, m_TalkBubblePanel) == 0x20, "PlanetFesAvatarTalkBubbleComponent.m_TalkBubblePanel offset mismatch");
static_assert(offsetof(PlanetFesAvatarTalkBubbleComponent, m_HideTalkCallLua) == 0x28, "PlanetFesAvatarTalkBubbleComponent.m_HideTalkCallLua offset mismatch");
static_assert(offsetof(PlanetFesAvatarTalkBubbleComponent, m_TalkDuration) == 0x30, "PlanetFesAvatarTalkBubbleComponent.m_TalkDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
