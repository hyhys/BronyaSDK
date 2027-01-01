#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define IOEGIFFKBLG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEBDEA0)
#define IOEGIFFKBLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEBDFA0)
#define IOEGIFFKBLG_DOONENTER_OFFSET UNITYSDK_OFFSET(0xBEBE040)
#define IOEGIFFKBLG_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xBEBE0C0)

namespace offsets {
struct IOEGIFFKBLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63131u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOHNGOHDLEK = 0xA0u;
    static constexpr ::std::size_t kField_NLOIFCLPHAC = 0xA8u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0xB0u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0xB4u;
    static constexpr ::std::size_t kField_JAGLDFFBENK = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEBDEA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEBDFA0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xBEBE040u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xBEBE0C0u;
    static constexpr int kSlot_DoOnExit = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOEGIFFKBLG_TypeDefinitionIndex = 63131u;
#pragma pack(push, 1)
class IOEGIFFKBLG : public ::EDLDHDMLJDH {
public:
    ::System::String* LOHNGOHDLEK; // 0xA0
    ::GIPELBHHIHI* NLOIFCLPHAC; // 0xA8
    ::System::UInt32 JGGDKOCIEGH; // 0xB0
    ::System::UInt32 PEEFHNHDBMF; // 0xB4
    ::System::UInt32 JAGLDFFBENK; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEBDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::String* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOEGIFFKBLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOEGIFFKBLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEBDFA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOEGIFFKBLG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOEGIFFKBLG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xBEBE040u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOEGIFFKBLG_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOEGIFFKBLG_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xBEBE0C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOEGIFFKBLG_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOEGIFFKBLG_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOEGIFFKBLG) == 0xC0, "IOEGIFFKBLG size mismatch");
static_assert(offsetof(IOEGIFFKBLG, LOHNGOHDLEK) == 0xA0, "IOEGIFFKBLG.LOHNGOHDLEK offset mismatch");
static_assert(offsetof(IOEGIFFKBLG, NLOIFCLPHAC) == 0xA8, "IOEGIFFKBLG.NLOIFCLPHAC offset mismatch");
static_assert(offsetof(IOEGIFFKBLG, JGGDKOCIEGH) == 0xB0, "IOEGIFFKBLG.JGGDKOCIEGH offset mismatch");
static_assert(offsetof(IOEGIFFKBLG, PEEFHNHDBMF) == 0xB4, "IOEGIFFKBLG.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(IOEGIFFKBLG, JAGLDFFBENK) == 0xB8, "IOEGIFFKBLG.JAGLDFFBENK offset mismatch");
UNITYSDK_DIAG_POP
