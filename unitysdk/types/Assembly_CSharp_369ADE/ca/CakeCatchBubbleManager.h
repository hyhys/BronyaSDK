#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDB787F0)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xDB78750)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_PLAYDIALOGUEGROUP_OFFSET UNITYSDK_OFFSET(0xDB78A30)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_INTERRUPTALL_OFFSET UNITYSDK_OFFSET(0xDB78AB0)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_BUILDPENDINGQUEUE_OFFSET UNITYSDK_OFFSET(0xDB78C30)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_ONBUBBLECOMPLETE_OFFSET UNITYSDK_OFFSET(0xDB78E20)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_PLAYNEXTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDB78D60)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_SHOWCAKEDIALOGUEBUBBLE_OFFSET UNITYSDK_OFFSET(0xDB78E70)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_RESOLVEBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0xDB79240)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_GETDEFAULTBUBBLEOFFSET_OFFSET UNITYSDK_OFFSET(0xDB79340)
#define RPG_CLIENT_CAKECATCHBUBBLEMANAGER_SHOWCAKEIDENTITYBUBBLE_OFFSET UNITYSDK_OFFSET(0xDB79430)

namespace RPG::Client {
namespace offsets {
struct CakeCatchBubbleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65581u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SlotOffsetDict = 0x10u;
    static constexpr ::std::size_t kField_m_OnDialogueGroupEnd = 0x18u;
    static constexpr ::std::size_t kField_m_PendingQueue = 0x20u;
    static constexpr ::std::size_t kField_m_IsPlayingDialogue = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentRuntimeID = 0x2Cu;
    static constexpr ::std::size_t kField_m_BubbleTimerID = 0x30u;
    static constexpr ::std::uint32_t kStatic__instance = 0x6D7E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB787F0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xDB78750u;
    static constexpr ::std::uintptr_t kRva_PlayDialogueGroup = 0xDB78A30u;
    static constexpr ::std::uintptr_t kRva_InterruptAll = 0xDB78AB0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPendingQueue = 0xDB78C30u;
    static constexpr ::std::uintptr_t kRva_m_OnBubbleComplete = 0xDB78E20u;
    static constexpr ::std::uintptr_t kRva_m_PlayNextDialogue = 0xDB78D60u;
    static constexpr ::std::uintptr_t kRva_m_ShowCakeDialogueBubble = 0xDB78E70u;
    static constexpr ::std::uintptr_t kRva_m_ResolveBubbleOffset = 0xDB79240u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultBubbleOffset = 0xDB79340u;
    static constexpr ::std::uintptr_t kRva_ShowCakeIdentityBubble = 0xDB79430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchBubbleManager_TypeDefinitionIndex = 65581u;
#pragma pack(push, 1)
class CakeCatchBubbleManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeBubbleOffset>* m_SlotOffsetDict; // 0x10
    ::System::Action* m_OnDialogueGroupEnd; // 0x18
    ::Il2CppObject* m_PendingQueue; // 0x20
    ::System::Boolean m_IsPlayingDialogue; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_CurrentRuntimeID; // 0x2C
    ::System::Int32 m_BubbleTimerID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CakeCatchBubbleManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::RPG::Client::CakeCatchBubbleManager**>(::Il2CppClass::GetStaticFieldFromIndex(CakeCatchBubbleManager_TypeDefinitionIndex, 0x6D7E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB787F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::CakeCatchBubbleManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xDB78750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::CakeCatchBubbleManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchBubbleManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PlayDialogueGroup = ::System::Void (*)(void*, ::AGMKEJJJGFM*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayDialogueGroup { static constexpr ::std::uintptr_t rva = 0xDB78A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDialogueGroup"; using Fn = Fn_PlayDialogueGroup; };
    ::System::Void PlayDialogueGroup(::AGMKEJJJGFM* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_PLAYDIALOGUEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGMKEJJJGFM*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_PLAYDIALOGUEGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InterruptAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InterruptAll { static constexpr ::std::uintptr_t rva = 0xDB78AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InterruptAll"; using Fn = Fn_InterruptAll; };
    ::System::Void InterruptAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_INTERRUPTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_INTERRUPTALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPendingQueue = ::System::Void (*)(void*, ::Il2CppList<::ACPGJEEJBPB*>*, const ::MethodInfo*);
    struct Hook_m_BuildPendingQueue { static constexpr ::std::uintptr_t rva = 0xDB78C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPendingQueue"; using Fn = Fn_m_BuildPendingQueue; };
    ::System::Void m_BuildPendingQueue(::Il2CppList<::ACPGJEEJBPB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_BUILDPENDINGQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ACPGJEEJBPB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_BUILDPENDINGQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBubbleComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBubbleComplete { static constexpr ::std::uintptr_t rva = 0xDB78E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBubbleComplete"; using Fn = Fn_m_OnBubbleComplete; };
    ::System::Void m_OnBubbleComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_ONBUBBLECOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_ONBUBBLECOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayNextDialogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayNextDialogue { static constexpr ::std::uintptr_t rva = 0xDB78D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayNextDialogue"; using Fn = Fn_m_PlayNextDialogue; };
    ::System::Void m_PlayNextDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_PLAYNEXTDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_PLAYNEXTDIALOGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCakeDialogueBubble = ::System::Void (*)(void*, ::ACPGJEEJBPB*, const ::MethodInfo*);
    struct Hook_m_ShowCakeDialogueBubble { static constexpr ::std::uintptr_t rva = 0xDB78E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowCakeDialogueBubble"; using Fn = Fn_m_ShowCakeDialogueBubble; };
    ::System::Void m_ShowCakeDialogueBubble(::ACPGJEEJBPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_SHOWCAKEDIALOGUEBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACPGJEEJBPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_SHOWCAKEDIALOGUEBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolveBubbleOffset = ::Il2CppObject* (*)(void*, ::ALEAKDBNMKC*, const ::MethodInfo*);
    struct Hook_m_ResolveBubbleOffset { static constexpr ::std::uintptr_t rva = 0xDB79240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveBubbleOffset"; using Fn = Fn_m_ResolveBubbleOffset; };
    ::Il2CppObject* m_ResolveBubbleOffset(::ALEAKDBNMKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_RESOLVEBUBBLEOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ALEAKDBNMKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_RESOLVEBUBBLEOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefaultBubbleOffset = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultBubbleOffset { static constexpr ::std::uintptr_t rva = 0xDB79340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultBubbleOffset"; using Fn = Fn_m_GetDefaultBubbleOffset; };
    ::Il2CppObject* m_GetDefaultBubbleOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_GETDEFAULTBUBBLEOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_GETDEFAULTBUBBLEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCakeIdentityBubble = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowCakeIdentityBubble { static constexpr ::std::uintptr_t rva = 0xDB79430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCakeIdentityBubble"; using Fn = Fn_ShowCakeIdentityBubble; };
    ::System::Void ShowCakeIdentityBubble(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHBUBBLEMANAGER_SHOWCAKEIDENTITYBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHBUBBLEMANAGER_SHOWCAKEIDENTITYBUBBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchBubbleManager) == 0x38, "CakeCatchBubbleManager size mismatch");
static_assert(offsetof(CakeCatchBubbleManager, m_SlotOffsetDict) == 0x10, "CakeCatchBubbleManager.m_SlotOffsetDict offset mismatch");
static_assert(offsetof(CakeCatchBubbleManager, m_OnDialogueGroupEnd) == 0x18, "CakeCatchBubbleManager.m_OnDialogueGroupEnd offset mismatch");
static_assert(offsetof(CakeCatchBubbleManager, m_PendingQueue) == 0x20, "CakeCatchBubbleManager.m_PendingQueue offset mismatch");
static_assert(offsetof(CakeCatchBubbleManager, m_IsPlayingDialogue) == 0x28, "CakeCatchBubbleManager.m_IsPlayingDialogue offset mismatch");
static_assert(offsetof(CakeCatchBubbleManager, m_CurrentRuntimeID) == 0x2C, "CakeCatchBubbleManager.m_CurrentRuntimeID offset mismatch");
static_assert(offsetof(CakeCatchBubbleManager, m_BubbleTimerID) == 0x30, "CakeCatchBubbleManager.m_BubbleTimerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
