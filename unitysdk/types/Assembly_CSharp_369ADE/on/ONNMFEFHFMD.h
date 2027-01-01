#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePlayLockTargetFunc.h"

#define ONNMFEFHFMD_CTOR_OFFSET UNITYSDK_OFFSET(0xD062230)
#define ONNMFEFHFMD_LOCK_OFFSET UNITYSDK_OFFSET(0xD062240)
#define ONNMFEFHFMD_UNLOCK_OFFSET UNITYSDK_OFFSET(0xD062390)
#define ONNMFEFHFMD_REFRESHLOCK_OFFSET UNITYSDK_OFFSET(0xD062490)
#define ONNMFEFHFMD_IHCMPLNLICP_OFFSET UNITYSDK_OFFSET(0xD062670)

namespace offsets {
struct ONNMFEFHFMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78174u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD062230u;
    static constexpr ::std::uintptr_t kRva_Lock = 0xD062240u;
    static constexpr int kSlot_Lock = 4;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xD062390u;
    static constexpr int kSlot_Unlock = 5;
    static constexpr ::std::uintptr_t kRva_RefreshLock = 0xD062490u;
    static constexpr int kSlot_RefreshLock = 6;
    static constexpr ::std::uintptr_t kRva_IHCMPLNLICP = 0xD062670u;
    static constexpr int kSlot_IHCMPLNLICP = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONNMFEFHFMD_TypeDefinitionIndex = 78174u;
#pragma pack(push, 1)
class ONNMFEFHFMD : public ::RPG::Client::GamePlayLockTargetFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD062230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNMFEFHFMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNMFEFHFMD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0xD062240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNMFEFHFMD_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNMFEFHFMD_LOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Lock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xD062390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNMFEFHFMD_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNMFEFHFMD_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RefreshLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLock { static constexpr ::std::uintptr_t rva = 0xD062490u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RefreshLock"; using Fn = Fn_RefreshLock; };
    ::System::Void RefreshLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNMFEFHFMD_REFRESHLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNMFEFHFMD_REFRESHLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshLock() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IHCMPLNLICP = ::RPG::Client::GamePlayLockTarget (*)(void*, const ::MethodInfo*);
    struct Hook_IHCMPLNLICP { static constexpr ::std::uintptr_t rva = 0xD062670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IHCMPLNLICP"; using Fn = Fn_IHCMPLNLICP; };
    ::RPG::Client::GamePlayLockTarget IHCMPLNLICP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNMFEFHFMD_IHCMPLNLICP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePlayLockTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNMFEFHFMD_IHCMPLNLICP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePlayLockTarget CallVirtual_IHCMPLNLICP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePlayLockTarget>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONNMFEFHFMD) == 0x28, "ONNMFEFHFMD size mismatch");
UNITYSDK_DIAG_POP
