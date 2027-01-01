#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHONETHEMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEFF040)
#define RPG_CLIENT_PHONETHEMEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEFF0C0)
#define RPG_CLIENT_PHONETHEMEDATA_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEFDFA0)
#define RPG_CLIENT_PHONETHEMEDATA_ADDUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEEFE5B0)
#define RPG_CLIENT_PHONETHEMEDATA_SYNCCURRENT_OFFSET UNITYSDK_OFFSET(0xEEFE840)
#define RPG_CLIENT_PHONETHEMEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xEEFE940)
#define RPG_CLIENT_PHONETHEMEDATA_GETDISPLAYPHONETHEMES_OFFSET UNITYSDK_OFFSET(0xEEFE9C0)
#define RPG_CLIENT_PHONETHEMEDATA_NOTIFYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xEEFE7C0)
#define RPG_CLIENT_PHONETHEMEDATA_CANDISPLAY_OFFSET UNITYSDK_OFFSET(0xEEFEDB0)
#define RPG_CLIENT_PHONETHEMEDATA_GET_UNLOCKEDIDS_OFFSET UNITYSDK_OFFSET(0xEEFEEA0)
#define RPG_CLIENT_PHONETHEMEDATA_SET_UNLOCKEDIDS_OFFSET UNITYSDK_OFFSET(0xEEFEEB0)
#define RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTID_OFFSET UNITYSDK_OFFSET(0xEEFEEC0)
#define RPG_CLIENT_PHONETHEMEDATA_SET_CURRENTID_OFFSET UNITYSDK_OFFSET(0xEEFEED0)
#define RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTIMAGEL_OFFSET UNITYSDK_OFFSET(0xEEFEEE0)
#define RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTIMAGER_OFFSET UNITYSDK_OFFSET(0xEEFEF90)

namespace RPG::Client {
namespace offsets {
struct PhoneThemeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69583u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentID_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_DefaultID = 0x9510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEFF040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEFF0C0u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xEEFDFA0u;
    static constexpr ::std::uintptr_t kRva_AddUnlocked = 0xEEFE5B0u;
    static constexpr ::std::uintptr_t kRva_SyncCurrent = 0xEEFE840u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEEFE940u;
    static constexpr ::std::uintptr_t kRva_GetDisplayPhoneThemes = 0xEEFE9C0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyTutorial = 0xEEFE7C0u;
    static constexpr ::std::uintptr_t kRva_m_CanDisplay = 0xEEFEDB0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedIDs = 0xEEFEEA0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedIDs = 0xEEFEEB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentID = 0xEEFEEC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentID = 0xEEFEED0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentImageL = 0xEEFEEE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentImageR = 0xEEFEF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneThemeData_TypeDefinitionIndex = 69583u;
#pragma pack(push, 1)
class PhoneThemeData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockedIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurrentID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_DefaultID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PhoneThemeData_TypeDefinitionIndex, 0x9510u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEFF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEFF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xEEFDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUnlocked = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddUnlocked { static constexpr ::std::uintptr_t rva = 0xEEFE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnlocked"; using Fn = Fn_AddUnlocked; };
    ::System::Void AddUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_ADDUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_ADDUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCurrent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncCurrent { static constexpr ::std::uintptr_t rva = 0xEEFE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrent"; using Fn = Fn_SyncCurrent; };
    ::System::Void SyncCurrent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_SYNCCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_SYNCCURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEEFE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayPhoneThemes = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayPhoneThemes { static constexpr ::std::uintptr_t rva = 0xEEFE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayPhoneThemes"; using Fn = Fn_GetDisplayPhoneThemes; };
    ::Il2CppList<::System::UInt32>* GetDisplayPhoneThemes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_GETDISPLAYPHONETHEMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_GETDISPLAYPHONETHEMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyTutorial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyTutorial { static constexpr ::std::uintptr_t rva = 0xEEFE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyTutorial"; using Fn = Fn_m_NotifyTutorial; };
    ::System::Void m_NotifyTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_NOTIFYTUTORIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_NOTIFYTUTORIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanDisplay = ::System::Boolean (*)(void*, ::RPG::GameCore::PhoneThemeRow*, const ::MethodInfo*);
    struct Hook_m_CanDisplay { static constexpr ::std::uintptr_t rva = 0xEEFEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanDisplay"; using Fn = Fn_m_CanDisplay; };
    ::System::Boolean m_CanDisplay(::RPG::GameCore::PhoneThemeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_CANDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PhoneThemeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_CANDISPLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedIDs { static constexpr ::std::uintptr_t rva = 0xEEFEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedIDs"; using Fn = Fn_get_UnlockedIDs; };
    ::Il2CppList<::System::UInt32>* get_UnlockedIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_GET_UNLOCKEDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_GET_UNLOCKEDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockedIDs { static constexpr ::std::uintptr_t rva = 0xEEFEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedIDs"; using Fn = Fn_set_UnlockedIDs; };
    ::System::Void set_UnlockedIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_SET_UNLOCKEDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_SET_UNLOCKEDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentID { static constexpr ::std::uintptr_t rva = 0xEEFEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentID"; using Fn = Fn_get_CurrentID; };
    ::System::UInt32 get_CurrentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentID { static constexpr ::std::uintptr_t rva = 0xEEFEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentID"; using Fn = Fn_set_CurrentID; };
    ::System::Void set_CurrentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_SET_CURRENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_SET_CURRENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentImageL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentImageL { static constexpr ::std::uintptr_t rva = 0xEEFEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentImageL"; using Fn = Fn_get_CurrentImageL; };
    ::System::String* get_CurrentImageL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTIMAGEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTIMAGEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentImageR = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentImageR { static constexpr ::std::uintptr_t rva = 0xEEFEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentImageR"; using Fn = Fn_get_CurrentImageR; };
    ::System::String* get_CurrentImageR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTIMAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONETHEMEDATA_GET_CURRENTIMAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneThemeData) == 0x20, "PhoneThemeData size mismatch");
static_assert(offsetof(PhoneThemeData, m_UnlockedIDs_k_u_BackingField) == 0x10, "PhoneThemeData.m_UnlockedIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(PhoneThemeData, m_CurrentID_k_u_BackingField) == 0x18, "PhoneThemeData.m_CurrentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
