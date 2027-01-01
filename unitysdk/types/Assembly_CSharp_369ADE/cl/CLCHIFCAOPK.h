#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLCHIFCAOPK_CTOR_OFFSET UNITYSDK_OFFSET(0xED47E90)
#define CLCHIFCAOPK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xED47DE0)
#define CLCHIFCAOPK_EHAIPFFJIKK_OFFSET UNITYSDK_OFFSET(0xED47EE0)
#define CLCHIFCAOPK_FHMHFKCILOI_OFFSET UNITYSDK_OFFSET(0xED48030)
#define CLCHIFCAOPK_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xED47EA0)
#define CLCHIFCAOPK_DPCOKBDIADP_OFFSET UNITYSDK_OFFSET(0xED48230)

namespace offsets {
struct CLCHIFCAOPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79690u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGDKHKENMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED47E90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xED47DE0u;
    static constexpr ::std::uintptr_t kRva_EHAIPFFJIKK = 0xED47EE0u;
    static constexpr ::std::uintptr_t kRva_FHMHFKCILOI = 0xED48030u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xED47EA0u;
    static constexpr ::std::uintptr_t kRva_DPCOKBDIADP = 0xED48230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLCHIFCAOPK_TypeDefinitionIndex = 79690u;
#pragma pack(push, 1)
class CLCHIFCAOPK : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatGameFlow* BEGDKHKENMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED47E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DiceCombat::DiceCombatGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCHIFCAOPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCHIFCAOPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CLCHIFCAOPK* (*)(::RPG::Client::DiceCombat::DiceCombatGameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xED47DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CLCHIFCAOPK* BPLPBPMEODA(::RPG::Client::DiceCombat::DiceCombatGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCHIFCAOPK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLCHIFCAOPK* (*)(::RPG::Client::DiceCombat::DiceCombatGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCHIFCAOPK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHAIPFFJIKK = ::RPG::Client::LuaUIGameFlowContext* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatUIType, const ::MethodInfo*);
    struct Hook_EHAIPFFJIKK { static constexpr ::std::uintptr_t rva = 0xED47EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAIPFFJIKK"; using Fn = Fn_EHAIPFFJIKK; };
    ::RPG::Client::LuaUIGameFlowContext* EHAIPFFJIKK(::RPG::Client::DiceCombat::DiceCombatUIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCHIFCAOPK_EHAIPFFJIKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIGameFlowContext* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCHIFCAOPK_EHAIPFFJIKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHMHFKCILOI = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatUIType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FHMHFKCILOI { static constexpr ::std::uintptr_t rva = 0xED48030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMHFKCILOI"; using Fn = Fn_FHMHFKCILOI; };
    ::RPG::Client::Promises::IPromise* FHMHFKCILOI(::RPG::Client::DiceCombat::DiceCombatUIType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCHIFCAOPK_FHMHFKCILOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatUIType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCHIFCAOPK_FHMHFKCILOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xED47EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCHIFCAOPK_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCHIFCAOPK_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPCOKBDIADP = ::System::String* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatUIType, const ::MethodInfo*);
    struct Hook_DPCOKBDIADP { static constexpr ::std::uintptr_t rva = 0xED48230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCOKBDIADP"; using Fn = Fn_DPCOKBDIADP; };
    ::System::String* DPCOKBDIADP(::RPG::Client::DiceCombat::DiceCombatUIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCHIFCAOPK_DPCOKBDIADP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCHIFCAOPK_DPCOKBDIADP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLCHIFCAOPK) == 0x18, "CLCHIFCAOPK size mismatch");
static_assert(offsetof(CLCHIFCAOPK, BEGDKHKENMF) == 0x10, "CLCHIFCAOPK.BEGDKHKENMF offset mismatch");
UNITYSDK_DIAG_POP
