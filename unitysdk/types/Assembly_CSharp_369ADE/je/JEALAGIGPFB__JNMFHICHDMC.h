#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_JNMFHICHDMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC03FCB0)
#define JEALAGIGPFB_JNMFHICHDMC_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC03FD00)
#define JEALAGIGPFB_JNMFHICHDMC_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xC03FE00)

namespace offsets {
struct JEALAGIGPFB__JNMFHICHDMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59784u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x38u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x3Cu;
    static constexpr ::std::size_t kField_JDMDDIHADLJ = 0x40u;
    static constexpr ::std::size_t kField_DNPHGOELBMH = 0x44u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03FCB0u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xC03FD00u;
    static constexpr int kSlot_LKIFDCACLOK = 7;
    static constexpr ::std::uintptr_t kRva_get_CurrentValue = 0xC03FE00u;
    static constexpr int kSlot_get_CurrentValue = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__JNMFHICHDMC_TypeDefinitionIndex = 59784u;
#pragma pack(push, 1)
class JEALAGIGPFB__JNMFHICHDMC : public ::Il2CppObject {
public:
    using KGNLMNFKMPG = ::JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG;
    ::std::uint8_t _pad_0x10[0x28];
    ::System::Single AIKAPJELHNK; // 0x38
    ::System::Single HBDJCFFDGDD; // 0x3C
    ::System::Single JDMDDIHADLJ; // 0x40
    ::System::Single DNPHGOELBMH; // 0x44
    ::System::Single NPINECOCALC; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG* a1, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_JNMFHICHDMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEALAGIGPFB__JNMFHICHDMC__KGNLMNFKMPG*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_JNMFHICHDMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xC03FD00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_JNMFHICHDMC_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_JNMFHICHDMC_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_CurrentValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentValue { static constexpr ::std::uintptr_t rva = 0xC03FE00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentValue"; using Fn = Fn_get_CurrentValue; };
    ::System::Single get_CurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_JNMFHICHDMC_GET_CURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_JNMFHICHDMC_GET_CURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_CurrentValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__JNMFHICHDMC) == 0x50, "JEALAGIGPFB__JNMFHICHDMC size mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC, AIKAPJELHNK) == 0x38, "JEALAGIGPFB__JNMFHICHDMC.AIKAPJELHNK offset mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC, HBDJCFFDGDD) == 0x3C, "JEALAGIGPFB__JNMFHICHDMC.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC, JDMDDIHADLJ) == 0x40, "JEALAGIGPFB__JNMFHICHDMC.JDMDDIHADLJ offset mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC, DNPHGOELBMH) == 0x44, "JEALAGIGPFB__JNMFHICHDMC.DNPHGOELBMH offset mismatch");
static_assert(offsetof(JEALAGIGPFB__JNMFHICHDMC, NPINECOCALC) == 0x48, "JEALAGIGPFB__JNMFHICHDMC.NPINECOCALC offset mismatch");
UNITYSDK_DIAG_POP
