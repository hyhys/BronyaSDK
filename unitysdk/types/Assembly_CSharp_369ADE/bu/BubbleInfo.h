#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BUBBLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB64E30)
#define RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDB64DD0)
#define RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDB64E40)
#define RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xDB64F10)
#define RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_4 UNITYSDK_OFFSET(0xDB64FC0)
#define RPG_CLIENT_BUBBLEINFO_GETBUBBLEINFO_OFFSET UNITYSDK_OFFSET(0xDB65070)
#define RPG_CLIENT_BUBBLEINFO_GET_BILLBOARDIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDB650B0)
#define RPG_CLIENT_BUBBLEINFO_SET_BILLBOARDIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDB650C0)
#define RPG_CLIENT_BUBBLEINFO_GET_AUTOSKIPTIME_OFFSET UNITYSDK_OFFSET(0xDB650D0)
#define RPG_CLIENT_BUBBLEINFO_SET_AUTOSKIPTIME_OFFSET UNITYSDK_OFFSET(0xDB650E0)
#define RPG_CLIENT_BUBBLEINFO_GET_DIALOGUETEXTMAPID_OFFSET UNITYSDK_OFFSET(0xDB650F0)
#define RPG_CLIENT_BUBBLEINFO_SET_DIALOGUETEXTMAPID_OFFSET UNITYSDK_OFFSET(0xDB65100)
#define RPG_CLIENT_BUBBLEINFO_GET_TALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0xDB65110)
#define RPG_CLIENT_BUBBLEINFO_SET_TALKSENTENCEID_OFFSET UNITYSDK_OFFSET(0xDB65120)
#define RPG_CLIENT_BUBBLEINFO_GET_REPLACEPARAM_OFFSET UNITYSDK_OFFSET(0xDB65130)
#define RPG_CLIENT_BUBBLEINFO_SET_REPLACEPARAM_OFFSET UNITYSDK_OFFSET(0xDB65140)
#define RPG_CLIENT_BUBBLEINFO_GET_SHOWTEXT_OFFSET UNITYSDK_OFFSET(0xDB65150)
#define RPG_CLIENT_BUBBLEINFO_SET_SHOWTEXT_OFFSET UNITYSDK_OFFSET(0xDB65160)
#define RPG_CLIENT_BUBBLEINFO_GET_ENABLEVOICE_OFFSET UNITYSDK_OFFSET(0xDB65170)
#define RPG_CLIENT_BUBBLEINFO_SET_ENABLEVOICE_OFFSET UNITYSDK_OFFSET(0xDB65180)

namespace RPG::Client {
namespace offsets {
struct BubbleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65555u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BillboardIdentifier_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ReplaceParam_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TalkSentenceID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DialogueTextmapID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EnableVoice_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AutoSkipTime_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB64E30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB64DD0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDB64E40u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xDB64F10u;
    static constexpr ::std::uintptr_t kRva_Create_4 = 0xDB64FC0u;
    static constexpr ::std::uintptr_t kRva_GetBubbleInfo = 0xDB65070u;
    static constexpr int kSlot_GetBubbleInfo = 4;
    static constexpr ::std::uintptr_t kRva_get_BillboardIdentifier = 0xDB650B0u;
    static constexpr ::std::uintptr_t kRva_set_BillboardIdentifier = 0xDB650C0u;
    static constexpr ::std::uintptr_t kRva_get_AutoSkipTime = 0xDB650D0u;
    static constexpr ::std::uintptr_t kRva_set_AutoSkipTime = 0xDB650E0u;
    static constexpr ::std::uintptr_t kRva_get_DialogueTextmapID = 0xDB650F0u;
    static constexpr ::std::uintptr_t kRva_set_DialogueTextmapID = 0xDB65100u;
    static constexpr ::std::uintptr_t kRva_get_TalkSentenceID = 0xDB65110u;
    static constexpr ::std::uintptr_t kRva_set_TalkSentenceID = 0xDB65120u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceParam = 0xDB65130u;
    static constexpr ::std::uintptr_t kRva_set_ReplaceParam = 0xDB65140u;
    static constexpr ::std::uintptr_t kRva_get_ShowText = 0xDB65150u;
    static constexpr ::std::uintptr_t kRva_set_ShowText = 0xDB65160u;
    static constexpr ::std::uintptr_t kRva_get_EnableVoice = 0xDB65170u;
    static constexpr ::std::uintptr_t kRva_set_EnableVoice = 0xDB65180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BubbleInfo_TypeDefinitionIndex = 65555u;
#pragma pack(push, 1)
class BubbleInfo : public ::Il2CppObject {
public:
    ::System::String* m_ShowText_k_u_BackingField; // 0x10
    ::RPG::Client::Billboard::BillboardIdentifier* m_BillboardIdentifier_k_u_BackingField; // 0x18
    ::System::String* m_ReplaceParam_k_u_BackingField; // 0x20
    ::System::UInt32 m_TalkSentenceID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_DialogueTextmapID_k_u_BackingField; // 0x30
    ::System::Boolean m_EnableVoice_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_AutoSkipTime_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB64E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BubbleInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB64DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BubbleInfo* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::BubbleInfo* (*)(::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDB64E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::BubbleInfo* Create_2(::RPG::GameCore::BubbleTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleInfo* (*)(::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::BubbleInfo* (*)(::RPG::Client::Billboard::BillboardIdentifier*, ::RPG::GameCore::FiveDimActionBubbleTalkInfo*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xDB64F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::BubbleInfo* Create_3(::RPG::Client::Billboard::BillboardIdentifier* a1, ::RPG::GameCore::FiveDimActionBubbleTalkInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleInfo* (*)(::RPG::Client::Billboard::BillboardIdentifier*, ::RPG::GameCore::FiveDimActionBubbleTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_4 = ::RPG::Client::BubbleInfo* (*)(::LCFEMHGIJAG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_4 { static constexpr ::std::uintptr_t rva = 0xDB64FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_4; };
    static ::RPG::Client::BubbleInfo* Create_4(::LCFEMHGIJAG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleInfo* (*)(::LCFEMHGIJAG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_CREATE_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBubbleInfo = ::RPG::Client::BubbleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBubbleInfo { static constexpr ::std::uintptr_t rva = 0xDB65070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetBubbleInfo"; using Fn = Fn_GetBubbleInfo; };
    ::RPG::Client::BubbleInfo* GetBubbleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GETBUBBLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GETBUBBLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BubbleInfo* CallVirtual_GetBubbleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BubbleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BillboardIdentifier = ::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BillboardIdentifier { static constexpr ::std::uintptr_t rva = 0xDB650B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BillboardIdentifier"; using Fn = Fn_get_BillboardIdentifier; };
    ::RPG::Client::Billboard::BillboardIdentifier* get_BillboardIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GET_BILLBOARDIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GET_BILLBOARDIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BillboardIdentifier = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, const ::MethodInfo*);
    struct Hook_set_BillboardIdentifier { static constexpr ::std::uintptr_t rva = 0xDB650C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BillboardIdentifier"; using Fn = Fn_set_BillboardIdentifier; };
    ::System::Void set_BillboardIdentifier(::RPG::Client::Billboard::BillboardIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_SET_BILLBOARDIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_SET_BILLBOARDIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoSkipTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoSkipTime { static constexpr ::std::uintptr_t rva = 0xDB650D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoSkipTime"; using Fn = Fn_get_AutoSkipTime; };
    ::System::Single get_AutoSkipTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GET_AUTOSKIPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GET_AUTOSKIPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoSkipTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AutoSkipTime { static constexpr ::std::uintptr_t rva = 0xDB650E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoSkipTime"; using Fn = Fn_set_AutoSkipTime; };
    ::System::Void set_AutoSkipTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_SET_AUTOSKIPTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_SET_AUTOSKIPTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DialogueTextmapID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueTextmapID { static constexpr ::std::uintptr_t rva = 0xDB650F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueTextmapID"; using Fn = Fn_get_DialogueTextmapID; };
    ::RPG::Client::TextID get_DialogueTextmapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GET_DIALOGUETEXTMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GET_DIALOGUETEXTMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DialogueTextmapID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DialogueTextmapID { static constexpr ::std::uintptr_t rva = 0xDB65100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DialogueTextmapID"; using Fn = Fn_set_DialogueTextmapID; };
    ::System::Void set_DialogueTextmapID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_SET_DIALOGUETEXTMAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_SET_DIALOGUETEXTMAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkSentenceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkSentenceID { static constexpr ::std::uintptr_t rva = 0xDB65110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkSentenceID"; using Fn = Fn_get_TalkSentenceID; };
    ::System::UInt32 get_TalkSentenceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GET_TALKSENTENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GET_TALKSENTENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkSentenceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalkSentenceID { static constexpr ::std::uintptr_t rva = 0xDB65120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkSentenceID"; using Fn = Fn_set_TalkSentenceID; };
    ::System::Void set_TalkSentenceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_SET_TALKSENTENCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_SET_TALKSENTENCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplaceParam = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceParam { static constexpr ::std::uintptr_t rva = 0xDB65130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceParam"; using Fn = Fn_get_ReplaceParam; };
    ::System::String* get_ReplaceParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GET_REPLACEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GET_REPLACEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplaceParam = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ReplaceParam { static constexpr ::std::uintptr_t rva = 0xDB65140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplaceParam"; using Fn = Fn_set_ReplaceParam; };
    ::System::Void set_ReplaceParam(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_SET_REPLACEPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_SET_REPLACEPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowText { static constexpr ::std::uintptr_t rva = 0xDB65150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowText"; using Fn = Fn_get_ShowText; };
    ::System::String* get_ShowText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GET_SHOWTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GET_SHOWTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShowText { static constexpr ::std::uintptr_t rva = 0xDB65160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowText"; using Fn = Fn_set_ShowText; };
    ::System::Void set_ShowText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_SET_SHOWTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_SET_SHOWTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableVoice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableVoice { static constexpr ::std::uintptr_t rva = 0xDB65170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableVoice"; using Fn = Fn_get_EnableVoice; };
    ::System::Boolean get_EnableVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_GET_ENABLEVOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_GET_ENABLEVOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableVoice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableVoice { static constexpr ::std::uintptr_t rva = 0xDB65180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableVoice"; using Fn = Fn_set_EnableVoice; };
    ::System::Void set_EnableVoice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLEINFO_SET_ENABLEVOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLEINFO_SET_ENABLEVOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BubbleInfo) == 0x48, "BubbleInfo size mismatch");
static_assert(offsetof(BubbleInfo, m_ShowText_k_u_BackingField) == 0x10, "BubbleInfo.m_ShowText_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleInfo, m_BillboardIdentifier_k_u_BackingField) == 0x18, "BubbleInfo.m_BillboardIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleInfo, m_ReplaceParam_k_u_BackingField) == 0x20, "BubbleInfo.m_ReplaceParam_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleInfo, m_TalkSentenceID_k_u_BackingField) == 0x28, "BubbleInfo.m_TalkSentenceID_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleInfo, m_DialogueTextmapID_k_u_BackingField) == 0x30, "BubbleInfo.m_DialogueTextmapID_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleInfo, m_EnableVoice_k_u_BackingField) == 0x40, "BubbleInfo.m_EnableVoice_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleInfo, m_AutoSkipTime_k_u_BackingField) == 0x44, "BubbleInfo.m_AutoSkipTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
