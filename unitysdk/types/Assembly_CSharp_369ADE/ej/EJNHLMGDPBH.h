#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define EJNHLMGDPBH_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF6770)
#define EJNHLMGDPBH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x16EF67F0)

namespace offsets {
struct EJNHLMGDPBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78930u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODEIMPNDAEF = 0x20u;
    static constexpr ::std::size_t kField_CIPONGCFEJP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF6770u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x16EF67F0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJNHLMGDPBH_TypeDefinitionIndex = 78930u;
#pragma pack(push, 1)
class EJNHLMGDPBH : public ::MLKDDLHNNHH {
public:
    ::Il2CppList<::System::UInt32>* ODEIMPNDAEF; // 0x20
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* CIPONGCFEJP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNHLMGDPBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNHLMGDPBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x16EF67F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNHLMGDPBH_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNHLMGDPBH_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJNHLMGDPBH) == 0x30, "EJNHLMGDPBH size mismatch");
static_assert(offsetof(EJNHLMGDPBH, ODEIMPNDAEF) == 0x20, "EJNHLMGDPBH.ODEIMPNDAEF offset mismatch");
static_assert(offsetof(EJNHLMGDPBH, CIPONGCFEJP) == 0x28, "EJNHLMGDPBH.CIPONGCFEJP offset mismatch");
UNITYSDK_DIAG_POP
