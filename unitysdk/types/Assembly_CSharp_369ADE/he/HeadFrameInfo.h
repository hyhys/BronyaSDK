#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HEADFRAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DD440)
#define RPG_CLIENT_HEADFRAMEINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE6DD170)
#define RPG_CLIENT_HEADFRAMEINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE6DD180)
#define RPG_CLIENT_HEADFRAMEINFO_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xE6DD190)
#define RPG_CLIENT_HEADFRAMEINFO_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xE6DD1A0)
#define RPG_CLIENT_HEADFRAMEINFO_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xE6DD1B0)
#define RPG_CLIENT_HEADFRAMEINFO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE6DD220)
#define RPG_CLIENT_HEADFRAMEINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xE6DD300)
#define RPG_CLIENT_HEADFRAMEINFO_COPY_OFFSET UNITYSDK_OFFSET(0xE6DD390)

namespace RPG::Client {
namespace offsets {
struct HeadFrameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68760u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ExpireTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DD440u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE6DD170u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xE6DD180u;
    static constexpr ::std::uintptr_t kRva_get_ExpireTime = 0xE6DD190u;
    static constexpr ::std::uintptr_t kRva_set_ExpireTime = 0xE6DD1A0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xE6DD1B0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE6DD220u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE6DD300u;
    static constexpr ::std::uintptr_t kRva_Copy = 0xE6DD390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeadFrameInfo_TypeDefinitionIndex = 68760u;
#pragma pack(push, 1)
class HeadFrameInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::HeadFrameConfigRow* m_Meta; // 0x10
    ::System::Int64 m_ExpireTime_k_u_BackingField; // 0x18
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE6DD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xE6DD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpireTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireTime { static constexpr ::std::uintptr_t rva = 0xE6DD190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpireTime"; using Fn = Fn_get_ExpireTime; };
    ::System::Int64 get_ExpireTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_GET_EXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_GET_EXPIRETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpireTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ExpireTime { static constexpr ::std::uintptr_t rva = 0xE6DD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireTime"; using Fn = Fn_set_ExpireTime; };
    ::System::Void set_ExpireTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_SET_EXPIRETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_SET_EXPIRETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xE6DD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE6DD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::HMBLPJDFEGJ*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE6DD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::HMBLPJDFEGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMBLPJDFEGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(void*, ::RPG::Client::HeadFrameInfo*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0xE6DD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(::RPG::Client::HeadFrameInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEINFO_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HeadFrameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEINFO_COPY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeadFrameInfo) == 0x28, "HeadFrameInfo size mismatch");
static_assert(offsetof(HeadFrameInfo, m_Meta) == 0x10, "HeadFrameInfo.m_Meta offset mismatch");
static_assert(offsetof(HeadFrameInfo, m_ExpireTime_k_u_BackingField) == 0x18, "HeadFrameInfo.m_ExpireTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HeadFrameInfo, m_ItemID_k_u_BackingField) == 0x20, "HeadFrameInfo.m_ItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
