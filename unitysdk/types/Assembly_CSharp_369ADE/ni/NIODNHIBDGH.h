#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePlayLockTargetFunc.h"

#define NIODNHIBDGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC95AD0)
#define NIODNHIBDGH_LOCK_OFFSET UNITYSDK_OFFSET(0xCC95AE0)
#define NIODNHIBDGH_UNLOCK_OFFSET UNITYSDK_OFFSET(0xCC95BD0)
#define NIODNHIBDGH_ADCKADDFMKE_OFFSET UNITYSDK_OFFSET(0xCC95B30)

namespace offsets {
struct NIODNHIBDGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78184u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC95AD0u;
    static constexpr ::std::uintptr_t kRva_Lock = 0xCC95AE0u;
    static constexpr int kSlot_Lock = 4;
    static constexpr ::std::uintptr_t kRva_Unlock = 0xCC95BD0u;
    static constexpr int kSlot_Unlock = 5;
    static constexpr ::std::uintptr_t kRva_ADCKADDFMKE = 0xCC95B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIODNHIBDGH_TypeDefinitionIndex = 78184u;
#pragma pack(push, 1)
class NIODNHIBDGH : public ::RPG::Client::GamePlayLockTargetFunc {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC95AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIODNHIBDGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIODNHIBDGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0xCC95AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    ::System::Void Lock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIODNHIBDGH_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIODNHIBDGH_LOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Lock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Unlock = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0xCC95BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    ::System::Void Unlock(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIODNHIBDGH_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIODNHIBDGH_UNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unlock(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ADCKADDFMKE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ADCKADDFMKE { static constexpr ::std::uintptr_t rva = 0xCC95B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCKADDFMKE"; using Fn = Fn_ADCKADDFMKE; };
    ::System::Void ADCKADDFMKE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIODNHIBDGH_ADCKADDFMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIODNHIBDGH_ADCKADDFMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIODNHIBDGH) == 0x28, "NIODNHIBDGH size mismatch");
UNITYSDK_DIAG_POP
