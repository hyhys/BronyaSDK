#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICCOMPOSECONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF2926D0)
#define RPG_CLIENT_RELICCOMPOSECONTEXT_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF292670)
#define RPG_CLIENT_RELICCOMPOSECONTEXT_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF292680)
#define RPG_CLIENT_RELICCOMPOSECONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xF292690)
#define RPG_CLIENT_RELICCOMPOSECONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xF2926E0)
#define RPG_CLIENT_RELICCOMPOSECONTEXT_SETAVATARID_OFFSET UNITYSDK_OFFSET(0xF292730)
#define RPG_CLIENT_RELICCOMPOSECONTEXT_ONAVATARIDCHANGED_OFFSET UNITYSDK_OFFSET(0xF2927C0)
#define RPG_CLIENT_RELICCOMPOSECONTEXT_GETRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF292810)

namespace RPG::Client {
namespace offsets {
struct RelicComposeContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68885u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendData = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2926D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF292670u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF292680u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF292690u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF2926E0u;
    static constexpr ::std::uintptr_t kRva_SetAvatarID = 0xF292730u;
    static constexpr ::std::uintptr_t kRva_m_OnAvatarIDChanged = 0xF2927C0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendData = 0xF292810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicComposeContext_TypeDefinitionIndex = 68885u;
#pragma pack(push, 1)
class RelicComposeContext : public ::Il2CppObject {
public:
    ::RPG::Client::RelicRecommendData* m_RecommendData; // 0x10
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2926D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF292670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF292680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicComposeContext* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF292690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicComposeContext* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicComposeContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF2926E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAvatarID { static constexpr ::std::uintptr_t rva = 0xF292730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatarID"; using Fn = Fn_SetAvatarID; };
    ::System::Void SetAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_SETAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_SETAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAvatarIDChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAvatarIDChanged { static constexpr ::std::uintptr_t rva = 0xF2927C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAvatarIDChanged"; using Fn = Fn_m_OnAvatarIDChanged; };
    ::System::Void m_OnAvatarIDChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_ONAVATARIDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_ONAVATARIDCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendData = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendData { static constexpr ::std::uintptr_t rva = 0xF292810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendData"; using Fn = Fn_GetRecommendData; };
    ::RPG::Client::RelicRecommendData* GetRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICCOMPOSECONTEXT_GETRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICCOMPOSECONTEXT_GETRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicComposeContext) == 0x20, "RelicComposeContext size mismatch");
static_assert(offsetof(RelicComposeContext, m_RecommendData) == 0x10, "RelicComposeContext.m_RecommendData offset mismatch");
static_assert(offsetof(RelicComposeContext, m_AvatarID_k_u_BackingField) == 0x18, "RelicComposeContext.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
