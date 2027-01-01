#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAMSKINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7C9A0)
#define RPG_CLIENT_PAMSKINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEE7C940)
#define RPG_CLIENT_PAMSKINDATA_SETUNLOCK_OFFSET UNITYSDK_OFFSET(0xEE7C9B0)
#define RPG_CLIENT_PAMSKINDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEE7CA00)
#define RPG_CLIENT_PAMSKINDATA_GET_SKINICON_OFFSET UNITYSDK_OFFSET(0xEE7CA40)
#define RPG_CLIENT_PAMSKINDATA_GET_CONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0xEE7CB40)
#define RPG_CLIENT_PAMSKINDATA_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xEE7CBE0)
#define RPG_CLIENT_PAMSKINDATA_GET_MANIKINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEE7CC80)
#define RPG_CLIENT_PAMSKINDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEE7CAE0)

namespace RPG::Client {
namespace offsets {
struct PamSkinData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69559u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkinID = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlock = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7C9A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE7C940u;
    static constexpr ::std::uintptr_t kRva_SetUnlock = 0xEE7C9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xEE7CA00u;
    static constexpr ::std::uintptr_t kRva_get_SkinIcon = 0xEE7CA40u;
    static constexpr ::std::uintptr_t kRva_get_ConfigEntityPath = 0xEE7CB40u;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0xEE7CBE0u;
    static constexpr ::std::uintptr_t kRva_get_ManikinPrefabPath = 0xEE7CC80u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEE7CAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamSkinData_TypeDefinitionIndex = 69559u;
#pragma pack(push, 1)
class PamSkinData : public ::Il2CppObject {
public:
    ::System::UInt32 SkinID; // 0x10
    ::System::Boolean m_IsUnlock; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PamSkinData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE7C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PamSkinData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PamSkinData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlock { static constexpr ::std::uintptr_t rva = 0xEE7C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlock"; using Fn = Fn_SetUnlock; };
    ::System::Void SetUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_SETUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_SETUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEE7CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkinIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinIcon { static constexpr ::std::uintptr_t rva = 0xEE7CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinIcon"; using Fn = Fn_get_SkinIcon; };
    ::System::String* get_SkinIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_GET_SKINICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_GET_SKINICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigEntityPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigEntityPath { static constexpr ::std::uintptr_t rva = 0xEE7CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigEntityPath"; using Fn = Fn_get_ConfigEntityPath; };
    ::System::String* get_ConfigEntityPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_GET_CONFIGENTITYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_GET_CONFIGENTITYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0xEE7CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManikinPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManikinPrefabPath { static constexpr ::std::uintptr_t rva = 0xEE7CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManikinPrefabPath"; using Fn = Fn_get_ManikinPrefabPath; };
    ::System::String* get_ManikinPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_GET_MANIKINPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_GET_MANIKINPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::PamSkinConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEE7CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::PamSkinConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PamSkinConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamSkinData) == 0x18, "PamSkinData size mismatch");
static_assert(offsetof(PamSkinData, SkinID) == 0x10, "PamSkinData.SkinID offset mismatch");
static_assert(offsetof(PamSkinData, m_IsUnlock) == 0x14, "PamSkinData.m_IsUnlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
