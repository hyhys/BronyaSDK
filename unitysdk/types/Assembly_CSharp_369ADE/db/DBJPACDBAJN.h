#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePlayLockTargetFunc.h"

#define DBJPACDBAJN_CTOR_OFFSET UNITYSDK_OFFSET(0xF842140)
#define DBJPACDBAJN_LOCK_OFFSET UNITYSDK_OFFSET(0xF842150)
#define DBJPACDBAJN_UNLOCK_OFFSET UNITYSDK_OFFSET(0xF8422D0)
#define DBJPACDBAJN_DNODEONNPEM_OFFSET UNITYSDK_OFFSET(0xF8421C0)

namespace offsets {
struct DBJPACDBAJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78166u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF842140u;
    static constexpr ::std::uintptr_t kRva_Lock = 0xF842150u;
    static constexpr int kSlot_Lock = 4;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xF8422D0u;
    static constexpr int kSlot_Unlock = 5;
    static constexpr ::std::uintptr_t kRva_DNODEONNPEM = 0xF8421C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBJPACDBAJN_TypeDefinitionIndex = 78166u;
#pragma pack(push, 1)
class DBJPACDBAJN : public ::RPG::Client::GamePlayLockTargetFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF842140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJPACDBAJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJPACDBAJN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0xF842150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJPACDBAJN_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJPACDBAJN_LOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Lock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xF8422D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJPACDBAJN_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJPACDBAJN_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DNODEONNPEM = ::RPG::Client::AdventurePhase* (*)(void*, const ::MethodInfo*);
    struct Hook_DNODEONNPEM { static constexpr ::std::uintptr_t rva = 0xF8421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNODEONNPEM"; using Fn = Fn_DNODEONNPEM; };
    ::RPG::Client::AdventurePhase* DNODEONNPEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJPACDBAJN_DNODEONNPEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventurePhase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJPACDBAJN_DNODEONNPEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBJPACDBAJN) == 0x28, "DBJPACDBAJN size mismatch");
UNITYSDK_DIAG_POP
