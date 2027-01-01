#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPAPALLGMEE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A5170)
#define OPAPALLGMEE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD0A5D00)
#define OPAPALLGMEE_CBHPNJEGELJ_OFFSET UNITYSDK_OFFSET(0xD0A5830)
#define OPAPALLGMEE_GGHIDBNAJFA_OFFSET UNITYSDK_OFFSET(0xD0A5F90)
#define OPAPALLGMEE_HABAEAOCJNE_OFFSET UNITYSDK_OFFSET(0xD0A6060)
#define OPAPALLGMEE_AOAPPNNNNCB_OFFSET UNITYSDK_OFFSET(0xD0A61C0)
#define OPAPALLGMEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0A68A0)

namespace offsets {
struct OPAPALLGMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60360u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x28u;
    static constexpr ::std::size_t kField_KLBOGOAJKNC = 0x30u;
    static constexpr ::std::size_t kField_AJDEDNMEKDF = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A5170u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xD0A5D00u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_CBHPNJEGELJ = 0xD0A5830u;
    static constexpr ::std::uintptr_t kRva_GGHIDBNAJFA = 0xD0A5F90u;
    static constexpr ::std::uintptr_t kRva_HABAEAOCJNE = 0xD0A6060u;
    static constexpr ::std::uintptr_t kRva_AOAPPNNNNCB = 0xD0A61C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0A68A0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPAPALLGMEE_TypeDefinitionIndex = 60360u;
#pragma pack(push, 1)
class OPAPALLGMEE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BNHDGEHMMIO* LMDHPABCOAB; // 0x28
    ::System::Boolean KLBOGOAJKNC; // 0x30
    ::System::Boolean AJDEDNMEKDF; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckAdditionalConditions*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckAdditionalConditions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAPALLGMEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckAdditionalConditions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAPALLGMEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xD0A5D00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAPALLGMEE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAPALLGMEE_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CBHPNJEGELJ = ::RPG::GameCore::PredicateConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CBHPNJEGELJ { static constexpr ::std::uintptr_t rva = 0xD0A5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHPNJEGELJ"; using Fn = Fn_CBHPNJEGELJ; };
    ::RPG::GameCore::PredicateConfig* CBHPNJEGELJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAPALLGMEE_CBHPNJEGELJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PredicateConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAPALLGMEE_CBHPNJEGELJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGHIDBNAJFA = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GGHIDBNAJFA { static constexpr ::std::uintptr_t rva = 0xD0A5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHIDBNAJFA"; using Fn = Fn_GGHIDBNAJFA; };
    ::System::Void GGHIDBNAJFA(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAPALLGMEE_GGHIDBNAJFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAPALLGMEE_GGHIDBNAJFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HABAEAOCJNE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HABAEAOCJNE { static constexpr ::std::uintptr_t rva = 0xD0A6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABAEAOCJNE"; using Fn = Fn_HABAEAOCJNE; };
    ::System::Void HABAEAOCJNE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAPALLGMEE_HABAEAOCJNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAPALLGMEE_HABAEAOCJNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOAPPNNNNCB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AOAPPNNNNCB { static constexpr ::std::uintptr_t rva = 0xD0A61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOAPPNNNNCB"; using Fn = Fn_AOAPPNNNNCB; };
    ::System::Void AOAPPNNNNCB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAPALLGMEE_AOAPPNNNNCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAPALLGMEE_AOAPPNNNNCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0A68A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPAPALLGMEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPAPALLGMEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPAPALLGMEE) == 0x38, "OPAPALLGMEE size mismatch");
static_assert(offsetof(OPAPALLGMEE, LMDHPABCOAB) == 0x28, "OPAPALLGMEE.LMDHPABCOAB offset mismatch");
static_assert(offsetof(OPAPALLGMEE, KLBOGOAJKNC) == 0x30, "OPAPALLGMEE.KLBOGOAJKNC offset mismatch");
static_assert(offsetof(OPAPALLGMEE, AJDEDNMEKDF) == 0x31, "OPAPALLGMEE.AJDEDNMEKDF offset mismatch");
UNITYSDK_DIAG_POP
