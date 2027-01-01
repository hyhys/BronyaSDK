#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FUNCUNLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE39FC10)
#define RPG_CLIENT_FUNCUNLOCKDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE39FB80)
#define RPG_CLIENT_FUNCUNLOCKDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xE39FBD0)
#define RPG_CLIENT_FUNCUNLOCKDATA_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0xE39FBE0)
#define RPG_CLIENT_FUNCUNLOCKDATA_GET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xE39FBF0)
#define RPG_CLIENT_FUNCUNLOCKDATA_SET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xE39FC00)
#define RPG_CLIENT_FUNCUNLOCKDATA_UPDATEUNLOCKSTATUS_OFFSET UNITYSDK_OFFSET(0xE39FD50)

namespace RPG::Client {
namespace offsets {
struct FuncUnlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71163u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockHint_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOpen_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39FC10u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE39FB80u;
    static constexpr ::std::uintptr_t kRva_get_IsOpen = 0xE39FBD0u;
    static constexpr ::std::uintptr_t kRva_set_IsOpen = 0xE39FBE0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockHint = 0xE39FBF0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockHint = 0xE39FC00u;
    static constexpr ::std::uintptr_t kRva_UpdateUnlockStatus = 0xE39FD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncUnlockData_TypeDefinitionIndex = 71163u;
#pragma pack(push, 1)
class FuncUnlockData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FuncUnlockConfigRow* m_Meta; // 0x10
    ::RPG::Client::FuncUnlockHint* m_UnlockHint_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOpen_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCUNLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCUNLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE39FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCUNLOCKDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCUNLOCKDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpen { static constexpr ::std::uintptr_t rva = 0xE39FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpen"; using Fn = Fn_get_IsOpen; };
    ::System::Boolean get_IsOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCUNLOCKDATA_GET_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCUNLOCKDATA_GET_ISOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOpen { static constexpr ::std::uintptr_t rva = 0xE39FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOpen"; using Fn = Fn_set_IsOpen; };
    ::System::Void set_IsOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCUNLOCKDATA_SET_ISOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCUNLOCKDATA_SET_ISOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockHint = ::RPG::Client::FuncUnlockHint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockHint { static constexpr ::std::uintptr_t rva = 0xE39FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockHint"; using Fn = Fn_get_UnlockHint; };
    ::RPG::Client::FuncUnlockHint* get_UnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCUNLOCKDATA_GET_UNLOCKHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FuncUnlockHint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCUNLOCKDATA_GET_UNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockHint = ::System::Void (*)(void*, ::RPG::Client::FuncUnlockHint*, const ::MethodInfo*);
    struct Hook_set_UnlockHint { static constexpr ::std::uintptr_t rva = 0xE39FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockHint"; using Fn = Fn_set_UnlockHint; };
    ::System::Void set_UnlockHint(::RPG::Client::FuncUnlockHint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCUNLOCKDATA_SET_UNLOCKHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FuncUnlockHint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCUNLOCKDATA_SET_UNLOCKHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateUnlockStatus = ::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UpdateUnlockStatus { static constexpr ::std::uintptr_t rva = 0xE39FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateUnlockStatus"; using Fn = Fn_UpdateUnlockStatus; };
    ::System::Void UpdateUnlockStatus(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FUNCUNLOCKDATA_UPDATEUNLOCKSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FUNCUNLOCKDATA_UPDATEUNLOCKSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FuncUnlockData) == 0x28, "FuncUnlockData size mismatch");
static_assert(offsetof(FuncUnlockData, m_Meta) == 0x10, "FuncUnlockData.m_Meta offset mismatch");
static_assert(offsetof(FuncUnlockData, m_UnlockHint_k_u_BackingField) == 0x18, "FuncUnlockData.m_UnlockHint_k_u_BackingField offset mismatch");
static_assert(offsetof(FuncUnlockData, m_IsOpen_k_u_BackingField) == 0x20, "FuncUnlockData.m_IsOpen_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
