#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMCIALDOECA_BCFNHBIBANM_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B8C0)
#define KMCIALDOECA_BCFNHBIBANM_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48BAF0)
#define KMCIALDOECA_BCFNHBIBANM_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48BBC0)
#define KMCIALDOECA_BCFNHBIBANM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48BC40)
#define KMCIALDOECA_BCFNHBIBANM_JFFFIIAOKPI_OFFSET UNITYSDK_OFFSET(0xC48BB70)

namespace offsets {
struct KMCIALDOECA__BCFNHBIBANM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48B8C0u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC48BAF0u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xC48BBC0u;
    static constexpr int kSlot_DADCFBHGLOH = 5;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC48BC40u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
    static constexpr ::std::uintptr_t kRva_JFFFIIAOKPI = 0xC48BB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMCIALDOECA__BCFNHBIBANM_TypeDefinitionIndex = 62262u;
#pragma pack(push, 1)
class KMCIALDOECA__BCFNHBIBANM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_BCFNHBIBANM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_BCFNHBIBANM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC48BAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_BCFNHBIBANM_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_BCFNHBIBANM_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xC48BBC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_BCFNHBIBANM_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_BCFNHBIBANM_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DADCFBHGLOH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ACMKLFOMPFC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC48BC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::UInt32 ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_BCFNHBIBANM_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_BCFNHBIBANM_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JFFFIIAOKPI = ::RPG::CustomRP::Quality (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFFFIIAOKPI { static constexpr ::std::uintptr_t rva = 0xC48BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFFIIAOKPI"; using Fn = Fn_JFFFIIAOKPI; };
    ::RPG::CustomRP::Quality JFFFIIAOKPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_BCFNHBIBANM_JFFFIIAOKPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::Quality (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_BCFNHBIBANM_JFFFIIAOKPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMCIALDOECA__BCFNHBIBANM) == 0x10, "KMCIALDOECA__BCFNHBIBANM size mismatch");
UNITYSDK_DIAG_POP
