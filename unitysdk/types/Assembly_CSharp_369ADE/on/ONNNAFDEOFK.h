#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONNNAFDEOFK_CTOR_OFFSET UNITYSDK_OFFSET(0xD0626B0)
#define ONNNAFDEOFK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD062770)
#define ONNNAFDEOFK_OADHPNNGBGL_OFFSET UNITYSDK_OFFSET(0xD062950)
#define ONNNAFDEOFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD062CF0)

namespace offsets {
struct ONNNAFDEOFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57620u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0626B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD062770u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OADHPNNGBGL = 0xD062950u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD062CF0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONNNAFDEOFK_TypeDefinitionIndex = 57620u;
#pragma pack(push, 1)
class ONNNAFDEOFK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RemoveModifierByBehaviorFlag*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0626B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RemoveModifierByBehaviorFlag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNNAFDEOFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RemoveModifierByBehaviorFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNNAFDEOFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD062770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNNAFDEOFK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNNAFDEOFK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OADHPNNGBGL = ::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_OADHPNNGBGL { static constexpr ::std::uintptr_t rva = 0xD062950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OADHPNNGBGL"; using Fn = Fn_OADHPNNGBGL; };
    ::System::Void OADHPNNGBGL(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNNAFDEOFK_OADHPNNGBGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNNAFDEOFK_OADHPNNGBGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD062CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNNAFDEOFK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNNAFDEOFK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONNNAFDEOFK) == 0x30, "ONNNAFDEOFK size mismatch");
static_assert(offsetof(ONNNAFDEOFK, LLHKOFLJFCH) == 0x28, "ONNNAFDEOFK.LLHKOFLJFCH offset mismatch");
UNITYSDK_DIAG_POP
