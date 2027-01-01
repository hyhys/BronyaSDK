#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePlayLockTargetFunc.h"

#define ALJMGGJLOEE_CTOR_OFFSET UNITYSDK_OFFSET(0x170863D0)
#define ALJMGGJLOEE_LOCK_OFFSET UNITYSDK_OFFSET(0x170863E0)
#define ALJMGGJLOEE_UNLOCK_OFFSET UNITYSDK_OFFSET(0x17086860)
#define ALJMGGJLOEE_CLDGDEAJKMN_OFFSET UNITYSDK_OFFSET(0x17086AA0)
#define ALJMGGJLOEE_GHONNAKAGDB_OFFSET UNITYSDK_OFFSET(0x170865D0)

namespace offsets {
struct ALJMGGJLOEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78171u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170863D0u;
    static constexpr ::std::uintptr_t kRva_Lock = 0x170863E0u;
    static constexpr int kSlot_Lock = 4;
    static constexpr ::std::uintptr_t kRva_Unlock = 0x17086860u;
    static constexpr int kSlot_Unlock = 5;
    static constexpr ::std::uintptr_t kRva_CLDGDEAJKMN = 0x17086AA0u;
    static constexpr ::std::uintptr_t kRva_GHONNAKAGDB = 0x170865D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALJMGGJLOEE_TypeDefinitionIndex = 78171u;
#pragma pack(push, 1)
class ALJMGGJLOEE : public ::RPG::Client::GamePlayLockTargetFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170863D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALJMGGJLOEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALJMGGJLOEE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0x170863E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALJMGGJLOEE_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALJMGGJLOEE_LOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Lock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0x17086860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALJMGGJLOEE_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALJMGGJLOEE_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLDGDEAJKMN = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_CLDGDEAJKMN { static constexpr ::std::uintptr_t rva = 0x17086AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDGDEAJKMN"; using Fn = Fn_CLDGDEAJKMN; };
    ::System::Void CLDGDEAJKMN(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALJMGGJLOEE_CLDGDEAJKMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALJMGGJLOEE_CLDGDEAJKMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHONNAKAGDB = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_GHONNAKAGDB { static constexpr ::std::uintptr_t rva = 0x170865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHONNAKAGDB"; using Fn = Fn_GHONNAKAGDB; };
    ::RPG::GameCore::GameWorld* GHONNAKAGDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALJMGGJLOEE_GHONNAKAGDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALJMGGJLOEE_GHONNAKAGDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALJMGGJLOEE) == 0x28, "ALJMGGJLOEE size mismatch");
UNITYSDK_DIAG_POP
