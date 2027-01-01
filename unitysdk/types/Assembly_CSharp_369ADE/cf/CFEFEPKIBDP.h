#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFEFEPKIBDP_CTOR_OFFSET UNITYSDK_OFFSET(0xDD7CD70)
#define CFEFEPKIBDP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDD7CFF0)
#define CFEFEPKIBDP_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xDD7D1E0)
#define CFEFEPKIBDP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDD7D440)
#define CFEFEPKIBDP_KEAFKKMLOKE_OFFSET UNITYSDK_OFFSET(0xDD7D230)
#define CFEFEPKIBDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD7D520)

namespace offsets {
struct CFEFEPKIBDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83120u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPLGCJPLIKH = 0x10u;
    static constexpr ::std::size_t kField_IAIHPPPOMFD = 0x18u;
    static constexpr ::std::size_t kField_DDCEKHJGMMJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD7CD70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDD7CFF0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xDD7D1E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDD7D440u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KEAFKKMLOKE = 0xDD7D230u;
    static constexpr int kSlot_KEAFKKMLOKE = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD7D520u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFEFEPKIBDP_TypeDefinitionIndex = 83120u;
#pragma pack(push, 1)
class CFEFEPKIBDP : public ::Il2CppObject {
public:
    using u_u_c = ::CFEFEPKIBDP__u_u_c;
    ::NOKCGCNICDJ* IPLGCJPLIKH; // 0x10
    ::Il2CppDictionary<::RPG::Client::Prop::ChimeraPreparationState, ::RPG::Client::Prop::ChimeraPreparationStateControllerBase*>* IAIHPPPOMFD; // 0x18
    ::RPG::Client::Prop::ChimeraPreparationStateControllerBase* DDCEKHJGMMJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimeraPreparationStateControllerBase*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD7CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::Prop::ChimeraPreparationStateControllerBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimeraPreparationStateControllerBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDD7CFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xDD7D1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::RPG::Client::Prop::ChimeraPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::RPG::Client::Prop::ChimeraPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDD7D440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KEAFKKMLOKE = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*);
    struct Hook_KEAFKKMLOKE { static constexpr ::std::uintptr_t rva = 0xDD7D230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KEAFKKMLOKE"; using Fn = Fn_KEAFKKMLOKE; };
    ::System::Void KEAFKKMLOKE(::RPG::Client::Prop::ChimeraPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_KEAFKKMLOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_KEAFKKMLOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KEAFKKMLOKE(::RPG::Client::Prop::ChimeraPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD7D520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFEFEPKIBDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFEFEPKIBDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFEFEPKIBDP) == 0x28, "CFEFEPKIBDP size mismatch");
static_assert(offsetof(CFEFEPKIBDP, IPLGCJPLIKH) == 0x10, "CFEFEPKIBDP.IPLGCJPLIKH offset mismatch");
static_assert(offsetof(CFEFEPKIBDP, IAIHPPPOMFD) == 0x18, "CFEFEPKIBDP.IAIHPPPOMFD offset mismatch");
static_assert(offsetof(CFEFEPKIBDP, DDCEKHJGMMJ) == 0x20, "CFEFEPKIBDP.DDCEKHJGMMJ offset mismatch");
UNITYSDK_DIAG_POP
