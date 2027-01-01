#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6346F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_OVERRIDELIKETYPE_OFFSET UNITYSDK_OFFSET(0xD637930)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_PROPROW_OFFSET UNITYSDK_OFFSET(0xD637980)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_SET_PROPROW_OFFSET UNITYSDK_OFFSET(0xD637990)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6379A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6379B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD6379C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xD637A10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_LIKETYPE_OFFSET UNITYSDK_OFFSET(0xD635570)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenInteractPropData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79147u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideLikeType = 0x18u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6346F0u;
    static constexpr ::std::uintptr_t kRva_OverrideLikeType = 0xD637930u;
    static constexpr ::std::uintptr_t kRva_get_PropRow = 0xD637980u;
    static constexpr ::std::uintptr_t kRva_set_PropRow = 0xD637990u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xD6379A0u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xD6379B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD6379C0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xD637A10u;
    static constexpr ::std::uintptr_t kRva_get_LikeType = 0xD635570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenInteractPropData_TypeDefinitionIndex = 79147u;
#pragma pack(push, 1)
class ActivityHipplenInteractPropData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityHipplenInteractPropRow* m_PropRow_k_u_BackingField; // 0x10
    ::std::uint8_t m_OverrideLikeType[0x8]; // 0x18 (opaque: System.Nullable<RPG.GameCore.HipplenInteractLikeType>)
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6346F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideLikeType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OverrideLikeType { static constexpr ::std::uintptr_t rva = 0xD637930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideLikeType"; using Fn = Fn_OverrideLikeType; };
    ::System::Void OverrideLikeType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_OVERRIDELIKETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_OVERRIDELIKETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropRow = ::RPG::GameCore::ActivityHipplenInteractPropRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropRow { static constexpr ::std::uintptr_t rva = 0xD637980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropRow"; using Fn = Fn_get_PropRow; };
    ::RPG::GameCore::ActivityHipplenInteractPropRow* get_PropRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_PROPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenInteractPropRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_PROPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropRow = ::System::Void (*)(void*, ::RPG::GameCore::ActivityHipplenInteractPropRow*, const ::MethodInfo*);
    struct Hook_set_PropRow { static constexpr ::std::uintptr_t rva = 0xD637990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropRow"; using Fn = Fn_set_PropRow; };
    ::System::Void set_PropRow(::RPG::GameCore::ActivityHipplenInteractPropRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_SET_PROPROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityHipplenInteractPropRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_SET_PROPROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD6379A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xD6379B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD6379C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xD637A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LikeType = ::RPG::GameCore::HipplenInteractLikeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeType { static constexpr ::std::uintptr_t rva = 0xD635570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeType"; using Fn = Fn_get_LikeType; };
    ::RPG::GameCore::HipplenInteractLikeType get_LikeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_LIKETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenInteractLikeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINTERACTPROPDATA_GET_LIKETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenInteractPropData) == 0x28, "ActivityHipplenInteractPropData size mismatch");
static_assert(offsetof(ActivityHipplenInteractPropData, m_PropRow_k_u_BackingField) == 0x10, "ActivityHipplenInteractPropData.m_PropRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropData, m_OverrideLikeType) == 0x18, "ActivityHipplenInteractPropData.m_OverrideLikeType offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropData, m_IsUnlocked_k_u_BackingField) == 0x20, "ActivityHipplenInteractPropData.m_IsUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
