#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNAKIBHJLFN.h"

#define JIEEGJDAOIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F87C0)
#define JIEEGJDAOIE_KGDLMPEABGG_OFFSET UNITYSDK_OFFSET(0xC0F8810)
#define JIEEGJDAOIE_HGAMLCFBAHL_OFFSET UNITYSDK_OFFSET(0xC0F8B70)
#define JIEEGJDAOIE_DMJOKNMPLHJ_OFFSET UNITYSDK_OFFSET(0xC0F8D10)
#define JIEEGJDAOIE_JALNEMBGHEF_OFFSET UNITYSDK_OFFSET(0xC0F8CB0)
#define JIEEGJDAOIE_KBPBMDFLFHP_OFFSET UNITYSDK_OFFSET(0xC0F8C50)
#define JIEEGJDAOIE_PLAYTRANSITION_B_1_0_OFFSET UNITYSDK_OFFSET(0xC0F8F00)

namespace offsets {
struct JIEEGJDAOIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76459u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBLMKODKNCA = 0x28u;
    static constexpr ::std::size_t kField_ECDCAFKFIFJ = 0x30u;
    static constexpr ::std::size_t kField_NFEBMNGKADJ = 0x38u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x40u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F87C0u;
    static constexpr ::std::uintptr_t kRva_KGDLMPEABGG = 0xC0F8810u;
    static constexpr int kSlot_KGDLMPEABGG = 5;
    static constexpr ::std::uintptr_t kRva_HGAMLCFBAHL = 0xC0F8B70u;
    static constexpr int kSlot_HGAMLCFBAHL = 6;
    static constexpr ::std::uintptr_t kRva_DMJOKNMPLHJ = 0xC0F8D10u;
    static constexpr ::std::uintptr_t kRva_JALNEMBGHEF = 0xC0F8CB0u;
    static constexpr ::std::uintptr_t kRva_KBPBMDFLFHP = 0xC0F8C50u;
    static constexpr ::std::uintptr_t kRva_m_PlayTransition_b_u_1_0 = 0xC0F8F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIEEGJDAOIE_TypeDefinitionIndex = 76459u;
#pragma pack(push, 1)
class JIEEGJDAOIE : public ::KNAKIBHJLFN {
public:
    ::RPG::Client::Promises::Promise* OBLMKODKNCA; // 0x28
    ::RPG::Client::Promises::Promise* ECDCAFKFIFJ; // 0x30
    ::RPG::Client::Promises::Promise* NFEBMNGKADJ; // 0x38
    ::RPG::Client::UIController* IBLBKLNHKLL; // 0x40
    ::RPG::Client::UIController* HKJLKMCDMGB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEEGJDAOIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEEGJDAOIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGDLMPEABGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDLMPEABGG { static constexpr ::std::uintptr_t rva = 0xC0F8810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KGDLMPEABGG"; using Fn = Fn_KGDLMPEABGG; };
    ::System::Void KGDLMPEABGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEEGJDAOIE_KGDLMPEABGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEEGJDAOIE_KGDLMPEABGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGDLMPEABGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HGAMLCFBAHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGAMLCFBAHL { static constexpr ::std::uintptr_t rva = 0xC0F8B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HGAMLCFBAHL"; using Fn = Fn_HGAMLCFBAHL; };
    ::System::Boolean HGAMLCFBAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEEGJDAOIE_HGAMLCFBAHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEEGJDAOIE_HGAMLCFBAHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HGAMLCFBAHL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DMJOKNMPLHJ = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DMJOKNMPLHJ { static constexpr ::std::uintptr_t rva = 0xC0F8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJOKNMPLHJ"; using Fn = Fn_DMJOKNMPLHJ; };
    ::System::Void DMJOKNMPLHJ(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEEGJDAOIE_DMJOKNMPLHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEEGJDAOIE_DMJOKNMPLHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JALNEMBGHEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JALNEMBGHEF { static constexpr ::std::uintptr_t rva = 0xC0F8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALNEMBGHEF"; using Fn = Fn_JALNEMBGHEF; };
    ::System::Void JALNEMBGHEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEEGJDAOIE_JALNEMBGHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEEGJDAOIE_JALNEMBGHEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBPBMDFLFHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBPBMDFLFHP { static constexpr ::std::uintptr_t rva = 0xC0F8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPBMDFLFHP"; using Fn = Fn_KBPBMDFLFHP; };
    ::System::Void KBPBMDFLFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEEGJDAOIE_KBPBMDFLFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEEGJDAOIE_KBPBMDFLFHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayTransition_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayTransition_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC0F8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayTransition>b__1_0"; using Fn = Fn_m_PlayTransition_b_u_1_0; };
    ::System::Void m_PlayTransition_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEEGJDAOIE_PLAYTRANSITION_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEEGJDAOIE_PLAYTRANSITION_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIEEGJDAOIE) == 0x50, "JIEEGJDAOIE size mismatch");
static_assert(offsetof(JIEEGJDAOIE, OBLMKODKNCA) == 0x28, "JIEEGJDAOIE.OBLMKODKNCA offset mismatch");
static_assert(offsetof(JIEEGJDAOIE, ECDCAFKFIFJ) == 0x30, "JIEEGJDAOIE.ECDCAFKFIFJ offset mismatch");
static_assert(offsetof(JIEEGJDAOIE, NFEBMNGKADJ) == 0x38, "JIEEGJDAOIE.NFEBMNGKADJ offset mismatch");
static_assert(offsetof(JIEEGJDAOIE, IBLBKLNHKLL) == 0x40, "JIEEGJDAOIE.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(JIEEGJDAOIE, HKJLKMCDMGB) == 0x48, "JIEEGJDAOIE.HKJLKMCDMGB offset mismatch");
UNITYSDK_DIAG_POP
