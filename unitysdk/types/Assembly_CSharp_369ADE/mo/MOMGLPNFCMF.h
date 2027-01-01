#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePlayLockTargetFunc.h"

#define MOMGLPNFCMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA8EC50)
#define MOMGLPNFCMF_LOCK_OFFSET UNITYSDK_OFFSET(0xCA8EC60)
#define MOMGLPNFCMF_UNLOCK_OFFSET UNITYSDK_OFFSET(0xCA8F190)
#define MOMGLPNFCMF_CLDGDEAJKMN_OFFSET UNITYSDK_OFFSET(0xCA8F5D0)
#define MOMGLPNFCMF_KGIBFLJLCNN_OFFSET UNITYSDK_OFFSET(0xCA8F0A0)

namespace offsets {
struct MOMGLPNFCMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78168u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA8EC50u;
    static constexpr ::std::uintptr_t kRva_Lock = 0xCA8EC60u;
    static constexpr int kSlot_Lock = 4;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xCA8F190u;
    static constexpr int kSlot_Unlock = 5;
    static constexpr ::std::uintptr_t kRva_CLDGDEAJKMN = 0xCA8F5D0u;
    static constexpr ::std::uintptr_t kRva_KGIBFLJLCNN = 0xCA8F0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOMGLPNFCMF_TypeDefinitionIndex = 78168u;
#pragma pack(push, 1)
class MOMGLPNFCMF : public ::RPG::Client::GamePlayLockTargetFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA8EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMGLPNFCMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMGLPNFCMF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0xCA8EC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMGLPNFCMF_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMGLPNFCMF_LOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Lock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xCA8F190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMGLPNFCMF_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMGLPNFCMF_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLDGDEAJKMN = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_CLDGDEAJKMN { static constexpr ::std::uintptr_t rva = 0xCA8F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLDGDEAJKMN"; using Fn = Fn_CLDGDEAJKMN; };
    ::System::Void CLDGDEAJKMN(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMGLPNFCMF_CLDGDEAJKMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMGLPNFCMF_CLDGDEAJKMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGIBFLJLCNN = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGIBFLJLCNN { static constexpr ::std::uintptr_t rva = 0xCA8F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGIBFLJLCNN"; using Fn = Fn_KGIBFLJLCNN; };
    static ::System::Void KGIBFLJLCNN(::RPG::GameCore::GameWorld* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMGLPNFCMF_KGIBFLJLCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMGLPNFCMF_KGIBFLJLCNN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOMGLPNFCMF) == 0x28, "MOMGLPNFCMF size mismatch");
UNITYSDK_DIAG_POP
