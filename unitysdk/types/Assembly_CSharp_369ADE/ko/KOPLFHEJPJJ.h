#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNAKIBHJLFN.h"

#define KOPLFHEJPJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC50D0E0)
#define KOPLFHEJPJJ_KGDLMPEABGG_OFFSET UNITYSDK_OFFSET(0xC50D120)
#define KOPLFHEJPJJ_HGAMLCFBAHL_OFFSET UNITYSDK_OFFSET(0xC50D290)
#define KOPLFHEJPJJ_DMJOKNMPLHJ_OFFSET UNITYSDK_OFFSET(0xC50D2D0)

namespace offsets {
struct KOPLFHEJPJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76457u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC50D0E0u;
    static constexpr ::std::uintptr_t kRva_KGDLMPEABGG = 0xC50D120u;
    static constexpr int kSlot_KGDLMPEABGG = 5;
    static constexpr ::std::uintptr_t kRva_HGAMLCFBAHL = 0xC50D290u;
    static constexpr int kSlot_HGAMLCFBAHL = 6;
    static constexpr ::std::uintptr_t kRva_DMJOKNMPLHJ = 0xC50D2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOPLFHEJPJJ_TypeDefinitionIndex = 76457u;
#pragma pack(push, 1)
class KOPLFHEJPJJ : public ::KNAKIBHJLFN {
public:
    ::RPG::Client::UIController* HKJLKMCDMGB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC50D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPLFHEJPJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPLFHEJPJJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGDLMPEABGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDLMPEABGG { static constexpr ::std::uintptr_t rva = 0xC50D120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KGDLMPEABGG"; using Fn = Fn_KGDLMPEABGG; };
    ::System::Void KGDLMPEABGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPLFHEJPJJ_KGDLMPEABGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPLFHEJPJJ_KGDLMPEABGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGDLMPEABGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HGAMLCFBAHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGAMLCFBAHL { static constexpr ::std::uintptr_t rva = 0xC50D290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HGAMLCFBAHL"; using Fn = Fn_HGAMLCFBAHL; };
    ::System::Boolean HGAMLCFBAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPLFHEJPJJ_HGAMLCFBAHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPLFHEJPJJ_HGAMLCFBAHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HGAMLCFBAHL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DMJOKNMPLHJ = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DMJOKNMPLHJ { static constexpr ::std::uintptr_t rva = 0xC50D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJOKNMPLHJ"; using Fn = Fn_DMJOKNMPLHJ; };
    ::System::Void DMJOKNMPLHJ(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOPLFHEJPJJ_DMJOKNMPLHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOPLFHEJPJJ_DMJOKNMPLHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOPLFHEJPJJ) == 0x30, "KOPLFHEJPJJ size mismatch");
static_assert(offsetof(KOPLFHEJPJJ, HKJLKMCDMGB) == 0x28, "KOPLFHEJPJJ.HKJLKMCDMGB offset mismatch");
UNITYSDK_DIAG_POP
