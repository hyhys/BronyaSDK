#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNCOBGDFBDM_CTOR_OFFSET UNITYSDK_OFFSET(0xC196040)
#define JNCOBGDFBDM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC196060)

namespace offsets {
struct JNCOBGDFBDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85864u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHBFNKIFLNN = 0x10u;
    static constexpr ::std::size_t kField_JNBGEJAAMEG = 0x18u;
    static constexpr ::std::size_t kField_ILMLNDPKFNO = 0x20u;
    static constexpr ::std::size_t kField_KMPBGOHKMAO = 0x28u;
    static constexpr ::std::size_t kField_BNIJMCMIILO = 0x30u;
    static constexpr ::std::size_t kField_DEEMJACOGII = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC196040u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC196060u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNCOBGDFBDM_TypeDefinitionIndex = 85864u;
#pragma pack(push, 1)
class JNCOBGDFBDM : public ::Il2CppObject {
public:
    ::PEAFBFCPFCC* MHBFNKIFLNN; // 0x10
    ::DEGELHCLDJB* JNBGEJAAMEG; // 0x18
    ::FAODCLALLME* ILMLNDPKFNO; // 0x20
    ::EBMNAMMEFKB* KMPBGOHKMAO; // 0x28
    ::BOKKFAJCOLI* BNIJMCMIILO; // 0x30
    ::FEIPLKMMIOI* DEEMJACOGII; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEGELHCLDJB*, ::FEIPLKMMIOI*, ::BOKKFAJCOLI*, ::PEAFBFCPFCC*, ::FAODCLALLME*, ::EBMNAMMEFKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC196040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEGELHCLDJB* a1, ::FEIPLKMMIOI* a2, ::BOKKFAJCOLI* a3, ::PEAFBFCPFCC* a4, ::FAODCLALLME* a5, ::EBMNAMMEFKB* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCOBGDFBDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEGELHCLDJB*, ::FEIPLKMMIOI*, ::BOKKFAJCOLI*, ::PEAFBFCPFCC*, ::FAODCLALLME*, ::EBMNAMMEFKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCOBGDFBDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC196060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* BPLPBPMEODA(::HKAJMEMCBLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCOBGDFBDM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* (*)(void*, ::HKAJMEMCBLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCOBGDFBDM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* CallVirtual_BPLPBPMEODA(::HKAJMEMCBLC* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNCOBGDFBDM) == 0x40, "JNCOBGDFBDM size mismatch");
static_assert(offsetof(JNCOBGDFBDM, MHBFNKIFLNN) == 0x10, "JNCOBGDFBDM.MHBFNKIFLNN offset mismatch");
static_assert(offsetof(JNCOBGDFBDM, JNBGEJAAMEG) == 0x18, "JNCOBGDFBDM.JNBGEJAAMEG offset mismatch");
static_assert(offsetof(JNCOBGDFBDM, ILMLNDPKFNO) == 0x20, "JNCOBGDFBDM.ILMLNDPKFNO offset mismatch");
static_assert(offsetof(JNCOBGDFBDM, KMPBGOHKMAO) == 0x28, "JNCOBGDFBDM.KMPBGOHKMAO offset mismatch");
static_assert(offsetof(JNCOBGDFBDM, BNIJMCMIILO) == 0x30, "JNCOBGDFBDM.BNIJMCMIILO offset mismatch");
static_assert(offsetof(JNCOBGDFBDM, DEEMJACOGII) == 0x38, "JNCOBGDFBDM.DEEMJACOGII offset mismatch");
UNITYSDK_DIAG_POP
