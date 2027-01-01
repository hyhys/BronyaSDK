#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHATBUBBLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC755A0)
#define RPG_CLIENT_CHATBUBBLEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC75620)
#define RPG_CLIENT_CHATBUBBLEDATA_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDC74660)
#define RPG_CLIENT_CHATBUBBLEDATA_ADDUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDC74C70)
#define RPG_CLIENT_CHATBUBBLEDATA_SYNCCURRENT_OFFSET UNITYSDK_OFFSET(0xDC74F00)
#define RPG_CLIENT_CHATBUBBLEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDC75000)
#define RPG_CLIENT_CHATBUBBLEDATA_GETDISPLAYCHATBUBBLES_OFFSET UNITYSDK_OFFSET(0xDC75080)
#define RPG_CLIENT_CHATBUBBLEDATA_NOTIFYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xDC74E80)
#define RPG_CLIENT_CHATBUBBLEDATA_CANDISPLAY_OFFSET UNITYSDK_OFFSET(0xDC75470)
#define RPG_CLIENT_CHATBUBBLEDATA_GET_UNLOCKEDBUBBLEIDS_OFFSET UNITYSDK_OFFSET(0xDC75560)
#define RPG_CLIENT_CHATBUBBLEDATA_SET_UNLOCKEDBUBBLEIDS_OFFSET UNITYSDK_OFFSET(0xDC75570)
#define RPG_CLIENT_CHATBUBBLEDATA_GET_CURRENTBUBBLEID_OFFSET UNITYSDK_OFFSET(0xDC75580)
#define RPG_CLIENT_CHATBUBBLEDATA_SET_CURRENTBUBBLEID_OFFSET UNITYSDK_OFFSET(0xDC75590)

namespace RPG::Client {
namespace offsets {
struct ChatBubbleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69575u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedBubbleIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentBubbleID_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_DefaultBubbleID = 0x2830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC755A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC75620u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xDC74660u;
    static constexpr ::std::uintptr_t kRva_AddUnlocked = 0xDC74C70u;
    static constexpr ::std::uintptr_t kRva_SyncCurrent = 0xDC74F00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDC75000u;
    static constexpr ::std::uintptr_t kRva_GetDisplayChatBubbles = 0xDC75080u;
    static constexpr ::std::uintptr_t kRva_m_NotifyTutorial = 0xDC74E80u;
    static constexpr ::std::uintptr_t kRva_m_CanDisplay = 0xDC75470u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedBubbleIDs = 0xDC75560u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedBubbleIDs = 0xDC75570u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBubbleID = 0xDC75580u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBubbleID = 0xDC75590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatBubbleData_TypeDefinitionIndex = 69575u;
#pragma pack(push, 1)
class ChatBubbleData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockedBubbleIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentBubbleID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_DefaultBubbleID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ChatBubbleData_TypeDefinitionIndex, 0x2830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC755A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC75620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xDC74660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUnlocked = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddUnlocked { static constexpr ::std::uintptr_t rva = 0xDC74C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnlocked"; using Fn = Fn_AddUnlocked; };
    ::System::Void AddUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_ADDUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_ADDUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCurrent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncCurrent { static constexpr ::std::uintptr_t rva = 0xDC74F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrent"; using Fn = Fn_SyncCurrent; };
    ::System::Void SyncCurrent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_SYNCCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_SYNCCURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDC75000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayChatBubbles = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayChatBubbles { static constexpr ::std::uintptr_t rva = 0xDC75080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayChatBubbles"; using Fn = Fn_GetDisplayChatBubbles; };
    ::Il2CppList<::System::UInt32>* GetDisplayChatBubbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_GETDISPLAYCHATBUBBLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_GETDISPLAYCHATBUBBLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyTutorial { static constexpr ::std::uintptr_t rva = 0xDC74E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyTutorial"; using Fn = Fn_m_NotifyTutorial; };
    ::System::Void m_NotifyTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_NOTIFYTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_NOTIFYTUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanDisplay = ::System::Boolean (*)(void*, ::RPG::GameCore::ChatBubbleRow*, const ::MethodInfo*);
    struct Hook_m_CanDisplay { static constexpr ::std::uintptr_t rva = 0xDC75470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanDisplay"; using Fn = Fn_m_CanDisplay; };
    ::System::Boolean m_CanDisplay(::RPG::GameCore::ChatBubbleRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_CANDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChatBubbleRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_CANDISPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedBubbleIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedBubbleIDs { static constexpr ::std::uintptr_t rva = 0xDC75560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedBubbleIDs"; using Fn = Fn_get_UnlockedBubbleIDs; };
    ::Il2CppList<::System::UInt32>* get_UnlockedBubbleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_GET_UNLOCKEDBUBBLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_GET_UNLOCKEDBUBBLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedBubbleIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockedBubbleIDs { static constexpr ::std::uintptr_t rva = 0xDC75570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedBubbleIDs"; using Fn = Fn_set_UnlockedBubbleIDs; };
    ::System::Void set_UnlockedBubbleIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_SET_UNLOCKEDBUBBLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_SET_UNLOCKEDBUBBLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentBubbleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBubbleID { static constexpr ::std::uintptr_t rva = 0xDC75580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBubbleID"; using Fn = Fn_get_CurrentBubbleID; };
    ::System::UInt32 get_CurrentBubbleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_GET_CURRENTBUBBLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_GET_CURRENTBUBBLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBubbleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentBubbleID { static constexpr ::std::uintptr_t rva = 0xDC75590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBubbleID"; using Fn = Fn_set_CurrentBubbleID; };
    ::System::Void set_CurrentBubbleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATBUBBLEDATA_SET_CURRENTBUBBLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATBUBBLEDATA_SET_CURRENTBUBBLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatBubbleData) == 0x20, "ChatBubbleData size mismatch");
static_assert(offsetof(ChatBubbleData, m_UnlockedBubbleIDs_k_u_BackingField) == 0x10, "ChatBubbleData.m_UnlockedBubbleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatBubbleData, m_CurrentBubbleID_k_u_BackingField) == 0x18, "ChatBubbleData.m_CurrentBubbleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
