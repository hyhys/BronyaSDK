#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEDIDMLGBGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5460B0)
#define AEDIDMLGBGE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E545FB0)
#define AEDIDMLGBGE_ISMATCHIMPL_OFFSET UNITYSDK_OFFSET(0x1E546130)

namespace offsets {
struct AEDIDMLGBGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38999u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBIMCDKJMMG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5460B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E545FB0u;
    static constexpr ::std::uintptr_t kRva_IsMatchImpl = 0x1E546130u;
    static constexpr int kSlot_IsMatchImpl = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEDIDMLGBGE_TypeDefinitionIndex = 38999u;
#pragma pack(push, 1)
class AEDIDMLGBGE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::Il2CppList<::AJFCABOOKCA*>* HBIMCDKJMMG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceOrPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5460B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceOrPredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDIDMLGBGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceOrPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDIDMLGBGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AEDIDMLGBGE* (*)(::RPG::GameCore::CakeRaceOrPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E545FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AEDIDMLGBGE* BPLPBPMEODA(::RPG::GameCore::CakeRaceOrPredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDIDMLGBGE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEDIDMLGBGE* (*)(::RPG::GameCore::CakeRaceOrPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDIDMLGBGE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatchImpl = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_IsMatchImpl { static constexpr ::std::uintptr_t rva = 0x1E546130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsMatchImpl"; using Fn = Fn_IsMatchImpl; };
    ::System::Boolean IsMatchImpl(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDIDMLGBGE_ISMATCHIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDIDMLGBGE_ISMATCHIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMatchImpl(::IFBFJDCECML* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEDIDMLGBGE) == 0x28, "AEDIDMLGBGE size mismatch");
static_assert(offsetof(AEDIDMLGBGE, HBIMCDKJMMG) == 0x20, "AEDIDMLGBGE.HBIMCDKJMMG offset mismatch");
UNITYSDK_DIAG_POP
