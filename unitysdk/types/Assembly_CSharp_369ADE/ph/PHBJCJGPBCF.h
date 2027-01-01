#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PHBJCJGPBCF_CTOR_OFFSET UNITYSDK_OFFSET(0xD377C50)
#define PHBJCJGPBCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD377D10)
#define PHBJCJGPBCF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD377DE0)
#define PHBJCJGPBCF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD377E30)
#define PHBJCJGPBCF_TICK_OFFSET UNITYSDK_OFFSET(0xD377EE0)

namespace offsets {
struct PHBJCJGPBCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58140u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x30u;
    static constexpr ::std::size_t kField_EFKCJMFANEB = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD377C50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD377D10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD377DE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD377E30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD377EE0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHBJCJGPBCF_TypeDefinitionIndex = 58140u;
#pragma pack(push, 1)
class PHBJCJGPBCF : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::WaitDynamicSkillButtonInput* OFKGLJOAMLD; // 0x28
    ::System::Single DKOFFPPGEFI; // 0x30
    ::System::Single EFKCJMFANEB; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitDynamicSkillButtonInput*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD377C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitDynamicSkillButtonInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBJCJGPBCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitDynamicSkillButtonInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBJCJGPBCF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD377D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBJCJGPBCF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBJCJGPBCF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD377DE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBJCJGPBCF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBJCJGPBCF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD377E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBJCJGPBCF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBJCJGPBCF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD377EE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBJCJGPBCF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBJCJGPBCF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHBJCJGPBCF) == 0x38, "PHBJCJGPBCF size mismatch");
static_assert(offsetof(PHBJCJGPBCF, LLHKOFLJFCH) == 0x18, "PHBJCJGPBCF.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(PHBJCJGPBCF, DDDNLILNMKA) == 0x20, "PHBJCJGPBCF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PHBJCJGPBCF, OFKGLJOAMLD) == 0x28, "PHBJCJGPBCF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PHBJCJGPBCF, DKOFFPPGEFI) == 0x30, "PHBJCJGPBCF.DKOFFPPGEFI offset mismatch");
static_assert(offsetof(PHBJCJGPBCF, EFKCJMFANEB) == 0x34, "PHBJCJGPBCF.EFKCJMFANEB offset mismatch");
UNITYSDK_DIAG_POP
