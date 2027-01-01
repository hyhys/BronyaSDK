#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/od/ODPJEOGDIKF.h"

#define RPG_CLIENT_LOBBYINTERACTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C0D30)
#define RPG_CLIENT_LOBBYINTERACTPARAM_GET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0xE8C0D40)
#define RPG_CLIENT_LOBBYINTERACTPARAM_SET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0xE8C0D50)
#define RPG_CLIENT_LOBBYINTERACTPARAM_GET_INTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xE8C0D60)
#define RPG_CLIENT_LOBBYINTERACTPARAM_SET_INTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xE8C0D70)
#define RPG_CLIENT_LOBBYINTERACTPARAM_GET_INTERACTPARAM_OFFSET UNITYSDK_OFFSET(0xE8C0D80)
#define RPG_CLIENT_LOBBYINTERACTPARAM_SET_INTERACTPARAM_OFFSET UNITYSDK_OFFSET(0xE8C0D90)

namespace RPG::Client {
namespace offsets {
struct LobbyInteractParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68904u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InteractParam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SourceUID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_InteractType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8C0D30u;
    static constexpr ::std::uintptr_t kRva_get_SourceUID = 0xE8C0D40u;
    static constexpr ::std::uintptr_t kRva_set_SourceUID = 0xE8C0D50u;
    static constexpr ::std::uintptr_t kRva_get_InteractType = 0xE8C0D60u;
    static constexpr ::std::uintptr_t kRva_set_InteractType = 0xE8C0D70u;
    static constexpr ::std::uintptr_t kRva_get_InteractParam = 0xE8C0D80u;
    static constexpr ::std::uintptr_t kRva_set_InteractParam = 0xE8C0D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LobbyInteractParam_TypeDefinitionIndex = 68904u;
#pragma pack(push, 1)
class LobbyInteractParam : public ::Il2CppObject {
public:
    ::System::UInt32 m_InteractParam_k_u_BackingField; // 0x10
    ::System::UInt32 m_SourceUID_k_u_BackingField; // 0x14
    ::ODPJEOGDIKF m_InteractType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::ODPJEOGDIKF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8C0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::ODPJEOGDIKF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYINTERACTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::ODPJEOGDIKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYINTERACTPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SourceUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceUID { static constexpr ::std::uintptr_t rva = 0xE8C0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceUID"; using Fn = Fn_get_SourceUID; };
    ::System::UInt32 get_SourceUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYINTERACTPARAM_GET_SOURCEUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYINTERACTPARAM_GET_SOURCEUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SourceUID { static constexpr ::std::uintptr_t rva = 0xE8C0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceUID"; using Fn = Fn_set_SourceUID; };
    ::System::Void set_SourceUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYINTERACTPARAM_SET_SOURCEUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYINTERACTPARAM_SET_SOURCEUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractType = ::ODPJEOGDIKF (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractType { static constexpr ::std::uintptr_t rva = 0xE8C0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractType"; using Fn = Fn_get_InteractType; };
    ::ODPJEOGDIKF get_InteractType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYINTERACTPARAM_GET_INTERACTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ODPJEOGDIKF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYINTERACTPARAM_GET_INTERACTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractType = ::System::Void (*)(void*, ::ODPJEOGDIKF, const ::MethodInfo*);
    struct Hook_set_InteractType { static constexpr ::std::uintptr_t rva = 0xE8C0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractType"; using Fn = Fn_set_InteractType; };
    ::System::Void set_InteractType(::ODPJEOGDIKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYINTERACTPARAM_SET_INTERACTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODPJEOGDIKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYINTERACTPARAM_SET_INTERACTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InteractParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractParam { static constexpr ::std::uintptr_t rva = 0xE8C0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractParam"; using Fn = Fn_get_InteractParam; };
    ::System::UInt32 get_InteractParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYINTERACTPARAM_GET_INTERACTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYINTERACTPARAM_GET_INTERACTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InteractParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InteractParam { static constexpr ::std::uintptr_t rva = 0xE8C0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InteractParam"; using Fn = Fn_set_InteractParam; };
    ::System::Void set_InteractParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOBBYINTERACTPARAM_SET_INTERACTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOBBYINTERACTPARAM_SET_INTERACTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LobbyInteractParam) == 0x20, "LobbyInteractParam size mismatch");
static_assert(offsetof(LobbyInteractParam, m_InteractParam_k_u_BackingField) == 0x10, "LobbyInteractParam.m_InteractParam_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyInteractParam, m_SourceUID_k_u_BackingField) == 0x14, "LobbyInteractParam.m_SourceUID_k_u_BackingField offset mismatch");
static_assert(offsetof(LobbyInteractParam, m_InteractType_k_u_BackingField) == 0x18, "LobbyInteractParam.m_InteractType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
