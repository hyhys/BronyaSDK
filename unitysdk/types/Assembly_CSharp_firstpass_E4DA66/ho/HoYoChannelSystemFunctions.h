#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0xB9262A0)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xB93E380)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWTEXTENTRY_OFFSET UNITYSDK_OFFSET(0xB93C980)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWTEXTENTRYCALLBACK_OFFSET UNITYSDK_OFFSET(0xB93B840)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWPROFILECARD_OFFSET UNITYSDK_OFFSET(0xB93CFF0)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWPROFILECARDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB93BC90)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWMESSAGEDIALOG_OFFSET UNITYSDK_OFFSET(0xB93D660)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWMESSAGEDIALOGCALLBACK_OFFSET UNITYSDK_OFFSET(0xB93C0E0)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWERRORDIALOG_OFFSET UNITYSDK_OFFSET(0xB93DCD0)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWERRORDIALOGCALLBACK_OFFSET UNITYSDK_OFFSET(0xB93C530)
#define MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CLEANUPTIMEDOUTCALLBACKS_OFFSET UNITYSDK_OFFSET(0xB930200)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSystemFunctions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_showMessageDialogCallbacks = 0x69FB0u;
    static constexpr ::std::uint32_t kStatic_s_showTextEntryCallbacks = 0x69FB8u;
    static constexpr ::std::uint32_t kStatic_s_showErrorDialogThunk = 0x69FC0u;
    static constexpr ::std::uint32_t kStatic_s_showMessageDialogThunk = 0x69FC8u;
    static constexpr ::std::uint32_t kStatic_s_showTextEntryTimeouts = 0x69FD0u;
    static constexpr ::std::uint32_t kStatic_s_showProfileCardThunk = 0x69FD8u;
    static constexpr ::std::uint32_t kStatic_s_showProfileCardTimeouts = 0x69FE0u;
    static constexpr ::std::uint32_t kStatic_s_showErrorDialogLock = 0x69FE8u;
    static constexpr ::std::uint32_t kStatic_s_showTextEntryLock = 0x69FF0u;
    static constexpr ::std::uint32_t kStatic_s_showMessageDialogTimeouts = 0x69FF8u;
    static constexpr ::std::uint32_t kStatic_s_showErrorDialogCallbacks = 0x6A000u;
    static constexpr ::std::uint32_t kStatic_s_showProfileCardCallbacks = 0x6A008u;
    static constexpr ::std::uint32_t kStatic_s_showTextEntryThunk = 0x6A010u;
    static constexpr ::std::uint32_t kStatic_s_showMessageDialogLock = 0x6A018u;
    static constexpr ::std::uint32_t kStatic_s_showProfileCardLock = 0x6A020u;
    static constexpr ::std::uint32_t kStatic_s_showErrorDialogTimeouts = 0x6A028u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9262A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB93E380u;
    static constexpr ::std::uintptr_t kRva_ShowTextEntry = 0xB93C980u;
    static constexpr ::std::uintptr_t kRva_OnShowTextEntryCallback = 0xB93B840u;
    static constexpr ::std::uintptr_t kRva_ShowProfileCard = 0xB93CFF0u;
    static constexpr ::std::uintptr_t kRva_OnShowProfileCardCallback = 0xB93BC90u;
    static constexpr ::std::uintptr_t kRva_ShowMessageDialog = 0xB93D660u;
    static constexpr ::std::uintptr_t kRva_OnShowMessageDialogCallback = 0xB93C0E0u;
    static constexpr ::std::uintptr_t kRva_ShowErrorDialog = 0xB93DCD0u;
    static constexpr ::std::uintptr_t kRva_OnShowErrorDialogCallback = 0xB93C530u;
    static constexpr ::std::uintptr_t kRva_CleanupTimedOutCallbacks = 0xB930200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSystemFunctions_TypeDefinitionIndex = 48418u;
#pragma pack(push, 1)
class HoYoChannelSystemFunctions : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass28_1 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_1;
    using u_u_c_u_DisplayClass28_2 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_2;
    using u_u_c_u_DisplayClass28_3 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass28_3;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::HoYoChannelSystemFunctions__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_showMessageDialogCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FB0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_showTextEntryCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FB8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_showErrorDialogThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FC0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_showMessageDialogThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FC8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_showTextEntryTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_showProfileCardThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FD8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_showProfileCardTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_showErrorDialogLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_showTextEntryLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FF0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_showMessageDialogTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x69FF8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_showErrorDialogCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x6A000u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_showProfileCardCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x6A008u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_showTextEntryThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x6A010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_showMessageDialogLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x6A018u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_showProfileCardLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x6A020u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_showErrorDialogTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSystemFunctions_TypeDefinitionIndex, 0x6A028u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9262A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB93E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowTextEntry = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowTextEntry { static constexpr ::std::uintptr_t rva = 0xB93C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTextEntry"; using Fn = Fn_ShowTextEntry; };
    ::System::Void ShowTextEntry(::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWTEXTENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWTEXTENTRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnShowTextEntryCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowTextEntryCallback { static constexpr ::std::uintptr_t rva = 0xB93B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowTextEntryCallback"; using Fn = Fn_OnShowTextEntryCallback; };
    static ::System::Void OnShowTextEntryCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWTEXTENTRYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWTEXTENTRYCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowProfileCard = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowProfileCardParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowProfileCard { static constexpr ::std::uintptr_t rva = 0xB93CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowProfileCard"; using Fn = Fn_ShowProfileCard; };
    ::System::Void ShowProfileCard(::MiHoYo::SDK::PC::OS::HoYoChannelShowProfileCardParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWPROFILECARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowProfileCardParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWPROFILECARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnShowProfileCardCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowProfileCardCallback { static constexpr ::std::uintptr_t rva = 0xB93BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowProfileCardCallback"; using Fn = Fn_OnShowProfileCardCallback; };
    static ::System::Void OnShowProfileCardCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWPROFILECARDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWPROFILECARDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowMessageDialog = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowMessageDialogParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowMessageDialog { static constexpr ::std::uintptr_t rva = 0xB93D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMessageDialog"; using Fn = Fn_ShowMessageDialog; };
    ::System::Void ShowMessageDialog(::MiHoYo::SDK::PC::OS::HoYoChannelShowMessageDialogParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWMESSAGEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowMessageDialogParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWMESSAGEDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnShowMessageDialogCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowMessageDialogCallback { static constexpr ::std::uintptr_t rva = 0xB93C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowMessageDialogCallback"; using Fn = Fn_OnShowMessageDialogCallback; };
    static ::System::Void OnShowMessageDialogCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWMESSAGEDIALOGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWMESSAGEDIALOGCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowErrorDialog = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowErrorDialogParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowErrorDialog { static constexpr ::std::uintptr_t rva = 0xB93DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowErrorDialog"; using Fn = Fn_ShowErrorDialog; };
    ::System::Void ShowErrorDialog(::MiHoYo::SDK::PC::OS::HoYoChannelShowErrorDialogParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWERRORDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelShowErrorDialogParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_SHOWERRORDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnShowErrorDialogCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnShowErrorDialogCallback { static constexpr ::std::uintptr_t rva = 0xB93C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowErrorDialogCallback"; using Fn = Fn_OnShowErrorDialogCallback; };
    static ::System::Void OnShowErrorDialogCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWERRORDIALOGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_ONSHOWERRORDIALOGCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CleanupTimedOutCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupTimedOutCallbacks { static constexpr ::std::uintptr_t rva = 0xB930200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupTimedOutCallbacks"; using Fn = Fn_CleanupTimedOutCallbacks; };
    static ::System::Void CleanupTimedOutCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CLEANUPTIMEDOUTCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSYSTEMFUNCTIONS_CLEANUPTIMEDOUTCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSystemFunctions) == 0x10, "HoYoChannelSystemFunctions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
