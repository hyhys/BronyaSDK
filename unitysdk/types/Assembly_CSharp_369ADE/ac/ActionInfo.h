#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDC86DC0)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_GET_ACTIONUID_OFFSET UNITYSDK_OFFSET(0xDC86DE0)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_SET_ACTIONUID_OFFSET UNITYSDK_OFFSET(0xDC86DF0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ActionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79967u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionUID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC86DC0u;
    static constexpr ::std::uintptr_t kRva_get_ActionUID = 0xDC86DE0u;
    static constexpr ::std::uintptr_t kRva_set_ActionUID = 0xDC86DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionInfo_TypeDefinitionIndex = 79967u;
#pragma pack(push, 1)
class ActionInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_ActionUID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNHBDMIDFCL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC86DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNHBDMIDFCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNHBDMIDFCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionUID { static constexpr ::std::uintptr_t rva = 0xDC86DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionUID"; using Fn = Fn_get_ActionUID; };
    ::System::UInt32 get_ActionUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_GET_ACTIONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_GET_ACTIONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionUID { static constexpr ::std::uintptr_t rva = 0xDC86DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionUID"; using Fn = Fn_set_ActionUID; };
    ::System::Void set_ActionUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_SET_ACTIONUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONINFO_SET_ACTIONUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionInfo) == 0x18, "ActionInfo size mismatch");
static_assert(offsetof(ActionInfo, m_ActionUID_k_u_BackingField) == 0x10, "ActionInfo.m_ActionUID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
