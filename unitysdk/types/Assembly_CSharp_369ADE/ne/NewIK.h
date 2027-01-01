#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NewSolverManager.h"

#define RPG_CLIENT_FULLBODY_NEWIK_CTOR_OFFSET UNITYSDK_OFFSET(0xE39D530)
#define RPG_CLIENT_FULLBODY_NEWIK_EFLLCMNJGPC_OFFSET UNITYSDK_OFFSET(0xE39D170)
#define RPG_CLIENT_FULLBODY_NEWIK_NHEEOHLLJMB_OFFSET UNITYSDK_OFFSET(0xE39D2C0)
#define RPG_CLIENT_FULLBODY_NEWIK_KPKDAIGMCHM_OFFSET UNITYSDK_OFFSET(0xE39D3C0)

namespace RPG::Client::FullBody {
namespace offsets {
struct NewIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77664u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39D530u;
    static constexpr ::std::uintptr_t kRva_EFLLCMNJGPC = 0xE39D170u;
    static constexpr int kSlot_EFLLCMNJGPC = 5;
    static constexpr ::std::uintptr_t kRva_NHEEOHLLJMB = 0xE39D2C0u;
    static constexpr int kSlot_NHEEOHLLJMB = 4;
    static constexpr ::std::uintptr_t kRva_KPKDAIGMCHM = 0xE39D3C0u;
    static constexpr int kSlot_KPKDAIGMCHM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewIK_TypeDefinitionIndex = 77664u;
#pragma pack(push, 1)
class NewIK : public ::RPG::Client::FullBody::NewSolverManager {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFLLCMNJGPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFLLCMNJGPC { static constexpr ::std::uintptr_t rva = 0xE39D170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EFLLCMNJGPC"; using Fn = Fn_EFLLCMNJGPC; };
    ::System::Void EFLLCMNJGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWIK_EFLLCMNJGPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWIK_EFLLCMNJGPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFLLCMNJGPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NHEEOHLLJMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHEEOHLLJMB { static constexpr ::std::uintptr_t rva = 0xE39D2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NHEEOHLLJMB"; using Fn = Fn_NHEEOHLLJMB; };
    ::System::Void NHEEOHLLJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWIK_NHEEOHLLJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWIK_NHEEOHLLJMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NHEEOHLLJMB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPKDAIGMCHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPKDAIGMCHM { static constexpr ::std::uintptr_t rva = 0xE39D3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPKDAIGMCHM"; using Fn = Fn_KPKDAIGMCHM; };
    ::System::Void KPKDAIGMCHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_NEWIK_KPKDAIGMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_NEWIK_KPKDAIGMCHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKDAIGMCHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewIK) == 0x38, "NewIK size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
