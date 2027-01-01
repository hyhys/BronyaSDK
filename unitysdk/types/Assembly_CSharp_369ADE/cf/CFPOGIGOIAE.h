#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define CFPOGIGOIAE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0019C0)
#define CFPOGIGOIAE_LCOLEONJABD_OFFSET UNITYSDK_OFFSET(0xE001A10)
#define CFPOGIGOIAE_OGDLIGJHAON_OFFSET UNITYSDK_OFFSET(0xE001B80)
#define CFPOGIGOIAE_FPCPOBPOMHA_OFFSET UNITYSDK_OFFSET(0xE001C20)

namespace offsets {
struct CFPOGIGOIAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65246u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLDCGGEPFG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0019C0u;
    static constexpr ::std::uintptr_t kRva_LCOLEONJABD = 0xE001A10u;
    static constexpr ::std::uintptr_t kRva_OGDLIGJHAON = 0xE001B80u;
    static constexpr ::std::uintptr_t kRva_FPCPOBPOMHA = 0xE001C20u;
    static constexpr int kSlot_FPCPOBPOMHA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPOGIGOIAE_TypeDefinitionIndex = 65246u;
#pragma pack(push, 1)
class CFPOGIGOIAE : public ::BHPMNMMGLHI {
public:
    ::IPCGKDGGJHM* EDLDCGGEPFG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IPCGKDGGJHM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPCGKDGGJHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPOGIGOIAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPCGKDGGJHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPOGIGOIAE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCOLEONJABD = ::System::Void (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState, const ::MethodInfo*);
    struct Hook_LCOLEONJABD { static constexpr ::std::uintptr_t rva = 0xE001A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOLEONJABD"; using Fn = Fn_LCOLEONJABD; };
    ::System::Void LCOLEONJABD(::JBFAFOGGBCA* a1, ::RPG::AvatarSystem::AvatarGlobalBuffState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPOGIGOIAE_LCOLEONJABD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPOGIGOIAE_LCOLEONJABD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGDLIGJHAON = ::System::Void (*)(void*, ::IPMDPMECLCP*, const ::MethodInfo*);
    struct Hook_OGDLIGJHAON { static constexpr ::std::uintptr_t rva = 0xE001B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGDLIGJHAON"; using Fn = Fn_OGDLIGJHAON; };
    ::System::Void OGDLIGJHAON(::IPMDPMECLCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPOGIGOIAE_OGDLIGJHAON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPMDPMECLCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPOGIGOIAE_OGDLIGJHAON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPCPOBPOMHA = ::System::Void (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState, const ::MethodInfo*);
    struct Hook_FPCPOBPOMHA { static constexpr ::std::uintptr_t rva = 0xE001C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FPCPOBPOMHA"; using Fn = Fn_FPCPOBPOMHA; };
    ::System::Void FPCPOBPOMHA(::JBFAFOGGBCA* a1, ::RPG::AvatarSystem::AvatarGlobalBuffState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPOGIGOIAE_FPCPOBPOMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBFAFOGGBCA*, ::RPG::AvatarSystem::AvatarGlobalBuffState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPOGIGOIAE_FPCPOBPOMHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FPCPOBPOMHA(::JBFAFOGGBCA* a1, ::RPG::AvatarSystem::AvatarGlobalBuffState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPOGIGOIAE) == 0x28, "CFPOGIGOIAE size mismatch");
static_assert(offsetof(CFPOGIGOIAE, EDLDCGGEPFG) == 0x20, "CFPOGIGOIAE.EDLDCGGEPFG offset mismatch");
UNITYSDK_DIAG_POP
