#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD06B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCD05C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCD0810)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCD06D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDCD0870)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHDAYSTATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCD09D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHDAYMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCD0A20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHWEEKMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCD0A70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_REFRESHFEVERVALUE_OFFSET UNITYSDK_OFFSET(0xDCD0AC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_REFRESHFEVERACTIVE_OFFSET UNITYSDK_OFFSET(0xDCD0720)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCCFF40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_FEVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xDCD0D20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_ISFEVERACTIVE_OFFSET UNITYSDK_OFFSET(0xDCD0E30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_ISFEVERACTIVE_OFFSET UNITYSDK_OFFSET(0xDCD0E70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_CURRENTFEVER_OFFSET UNITYSDK_OFFSET(0xDCD0C80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xDCD0CD0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERPROGRESSSTRING_OFFSET UNITYSDK_OFFSET(0xDCD0F00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDCD1050)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDCD0DC0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesFeverProgressViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86812u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x28u;
    static constexpr ::std::size_t kField_m_IsShow = 0x30u;
    static constexpr ::std::size_t kField_m_IsFeverActive = 0x31u;
    static constexpr ::std::size_t kField_m_FeverProgress = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD06B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCD05C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCD0810u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCD06D0u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeMessages = 0xDCD0870u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesGameplaySwitchDayStateMessage = 0xDCD09D0u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesGameplaySwitchDayMessage = 0xDCD0A20u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesGameplaySwitchWeekMessage = 0xDCD0A70u;
    static constexpr ::std::uintptr_t kRva_RefreshFeverValue = 0xDCD0AC0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshFeverActive = 0xDCD0720u;
    static constexpr ::std::uintptr_t kRva_get_FeverProgress = 0xDCCFF40u;
    static constexpr ::std::uintptr_t kRva_set_FeverProgress = 0xDCD0D20u;
    static constexpr ::std::uintptr_t kRva_get_IsFeverActive = 0xDCD0E30u;
    static constexpr ::std::uintptr_t kRva_set_IsFeverActive = 0xDCD0E70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFever = 0xDCD0C80u;
    static constexpr ::std::uintptr_t kRva_get_FeverThreshold = 0xDCD0CD0u;
    static constexpr ::std::uintptr_t kRva_get_FeverProgressString = 0xDCD0F00u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDCD1050u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xDCD0DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesFeverProgressViewModel_TypeDefinitionIndex = 86812u;
#pragma pack(push, 1)
class ChenLingFesFeverProgressViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x28
    ::System::Boolean m_IsShow; // 0x30
    ::System::Boolean m_IsFeverActive; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single m_FeverProgress; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCD05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCD0810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCD06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubscribeMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SubscribeMessages { static constexpr ::std::uintptr_t rva = 0xDCD0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SubscribeMessages"; using Fn = Fn_m_SubscribeMessages; };
    ::System::Void m_SubscribeMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SUBSCRIBEMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChenLingFesGameplaySwitchDayStateMessage = ::System::Void (*)(void*, ::FILDABOALBJ*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesGameplaySwitchDayStateMessage { static constexpr ::std::uintptr_t rva = 0xDCD09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesGameplaySwitchDayStateMessage"; using Fn = Fn_m_OnChenLingFesGameplaySwitchDayStateMessage; };
    ::System::Void m_OnChenLingFesGameplaySwitchDayStateMessage(::FILDABOALBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHDAYSTATEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FILDABOALBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHDAYSTATEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingFesGameplaySwitchDayMessage = ::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesGameplaySwitchDayMessage { static constexpr ::std::uintptr_t rva = 0xDCD0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesGameplaySwitchDayMessage"; using Fn = Fn_m_OnChenLingFesGameplaySwitchDayMessage; };
    ::System::Void m_OnChenLingFesGameplaySwitchDayMessage(::GIFCKMLCEJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHDAYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHDAYMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingFesGameplaySwitchWeekMessage = ::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesGameplaySwitchWeekMessage { static constexpr ::std::uintptr_t rva = 0xDCD0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesGameplaySwitchWeekMessage"; using Fn = Fn_m_OnChenLingFesGameplaySwitchWeekMessage; };
    ::System::Void m_OnChenLingFesGameplaySwitchWeekMessage(::ALLAPOFKLMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHWEEKMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_ONCHENLINGFESGAMEPLAYSWITCHWEEKMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshFeverValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFeverValue { static constexpr ::std::uintptr_t rva = 0xDCD0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFeverValue"; using Fn = Fn_RefreshFeverValue; };
    ::System::Void RefreshFeverValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_REFRESHFEVERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_REFRESHFEVERVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshFeverActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshFeverActive { static constexpr ::std::uintptr_t rva = 0xDCD0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshFeverActive"; using Fn = Fn_m_RefreshFeverActive; };
    ::System::Void m_RefreshFeverActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_REFRESHFEVERACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_REFRESHFEVERACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverProgress { static constexpr ::std::uintptr_t rva = 0xDCCFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverProgress"; using Fn = Fn_get_FeverProgress; };
    ::System::Single get_FeverProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FeverProgress { static constexpr ::std::uintptr_t rva = 0xDCD0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverProgress"; using Fn = Fn_set_FeverProgress; };
    ::System::Void set_FeverProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_FEVERPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_FEVERPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFeverActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFeverActive { static constexpr ::std::uintptr_t rva = 0xDCD0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFeverActive"; using Fn = Fn_get_IsFeverActive; };
    ::System::Boolean get_IsFeverActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_ISFEVERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_ISFEVERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFeverActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFeverActive { static constexpr ::std::uintptr_t rva = 0xDCD0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFeverActive"; using Fn = Fn_set_IsFeverActive; };
    ::System::Void set_IsFeverActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_ISFEVERACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_ISFEVERACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFever = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFever { static constexpr ::std::uintptr_t rva = 0xDCD0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFever"; using Fn = Fn_get_CurrentFever; };
    ::System::Single get_CurrentFever(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_CURRENTFEVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_CURRENTFEVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverThreshold = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverThreshold { static constexpr ::std::uintptr_t rva = 0xDCD0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverThreshold"; using Fn = Fn_get_FeverThreshold; };
    ::System::Single get_FeverThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverProgressString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverProgressString { static constexpr ::std::uintptr_t rva = 0xDCD0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverProgressString"; using Fn = Fn_get_FeverProgressString; };
    ::System::String* get_FeverProgressString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERPROGRESSSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_FEVERPROGRESSSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDCD1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xDCD0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESFEVERPROGRESSVIEWMODEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesFeverProgressViewModel) == 0x38, "ChenLingFesFeverProgressViewModel size mismatch");
static_assert(offsetof(ChenLingFesFeverProgressViewModel, m_Messenger) == 0x20, "ChenLingFesFeverProgressViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressViewModel, m_GameplayBridge) == 0x28, "ChenLingFesFeverProgressViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressViewModel, m_IsShow) == 0x30, "ChenLingFesFeverProgressViewModel.m_IsShow offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressViewModel, m_IsFeverActive) == 0x31, "ChenLingFesFeverProgressViewModel.m_IsFeverActive offset mismatch");
static_assert(offsetof(ChenLingFesFeverProgressViewModel, m_FeverProgress) == 0x34, "ChenLingFesFeverProgressViewModel.m_FeverProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
