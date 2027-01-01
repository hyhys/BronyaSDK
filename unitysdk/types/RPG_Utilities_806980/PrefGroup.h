#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREFGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCAE80)
#define RPG_CLIENT_PREFGROUP_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x20DCAC20)
#define RPG_CLIENT_PREFGROUP_FLUSH_OFFSET UNITYSDK_OFFSET(0x20DCAF00)
#define RPG_CLIENT_PREFGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x20DCB0A0)
#define RPG_CLIENT_PREFGROUP_FLUSH_OFFSET_2 UNITYSDK_OFFSET(0x20DCB220)
#define RPG_CLIENT_PREFGROUP_CLEAR_OFFSET_2 UNITYSDK_OFFSET(0x20DCB310)
#define RPG_CLIENT_PREFGROUP_SETSERVERPREFRELOAD_OFFSET UNITYSDK_OFFSET(0x20DCB3D0)
#define RPG_CLIENT_PREFGROUP_HASPREF_OFFSET UNITYSDK_OFFSET(0x20DCB550)
#define RPG_CLIENT_PREFGROUP_GETPREFKEY_OFFSET UNITYSDK_OFFSET(0x20DCB600)

namespace RPG::Client {
namespace offsets {
struct PrefGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prefs = 0x10u;
    static constexpr ::std::size_t kField_m_Name = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCAE80u;
    static constexpr ::std::uintptr_t kRva_IsDirty = 0x20DCAC20u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x20DCAF00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20DCB0A0u;
    static constexpr ::std::uintptr_t kRva_Flush_2 = 0x20DCB220u;
    static constexpr ::std::uintptr_t kRva_Clear_2 = 0x20DCB310u;
    static constexpr ::std::uintptr_t kRva_SetServerPrefReload = 0x20DCB3D0u;
    static constexpr ::std::uintptr_t kRva_HasPref = 0x20DCB550u;
    static constexpr ::std::uintptr_t kRva_GetPrefKey = 0x20DCB600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrefGroup_TypeDefinitionIndex = 37008u;
#pragma pack(push, 1)
class PrefGroup : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::Pref*>* m_Prefs; // 0x10
    ::System::String* m_Name; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDirty { static constexpr ::std::uintptr_t rva = 0x20DCAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDirty"; using Fn = Fn_IsDirty; };
    ::System::Boolean IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x20DCAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Boolean Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_FLUSH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_FLUSH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20DCB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Flush_2 { static constexpr ::std::uintptr_t rva = 0x20DCB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush_2; };
    ::System::Void Flush_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_FLUSH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_FLUSH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Clear_2 { static constexpr ::std::uintptr_t rva = 0x20DCB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear_2; };
    ::System::Void Clear_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_CLEAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_CLEAR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetServerPrefReload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetServerPrefReload { static constexpr ::std::uintptr_t rva = 0x20DCB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerPrefReload"; using Fn = Fn_SetServerPrefReload; };
    ::System::Void SetServerPrefReload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_SETSERVERPREFRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_SETSERVERPREFRELOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPref = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasPref { static constexpr ::std::uintptr_t rva = 0x20DCB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPref"; using Fn = Fn_HasPref; };
    ::System::Boolean HasPref(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_HASPREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_HASPREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrefKey = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPrefKey { static constexpr ::std::uintptr_t rva = 0x20DCB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefKey"; using Fn = Fn_GetPrefKey; };
    ::System::String* GetPrefKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFGROUP_GETPREFKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFGROUP_GETPREFKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrefGroup) == 0x20, "PrefGroup size mismatch");
static_assert(offsetof(PrefGroup, m_Prefs) == 0x10, "PrefGroup.m_Prefs offset mismatch");
static_assert(offsetof(PrefGroup, m_Name) == 0x18, "PrefGroup.m_Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
