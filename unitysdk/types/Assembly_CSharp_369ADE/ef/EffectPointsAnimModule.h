#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECTPOINTSANIMMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE06F260)
#define RPG_CLIENT_EFFECTPOINTSANIMMODULE_MEJPCPBPMNM_OFFSET UNITYSDK_OFFSET(0xE06F1C0)
#define RPG_CLIENT_EFFECTPOINTSANIMMODULE_KEDAJPMCGOE_OFFSET UNITYSDK_OFFSET(0xE06F210)

namespace RPG::Client {
namespace offsets {
struct EffectPointsAnimModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73819u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE06F260u;
    static constexpr ::std::uintptr_t kRva_MEJPCPBPMNM = 0xE06F1C0u;
    static constexpr int kSlot_MEJPCPBPMNM = 4;
    static constexpr ::std::uintptr_t kRva_KEDAJPMCGOE = 0xE06F210u;
    static constexpr int kSlot_KEDAJPMCGOE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectPointsAnimModule_TypeDefinitionIndex = 73819u;
#pragma pack(push, 1)
class EffectPointsAnimModule : public ::Il2CppObject {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE06F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPOINTSANIMMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPOINTSANIMMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJPCPBPMNM = ::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*);
    struct Hook_MEJPCPBPMNM { static constexpr ::std::uintptr_t rva = 0xE06F1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MEJPCPBPMNM"; using Fn = Fn_MEJPCPBPMNM; };
    ::System::Void MEJPCPBPMNM(::CEFCMPKCMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPOINTSANIMMODULE_MEJPCPBPMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPOINTSANIMMODULE_MEJPCPBPMNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MEJPCPBPMNM(::CEFCMPKCMAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KEDAJPMCGOE = ::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*);
    struct Hook_KEDAJPMCGOE { static constexpr ::std::uintptr_t rva = 0xE06F210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KEDAJPMCGOE"; using Fn = Fn_KEDAJPMCGOE; };
    ::System::Void KEDAJPMCGOE(::CEFCMPKCMAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECTPOINTSANIMMODULE_KEDAJPMCGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFCMPKCMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECTPOINTSANIMMODULE_KEDAJPMCGOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KEDAJPMCGOE(::CEFCMPKCMAF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectPointsAnimModule) == 0x18, "EffectPointsAnimModule size mismatch");
static_assert(offsetof(EffectPointsAnimModule, Enabled) == 0x10, "EffectPointsAnimModule.Enabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
