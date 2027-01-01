#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoginPhase.h"

#define PIMLNACNJAO_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B6B60)
#define PIMLNACNJAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3B6E10)
#define PIMLNACNJAO_TICK_OFFSET UNITYSDK_OFFSET(0xD3B6EA0)
#define PIMLNACNJAO_ENTER_OFFSET UNITYSDK_OFFSET(0xD3B6F00)
#define PIMLNACNJAO_HPFINABKLOG_OFFSET UNITYSDK_OFFSET(0xD3B7390)
#define PIMLNACNJAO_EANGFFLOEJC_OFFSET UNITYSDK_OFFSET(0xD3B7200)
#define PIMLNACNJAO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD3B75D0)
#define PIMLNACNJAO_JMPDFFKJDJH_OFFSET UNITYSDK_OFFSET(0xD3B7630)
#define PIMLNACNJAO_LEAVE_OFFSET UNITYSDK_OFFSET(0xD3B7670)
#define PIMLNACNJAO_GETGAMEPHASETYPE_OFFSET UNITYSDK_OFFSET(0xD3B7850)

namespace offsets {
struct PIMLNACNJAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B6B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3B6E10u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3B6EA0u;
    static constexpr int kSlot_Tick = 9;
    static constexpr ::std::uintptr_t kRva_Enter = 0xD3B6F00u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_HPFINABKLOG = 0xD3B7390u;
    static constexpr ::std::uintptr_t kRva_EANGFFLOEJC = 0xD3B7200u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD3B75D0u;
    static constexpr int kSlot_LateUpdate = 5;
    static constexpr ::std::uintptr_t kRva_JMPDFFKJDJH = 0xD3B7630u;
    static constexpr ::std::uintptr_t kRva_Leave = 0xD3B7670u;
    static constexpr int kSlot_Leave = 6;
    static constexpr ::std::uintptr_t kRva_GetGamePhaseType = 0xD3B7850u;
    static constexpr int kSlot_GetGamePhaseType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMLNACNJAO_TypeDefinitionIndex = 63703u;
#pragma pack(push, 1)
class PIMLNACNJAO : public ::RPG::Client::LoginPhase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3B6E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3B6EA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Enter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xD3B6F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Boolean Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Enter() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HPFINABKLOG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPFINABKLOG { static constexpr ::std::uintptr_t rva = 0xD3B7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFINABKLOG"; using Fn = Fn_HPFINABKLOG; };
    ::System::Void HPFINABKLOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_HPFINABKLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_HPFINABKLOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EANGFFLOEJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EANGFFLOEJC { static constexpr ::std::uintptr_t rva = 0xD3B7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANGFFLOEJC"; using Fn = Fn_EANGFFLOEJC; };
    ::System::Void EANGFFLOEJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_EANGFFLOEJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_EANGFFLOEJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD3B75D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JMPDFFKJDJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMPDFFKJDJH { static constexpr ::std::uintptr_t rva = 0xD3B7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPDFFKJDJH"; using Fn = Fn_JMPDFFKJDJH; };
    ::System::Void JMPDFFKJDJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_JMPDFFKJDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_JMPDFFKJDJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Leave = ::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xD3B7670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Boolean Leave(::CFNBLNHMHGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_LEAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Leave(::CFNBLNHMHGO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetGamePhaseType = ::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamePhaseType { static constexpr ::std::uintptr_t rva = 0xD3B7850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetGamePhaseType"; using Fn = Fn_GetGamePhaseType; };
    ::RPG::Client::GamePhaseType GetGamePhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMLNACNJAO_GETGAMEPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMLNACNJAO_GETGAMEPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePhaseType CallVirtual_GetGamePhaseType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIMLNACNJAO) == 0x28, "PIMLNACNJAO size mismatch");
UNITYSDK_DIAG_POP
