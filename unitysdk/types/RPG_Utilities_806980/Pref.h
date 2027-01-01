#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREF_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCAE60)
#define RPG_CLIENT_PREF_CLEAR_OFFSET UNITYSDK_OFFSET(0x20DCA820)
#define RPG_CLIENT_PREF_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x20DCA900)
#define RPG_CLIENT_PREF_CHANGETOSERVERPREFS_OFFSET UNITYSDK_OFFSET(0x20DCA940)
#define RPG_CLIENT_PREF_CHANGEPREFSWRAPPER_OFFSET UNITYSDK_OFFSET(0x20DCAA20)
#define RPG_CLIENT_PREF_TRYSETSERVERPERFRELOAD_OFFSET UNITYSDK_OFFSET(0x20DCAA70)
#define RPG_CLIENT_PREF_GET_KEY_OFFSET UNITYSDK_OFFSET(0x20DCAAF0)
#define RPG_CLIENT_PREF_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x20DCAB00)

namespace RPG::Client {
namespace offsets {
struct Pref_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37003u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerPrefs = 0x10u;
    static constexpr ::std::size_t kField_m_DefaultValue = 0x18u;
    static constexpr ::std::size_t kField_m_Value = 0x20u;
    static constexpr ::std::size_t kField_m_ValueType = 0x28u;
    static constexpr ::std::size_t kField_m_Key = 0x30u;
    static constexpr ::std::size_t kField_m_Dirty = 0x38u;
    static constexpr ::std::size_t kField_m_Loaded = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCAE60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20DCA820u;
    static constexpr ::std::uintptr_t kRva_SetDirty = 0x20DCA900u;
    static constexpr ::std::uintptr_t kRva_ChangeToServerPrefs = 0x20DCA940u;
    static constexpr ::std::uintptr_t kRva_ChangePrefsWrapper = 0x20DCAA20u;
    static constexpr ::std::uintptr_t kRva_TrySetServerPerfReload = 0x20DCAA70u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x20DCAAF0u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0x20DCAB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Pref_TypeDefinitionIndex = 37003u;
#pragma pack(push, 1)
class Pref : public ::Il2CppObject {
public:
    ::BCCCCPPIJDB* m_PlayerPrefs; // 0x10
    ::Il2CppObject* m_DefaultValue; // 0x18
    ::Il2CppObject* m_Value; // 0x20
    ::System::Type* m_ValueType; // 0x28
    ::System::String* m_Key; // 0x30
    ::System::Boolean m_Dirty; // 0x38
    ::System::Boolean m_Loaded; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20DCA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDirty { static constexpr ::std::uintptr_t rva = 0x20DCA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDirty"; using Fn = Fn_SetDirty; };
    ::System::Void SetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_SETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_SETDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeToServerPrefs = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ChangeToServerPrefs { static constexpr ::std::uintptr_t rva = 0x20DCA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeToServerPrefs"; using Fn = Fn_ChangeToServerPrefs; };
    ::System::Void ChangeToServerPrefs(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_CHANGETOSERVERPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_CHANGETOSERVERPREFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangePrefsWrapper = ::System::Void (*)(void*, ::BCCCCPPIJDB*, const ::MethodInfo*);
    struct Hook_ChangePrefsWrapper { static constexpr ::std::uintptr_t rva = 0x20DCAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangePrefsWrapper"; using Fn = Fn_ChangePrefsWrapper; };
    ::System::Void ChangePrefsWrapper(::BCCCCPPIJDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_CHANGEPREFSWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCCCCPPIJDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_CHANGEPREFSWRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetServerPerfReload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetServerPerfReload { static constexpr ::std::uintptr_t rva = 0x20DCAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetServerPerfReload"; using Fn = Fn_TrySetServerPerfReload; };
    ::System::Void TrySetServerPerfReload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_TRYSETSERVERPERFRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_TRYSETSERVERPERFRELOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x20DCAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0x20DCAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREF_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREF_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Pref) == 0x40, "Pref size mismatch");
static_assert(offsetof(Pref, m_PlayerPrefs) == 0x10, "Pref.m_PlayerPrefs offset mismatch");
static_assert(offsetof(Pref, m_DefaultValue) == 0x18, "Pref.m_DefaultValue offset mismatch");
static_assert(offsetof(Pref, m_Value) == 0x20, "Pref.m_Value offset mismatch");
static_assert(offsetof(Pref, m_ValueType) == 0x28, "Pref.m_ValueType offset mismatch");
static_assert(offsetof(Pref, m_Key) == 0x30, "Pref.m_Key offset mismatch");
static_assert(offsetof(Pref, m_Dirty) == 0x38, "Pref.m_Dirty offset mismatch");
static_assert(offsetof(Pref, m_Loaded) == 0x39, "Pref.m_Loaded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
