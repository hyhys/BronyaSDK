#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNAKIBHJLFN.h"

#define DLCGKHHGLGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1166BBE0)
#define DLCGKHHGLGN_KGDLMPEABGG_OFFSET UNITYSDK_OFFSET(0x1166BC20)
#define DLCGKHHGLGN_HGAMLCFBAHL_OFFSET UNITYSDK_OFFSET(0x1166BD20)
#define DLCGKHHGLGN_DMJOKNMPLHJ_OFFSET UNITYSDK_OFFSET(0x1166BD60)
#define DLCGKHHGLGN_PLAYTRANSITION_B_1_0_OFFSET UNITYSDK_OFFSET(0x1166BEB0)

namespace offsets {
struct DLCGKHHGLGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76456u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1166BBE0u;
    static constexpr ::std::uintptr_t kRva_KGDLMPEABGG = 0x1166BC20u;
    static constexpr int kSlot_KGDLMPEABGG = 5;
    static constexpr ::std::uintptr_t kRva_HGAMLCFBAHL = 0x1166BD20u;
    static constexpr int kSlot_HGAMLCFBAHL = 6;
    static constexpr ::std::uintptr_t kRva_DMJOKNMPLHJ = 0x1166BD60u;
    static constexpr ::std::uintptr_t kRva_m_PlayTransition_b_u_1_0 = 0x1166BEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLCGKHHGLGN_TypeDefinitionIndex = 76456u;
#pragma pack(push, 1)
class DLCGKHHGLGN : public ::KNAKIBHJLFN {
public:
    ::RPG::Client::UIController* IBLBKLNHKLL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1166BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGKHHGLGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGKHHGLGN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGDLMPEABGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDLMPEABGG { static constexpr ::std::uintptr_t rva = 0x1166BC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KGDLMPEABGG"; using Fn = Fn_KGDLMPEABGG; };
    ::System::Void KGDLMPEABGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGKHHGLGN_KGDLMPEABGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGKHHGLGN_KGDLMPEABGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGDLMPEABGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HGAMLCFBAHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGAMLCFBAHL { static constexpr ::std::uintptr_t rva = 0x1166BD20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HGAMLCFBAHL"; using Fn = Fn_HGAMLCFBAHL; };
    ::System::Boolean HGAMLCFBAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGKHHGLGN_HGAMLCFBAHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGKHHGLGN_HGAMLCFBAHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HGAMLCFBAHL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DMJOKNMPLHJ = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DMJOKNMPLHJ { static constexpr ::std::uintptr_t rva = 0x1166BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJOKNMPLHJ"; using Fn = Fn_DMJOKNMPLHJ; };
    ::System::Void DMJOKNMPLHJ(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGKHHGLGN_DMJOKNMPLHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGKHHGLGN_DMJOKNMPLHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayTransition_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayTransition_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1166BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayTransition>b__1_0"; using Fn = Fn_m_PlayTransition_b_u_1_0; };
    ::System::Void m_PlayTransition_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCGKHHGLGN_PLAYTRANSITION_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCGKHHGLGN_PLAYTRANSITION_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLCGKHHGLGN) == 0x30, "DLCGKHHGLGN size mismatch");
static_assert(offsetof(DLCGKHHGLGN, IBLBKLNHKLL) == 0x28, "DLCGKHHGLGN.IBLBKLNHKLL offset mismatch");
UNITYSDK_DIAG_POP
