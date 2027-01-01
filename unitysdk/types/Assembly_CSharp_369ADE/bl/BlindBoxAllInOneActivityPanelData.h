#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB45FE0)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONINIT_OFFSET UNITYSDK_OFFSET(0xDB45FF0)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xDB46190)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xDB462C0)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xDB46570)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASPETMARBLEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDB46440)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASCURPOOLGACHATICKET_OFFSET UNITYSDK_OFFSET(0xDB464D0)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASLOGINREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xDB46330)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET UNITYSDK_OFFSET(0xDB46620)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_GOTOACTIVITYMAINPAGE_OFFSET UNITYSDK_OFFSET(0xDB46660)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET UNITYSDK_OFFSET(0xDB46730)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISACTIVITYMAINPAGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDB46800)
#define RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONLOGINDATACHANGED_OFFSET UNITYSDK_OFFSET(0xDB468D0)

namespace RPG::Client {
namespace offsets {
struct BlindBoxAllInOneActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64169u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoginData = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB45FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xDB45FF0u;
    static constexpr int kSlot_m_OnInit = 18;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xDB46190u;
    static constexpr int kSlot_m_OnDispose = 19;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xDB462C0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xDB46570u;
    static constexpr int kSlot_IsShowDailyRedDot = 47;
    static constexpr ::std::uintptr_t kRva_HasPetMarbleRewardCanTake = 0xDB46440u;
    static constexpr ::std::uintptr_t kRva_HasCurPoolGachaTicket = 0xDB464D0u;
    static constexpr ::std::uintptr_t kRva_HasLoginRewardCanTake = 0xDB46330u;
    static constexpr ::std::uintptr_t kRva_IsMultiPlayerActivityActive = 0xDB46620u;
    static constexpr int kSlot_IsMultiPlayerActivityActive = 53;
    static constexpr ::std::uintptr_t kRva_GotoActivityMainPage = 0xDB46660u;
    static constexpr int kSlot_GotoActivityMainPage = 54;
    static constexpr ::std::uintptr_t kRva_GotoActivityMultiPlayerPage = 0xDB46730u;
    static constexpr int kSlot_GotoActivityMultiPlayerPage = 55;
    static constexpr ::std::uintptr_t kRva_IsActivityMainPageUnlock = 0xDB46800u;
    static constexpr int kSlot_IsActivityMainPageUnlock = 56;
    static constexpr ::std::uintptr_t kRva_m_OnLoginDataChanged = 0xDB468D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxAllInOneActivityPanelData_TypeDefinitionIndex = 64169u;
#pragma pack(push, 1)
class BlindBoxAllInOneActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
    ::RPG::Client::ActivityLoginData* m_LoginData; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB45FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xDB45FF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xDB46190u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xDB462C0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xDB46570u; static constexpr int slot = 47; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDailyRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_HasPetMarbleRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPetMarbleRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDB46440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPetMarbleRewardCanTake"; using Fn = Fn_HasPetMarbleRewardCanTake; };
    ::System::Boolean HasPetMarbleRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASPETMARBLEREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASPETMARBLEREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCurPoolGachaTicket = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCurPoolGachaTicket { static constexpr ::std::uintptr_t rva = 0xDB464D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCurPoolGachaTicket"; using Fn = Fn_HasCurPoolGachaTicket; };
    ::System::Boolean HasCurPoolGachaTicket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASCURPOOLGACHATICKET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASCURPOOLGACHATICKET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasLoginRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLoginRewardCanTake { static constexpr ::std::uintptr_t rva = 0xDB46330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLoginRewardCanTake"; using Fn = Fn_HasLoginRewardCanTake; };
    ::System::Boolean HasLoginRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASLOGINREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_HASLOGINREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMultiPlayerActivityActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMultiPlayerActivityActive { static constexpr ::std::uintptr_t rva = 0xDB46620u; static constexpr int slot = 53; static constexpr ::std::string_view name = "IsMultiPlayerActivityActive"; using Fn = Fn_IsMultiPlayerActivityActive; };
    ::System::Boolean IsMultiPlayerActivityActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISMULTIPLAYERACTIVITYACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMultiPlayerActivityActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_GotoActivityMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMainPage { static constexpr ::std::uintptr_t rva = 0xDB46660u; static constexpr int slot = 54; static constexpr ::std::string_view name = "GotoActivityMainPage"; using Fn = Fn_GotoActivityMainPage; };
    ::System::Void GotoActivityMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_GOTOACTIVITYMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_GOTOACTIVITYMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMainPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_GotoActivityMultiPlayerPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GotoActivityMultiPlayerPage { static constexpr ::std::uintptr_t rva = 0xDB46730u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GotoActivityMultiPlayerPage"; using Fn = Fn_GotoActivityMultiPlayerPage; };
    ::System::Void GotoActivityMultiPlayerPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_GOTOACTIVITYMULTIPLAYERPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GotoActivityMultiPlayerPage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55);
    }
    using Fn_IsActivityMainPageUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivityMainPageUnlock { static constexpr ::std::uintptr_t rva = 0xDB46800u; static constexpr int slot = 56; static constexpr ::std::string_view name = "IsActivityMainPageUnlock"; using Fn = Fn_IsActivityMainPageUnlock; };
    ::System::Boolean IsActivityMainPageUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISACTIVITYMAINPAGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ISACTIVITYMAINPAGEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActivityMainPageUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_m_OnLoginDataChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLoginDataChanged { static constexpr ::std::uintptr_t rva = 0xDB468D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLoginDataChanged"; using Fn = Fn_m_OnLoginDataChanged; };
    ::System::Void m_OnLoginDataChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONLOGINDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOXALLINONEACTIVITYPANELDATA_ONLOGINDATACHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxAllInOneActivityPanelData) == 0xA8, "BlindBoxAllInOneActivityPanelData size mismatch");
static_assert(offsetof(BlindBoxAllInOneActivityPanelData, m_LoginData) == 0xA0, "BlindBoxAllInOneActivityPanelData.m_LoginData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
