#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENIPLAOIEHM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F876D0)
#define ENIPLAOIEHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F87700)
#define ENIPLAOIEHM_ENTER_OFFSET UNITYSDK_OFFSET(0x16F87740)
#define ENIPLAOIEHM_TICK_OFFSET UNITYSDK_OFFSET(0x16F87A20)
#define ENIPLAOIEHM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16F87A80)
#define ENIPLAOIEHM_LEAVE_OFFSET UNITYSDK_OFFSET(0x16F87AE0)
#define ENIPLAOIEHM_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0x16F87B60)

namespace offsets {
struct ENIPLAOIEHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63667u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOFHGHGKAFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F876D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F87700u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Enter = 0x16F87740u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F87A20u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x16F87A80u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_Leave = 0x16F87AE0u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0x16F87B60u;
    static constexpr int kSlot_GetGamePhaseType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENIPLAOIEHM_TypeDefinitionIndex = 63667u;
#pragma pack(push, 1)
class ENIPLAOIEHM : public ::Il2CppObject {
public:
    ::EINCCFAGAHO* MOFHGHGKAFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EINCCFAGAHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F876D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EINCCFAGAHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIPLAOIEHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EINCCFAGAHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIPLAOIEHM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F87700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIPLAOIEHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIPLAOIEHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x16F87740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIPLAOIEHM_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIPLAOIEHM_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F87A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIPLAOIEHM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIPLAOIEHM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x16F87A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIPLAOIEHM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIPLAOIEHM_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0x16F87AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIPLAOIEHM_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIPLAOIEHM_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0x16F87B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENIPLAOIEHM_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENIPLAOIEHM_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENIPLAOIEHM) == 0x18, "ENIPLAOIEHM size mismatch");
static_assert(offsetof(ENIPLAOIEHM, MOFHGHGKAFP) == 0x10, "ENIPLAOIEHM.MOFHGHGKAFP offset mismatch");
UNITYSDK_DIAG_POP
