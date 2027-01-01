#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define JKPNKNCHGOD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1443D0)
#define JKPNKNCHGOD_APPLY_OFFSET UNITYSDK_OFFSET(0xC1443E0)
#define JKPNKNCHGOD_COMBINE_OFFSET UNITYSDK_OFFSET(0xC144590)
#define JKPNKNCHGOD_RESET_OFFSET UNITYSDK_OFFSET(0xC144730)

namespace offsets {
struct JKPNKNCHGOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78689u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1443D0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xC1443E0u;
    static constexpr int kSlot_Apply = 4;
    static constexpr ::std::uintptr_t kRva_Combine = 0xC144590u;
    static constexpr int kSlot_Combine = 5;
    static constexpr ::std::uintptr_t kRva_Reset = 0xC144730u;
    static constexpr int kSlot_Reset = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKPNKNCHGOD_TypeDefinitionIndex = 78689u;
#pragma pack(push, 1)
class JKPNKNCHGOD : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal AIKAPJELHNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1443D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPNKNCHGOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPNKNCHGOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xC1443E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal Apply(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPNKNCHGOD_APPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPNKNCHGOD_APPLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CallVirtual_Apply(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Combine = ::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0xC144590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    ::Il2CppObject* Combine(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPNKNCHGOD_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPNKNCHGOD_COMBINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Combine(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xC144730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPNKNCHGOD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPNKNCHGOD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKPNKNCHGOD) == 0x28, "JKPNKNCHGOD size mismatch");
static_assert(offsetof(JKPNKNCHGOD, AIKAPJELHNK) == 0x10, "JKPNKNCHGOD.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
