#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLURALITYHPBARVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xF051DF0)
#define RPG_CLIENT_PLURALITYHPBARVALUE_GET_PLURALITYNUM_OFFSET UNITYSDK_OFFSET(0xF051D70)
#define RPG_CLIENT_PLURALITYHPBARVALUE_SET_PLURALITYNUM_OFFSET UNITYSDK_OFFSET(0xF051D80)
#define RPG_CLIENT_PLURALITYHPBARVALUE_GET_BARVALUE_OFFSET UNITYSDK_OFFSET(0xF051D90)
#define RPG_CLIENT_PLURALITYHPBARVALUE_SET_BARVALUE_OFFSET UNITYSDK_OFFSET(0xF051DA0)
#define RPG_CLIENT_PLURALITYHPBARVALUE_CREATE_OFFSET UNITYSDK_OFFSET(0xF051DB0)
#define RPG_CLIENT_PLURALITYHPBARVALUE_REFRESH_OFFSET UNITYSDK_OFFSET(0xF051E00)
#define RPG_CLIENT_PLURALITYHPBARVALUE_GETRAWPLURALITYNUM_OFFSET UNITYSDK_OFFSET(0xF051F10)

namespace RPG::Client {
namespace offsets {
struct PluralityHPBarValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74880u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PluralityNum_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BarValue_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF051DF0u;
    static constexpr ::std::uintptr_t kRva_get_PluralityNum = 0xF051D70u;
    static constexpr ::std::uintptr_t kRva_set_PluralityNum = 0xF051D80u;
    static constexpr ::std::uintptr_t kRva_get_BarValue = 0xF051D90u;
    static constexpr ::std::uintptr_t kRva_set_BarValue = 0xF051DA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF051DB0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF051E00u;
    static constexpr ::std::uintptr_t kRva_GetRawPluralityNum = 0xF051F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluralityHPBarValue_TypeDefinitionIndex = 74880u;
#pragma pack(push, 1)
class PluralityHPBarValue : public ::Il2CppObject {
public:
    ::System::Int32 m_PluralityNum_k_u_BackingField; // 0x10
    ::System::Single m_BarValue_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF051DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PluralityNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PluralityNum { static constexpr ::std::uintptr_t rva = 0xF051D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PluralityNum"; using Fn = Fn_get_PluralityNum; };
    ::System::Int32 get_PluralityNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_GET_PLURALITYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_GET_PLURALITYNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PluralityNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PluralityNum { static constexpr ::std::uintptr_t rva = 0xF051D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PluralityNum"; using Fn = Fn_set_PluralityNum; };
    ::System::Void set_PluralityNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_SET_PLURALITYNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_SET_PLURALITYNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BarValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BarValue { static constexpr ::std::uintptr_t rva = 0xF051D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BarValue"; using Fn = Fn_get_BarValue; };
    ::System::Single get_BarValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_GET_BARVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_GET_BARVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BarValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BarValue { static constexpr ::std::uintptr_t rva = 0xF051DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BarValue"; using Fn = Fn_set_BarValue; };
    ::System::Void set_BarValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_SET_BARVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_SET_BARVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PluralityHPBarValue* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF051DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PluralityHPBarValue* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PluralityHPBarValue* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF051E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::Single a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_REFRESH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRawPluralityNum = ::System::Int32 (*)(::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRawPluralityNum { static constexpr ::std::uintptr_t rva = 0xF051F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawPluralityNum"; using Fn = Fn_GetRawPluralityNum; };
    static ::System::Int32 GetRawPluralityNum(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLURALITYHPBARVALUE_GETRAWPLURALITYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLURALITYHPBARVALUE_GETRAWPLURALITYNUM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluralityHPBarValue) == 0x18, "PluralityHPBarValue size mismatch");
static_assert(offsetof(PluralityHPBarValue, m_PluralityNum_k_u_BackingField) == 0x10, "PluralityHPBarValue.m_PluralityNum_k_u_BackingField offset mismatch");
static_assert(offsetof(PluralityHPBarValue, m_BarValue_k_u_BackingField) == 0x14, "PluralityHPBarValue.m_BarValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
