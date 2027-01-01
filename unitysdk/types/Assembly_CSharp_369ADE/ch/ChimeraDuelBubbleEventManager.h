#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0AAD30)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0A8F10)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_REGISTERTALKDATA_OFFSET UNITYSDK_OFFSET(0xF0A8FD0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_UNREGISTERTALKDATA_OFFSET UNITYSDK_OFFSET(0xF0A9430)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_POSTBUBBLEEVENT_OFFSET UNITYSDK_OFFSET(0xF0A9670)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_SHOWCUSTOMTALKBUBBLE_OFFSET UNITYSDK_OFFSET(0xF0AA810)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_SELECTTRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xF0A9DC0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_MATCHLISTENEVENTS_OFFSET UNITYSDK_OFFSET(0xF0AAA90)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEBUBBLEDATA_OFFSET UNITYSDK_OFFSET(0xF0AA630)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_GETEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xF0AA480)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xF0AAB50)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF0A9AC0)
#define RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEEVENTTYPEGETTER_OFFSET UNITYSDK_OFFSET(0xF0AAC90)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBubbleEventManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82914u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_EventCommonTalkData = 0x48E70u;
    static constexpr ::std::uint32_t kStatic_m_EventMatcher = 0x48E78u;
    static constexpr ::std::uint32_t kStatic_m_EventTypeGetterCaches = 0x48E80u;
    static constexpr ::std::uint32_t kStatic_m_EventTalkData = 0x48E88u;
    static constexpr ::std::uint32_t kStatic_m_EventHandlerCaches = 0x48E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0AAD30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0A8F10u;
    static constexpr ::std::uintptr_t kRva_RegisterTalkData = 0xF0A8FD0u;
    static constexpr ::std::uintptr_t kRva_UnregisterTalkData = 0xF0A9430u;
    static constexpr ::std::uintptr_t kRva_PostBubbleEvent = 0xF0A9670u;
    static constexpr ::std::uintptr_t kRva_ShowCustomTalkBubble = 0xF0AA810u;
    static constexpr ::std::uintptr_t kRva_m_SelectTriggerEvent = 0xF0A9DC0u;
    static constexpr ::std::uintptr_t kRva_m_MatchListenEvents = 0xF0AAA90u;
    static constexpr ::std::uintptr_t kRva_m_CreateBubbleData = 0xF0AA630u;
    static constexpr ::std::uintptr_t kRva_m_GetEventHandler = 0xF0AA480u;
    static constexpr ::std::uintptr_t kRva_m_CreateEventHandler = 0xF0AAB50u;
    static constexpr ::std::uintptr_t kRva_m_GetEventType = 0xF0A9AC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEventTypeGetter = 0xF0AAC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBubbleEventManager_TypeDefinitionIndex = 82914u;
#pragma pack(push, 1)
class ChimeraDuelBubbleEventManager : public ::Il2CppObject {
public:
    using u_u_MatchListenEvents_d_u_11 = ::RPG::Client::Prop::ChimeraDuelBubbleEventManager__u_u_MatchListenEvents_d_u_11;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::Il2CppList<::FKFPFNBKMLD*>*>** StaticGet_m_EventCommonTalkData() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::Il2CppList<::FKFPFNBKMLD*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBubbleEventManager_TypeDefinitionIndex, 0x48E70u));
    }
    [[nodiscard]] static ::PAKPEDEPHLE** StaticGet_m_EventMatcher() noexcept {
        return reinterpret_cast<::PAKPEDEPHLE**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBubbleEventManager_TypeDefinitionIndex, 0x48E78u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::PAPFEGILEEI*>** StaticGet_m_EventTypeGetterCaches() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::PAPFEGILEEI*>**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBubbleEventManager_TypeDefinitionIndex, 0x48E80u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::Il2CppList<::FKFPFNBKMLD*>*>** StaticGet_m_EventTalkData() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::Il2CppList<::FKFPFNBKMLD*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBubbleEventManager_TypeDefinitionIndex, 0x48E88u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::MJGEAKHDCIM*>** StaticGet_m_EventHandlerCaches() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ChimeraDuelBubbleEventType, ::MJGEAKHDCIM*>**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBubbleEventManager_TypeDefinitionIndex, 0x48E90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0AAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0A8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    static ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_DISPOSE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterTalkData = ::System::Void (*)(::RPG::GameCore::ChimeraDuelBubbleEventListener*, ::RPG::Client::ChimeraDuelTalkData*, const ::MethodInfo*);
    struct Hook_RegisterTalkData { static constexpr ::std::uintptr_t rva = 0xF0A8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTalkData"; using Fn = Fn_RegisterTalkData; };
    static ::System::Void RegisterTalkData(::RPG::GameCore::ChimeraDuelBubbleEventListener* a1, ::RPG::Client::ChimeraDuelTalkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_REGISTERTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ChimeraDuelBubbleEventListener*, ::RPG::Client::ChimeraDuelTalkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_REGISTERTALKDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnregisterTalkData = ::System::Void (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::Client::ChimeraDuelTalkData*, const ::MethodInfo*);
    struct Hook_UnregisterTalkData { static constexpr ::std::uintptr_t rva = 0xF0A9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterTalkData"; using Fn = Fn_UnregisterTalkData; };
    static ::System::Void UnregisterTalkData(::RPG::GameCore::ChimeraDuelBubbleEventType a1, ::RPG::Client::ChimeraDuelTalkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_UNREGISTERTALKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, ::RPG::Client::ChimeraDuelTalkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_UNREGISTERTALKDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PostBubbleEvent = ::System::Void (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*);
    struct Hook_PostBubbleEvent { static constexpr ::std::uintptr_t rva = 0xF0A9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostBubbleEvent"; using Fn = Fn_PostBubbleEvent; };
    static ::System::Void PostBubbleEvent(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_POSTBUBBLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_POSTBUBBLEEVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowCustomTalkBubble = ::System::Void (*)(::System::UInt32, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ShowCustomTalkBubble { static constexpr ::std::uintptr_t rva = 0xF0AA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCustomTalkBubble"; using Fn = Fn_ShowCustomTalkBubble; };
    static ::System::Void ShowCustomTalkBubble(::System::UInt32 a1, ::Il2CppList<::System::Int32>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_SHOWCUSTOMTALKBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_SHOWCUSTOMTALKBUBBLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SelectTriggerEvent = ::FKFPFNBKMLD* (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::Il2CppList<::FKFPFNBKMLD*>*, const ::MethodInfo*);
    struct Hook_m_SelectTriggerEvent { static constexpr ::std::uintptr_t rva = 0xF0A9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectTriggerEvent"; using Fn = Fn_m_SelectTriggerEvent; };
    static ::FKFPFNBKMLD* m_SelectTriggerEvent(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::Il2CppList<::FKFPFNBKMLD*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_SELECTTRIGGEREVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKFPFNBKMLD* (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::Il2CppList<::FKFPFNBKMLD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_SELECTTRIGGEREVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_MatchListenEvents = ::Il2CppObject* (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::Il2CppList<::FKFPFNBKMLD*>*, const ::MethodInfo*);
    struct Hook_m_MatchListenEvents { static constexpr ::std::uintptr_t rva = 0xF0AAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MatchListenEvents"; using Fn = Fn_m_MatchListenEvents; };
    static ::Il2CppObject* m_MatchListenEvents(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, ::Il2CppList<::FKFPFNBKMLD*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_MATCHLISTENEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, ::Il2CppList<::FKFPFNBKMLD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_MATCHLISTENEVENTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateBubbleData = ::RPG::Client::Prop::ChimeraDuelBubbleData* (*)(::RPG::Client::ChimeraDuelTalkData*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*);
    struct Hook_m_CreateBubbleData { static constexpr ::std::uintptr_t rva = 0xF0AA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBubbleData"; using Fn = Fn_m_CreateBubbleData; };
    static ::RPG::Client::Prop::ChimeraDuelBubbleData* m_CreateBubbleData(::RPG::Client::ChimeraDuelTalkData* a1, ::RPG::Client::Prop::ChimeraDuelBubbleEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEBUBBLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelBubbleData* (*)(::RPG::Client::ChimeraDuelTalkData*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEBUBBLEDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetEventHandler = ::MJGEAKHDCIM* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, const ::MethodInfo*);
    struct Hook_m_GetEventHandler { static constexpr ::std::uintptr_t rva = 0xF0AA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventHandler"; using Fn = Fn_m_GetEventHandler; };
    static ::MJGEAKHDCIM* m_GetEventHandler(::RPG::GameCore::ChimeraDuelBubbleEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_GETEVENTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJGEAKHDCIM* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_GETEVENTHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateEventHandler = ::MJGEAKHDCIM* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, const ::MethodInfo*);
    struct Hook_m_CreateEventHandler { static constexpr ::std::uintptr_t rva = 0xF0AAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEventHandler"; using Fn = Fn_m_CreateEventHandler; };
    static ::MJGEAKHDCIM* m_CreateEventHandler(::RPG::GameCore::ChimeraDuelBubbleEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEEVENTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MJGEAKHDCIM* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEEVENTHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetEventType = ::RPG::GameCore::ChimeraDuelBubbleEventType (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*);
    struct Hook_m_GetEventType { static constexpr ::std::uintptr_t rva = 0xF0A9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventType"; using Fn = Fn_m_GetEventType; };
    static ::RPG::GameCore::ChimeraDuelBubbleEventType m_GetEventType(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelBubbleEventType (*)(::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_GETEVENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateEventTypeGetter = ::PAPFEGILEEI* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, const ::MethodInfo*);
    struct Hook_m_CreateEventTypeGetter { static constexpr ::std::uintptr_t rva = 0xF0AAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEventTypeGetter"; using Fn = Fn_m_CreateEventTypeGetter; };
    static ::PAPFEGILEEI* m_CreateEventTypeGetter(::RPG::GameCore::ChimeraDuelBubbleEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEEVENTTYPEGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAPFEGILEEI* (*)(::RPG::GameCore::ChimeraDuelBubbleEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBUBBLEEVENTMANAGER_CREATEEVENTTYPEGETTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBubbleEventManager) == 0x10, "ChimeraDuelBubbleEventManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
