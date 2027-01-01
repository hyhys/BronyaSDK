#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMCIALDOECA_EKIBBKMAJJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B870)
#define KMCIALDOECA_EKIBBKMAJJE_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC48BF00)
#define KMCIALDOECA_EKIBBKMAJJE_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xC48BF50)
#define KMCIALDOECA_EKIBBKMAJJE_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC48BFA0)

namespace offsets {
struct KMCIALDOECA__EKIBBKMAJJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48B870u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC48BF00u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xC48BF50u;
    static constexpr int kSlot_DADCFBHGLOH = 5;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC48BFA0u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMCIALDOECA__EKIBBKMAJJE_TypeDefinitionIndex = 62256u;
#pragma pack(push, 1)
class KMCIALDOECA__EKIBBKMAJJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_EKIBBKMAJJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_EKIBBKMAJJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC48BF00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_EKIBBKMAJJE_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_EKIBBKMAJJE_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xC48BF50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_EKIBBKMAJJE_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_EKIBBKMAJJE_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DADCFBHGLOH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ACMKLFOMPFC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC48BFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::UInt32 ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_EKIBBKMAJJE_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_EKIBBKMAJJE_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMCIALDOECA__EKIBBKMAJJE) == 0x10, "KMCIALDOECA__EKIBBKMAJJE size mismatch");
UNITYSDK_DIAG_POP
