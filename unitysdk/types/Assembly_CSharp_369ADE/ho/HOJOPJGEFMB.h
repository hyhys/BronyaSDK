#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePlayLockTargetFunc.h"

#define HOJOPJGEFMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1789D1B0)
#define HOJOPJGEFMB_LOCK_OFFSET UNITYSDK_OFFSET(0x1789D1C0)
#define HOJOPJGEFMB_UNLOCK_OFFSET UNITYSDK_OFFSET(0x1789D320)
#define HOJOPJGEFMB_ADCKADDFMKE_OFFSET UNITYSDK_OFFSET(0x1789D210)

namespace offsets {
struct HOJOPJGEFMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78172u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789D1B0u;
    static constexpr ::std::uintptr_t kRva_Lock = 0x1789D1C0u;
    static constexpr int kSlot_Lock = 4;
    static constexpr ::std::uintptr_t kRva_Unlock = 0x1789D320u;
    static constexpr int kSlot_Unlock = 5;
    static constexpr ::std::uintptr_t kRva_ADCKADDFMKE = 0x1789D210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOJOPJGEFMB_TypeDefinitionIndex = 78172u;
#pragma pack(push, 1)
class HOJOPJGEFMB : public ::RPG::Client::GamePlayLockTargetFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJOPJGEFMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJOPJGEFMB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0x1789D1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJOPJGEFMB_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJOPJGEFMB_LOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Lock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0x1789D320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJOPJGEFMB_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJOPJGEFMB_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ADCKADDFMKE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ADCKADDFMKE { static constexpr ::std::uintptr_t rva = 0x1789D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCKADDFMKE"; using Fn = Fn_ADCKADDFMKE; };
    ::System::Void ADCKADDFMKE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJOPJGEFMB_ADCKADDFMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJOPJGEFMB_ADCKADDFMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOJOPJGEFMB) == 0x28, "HOJOPJGEFMB size mismatch");
UNITYSDK_DIAG_POP
