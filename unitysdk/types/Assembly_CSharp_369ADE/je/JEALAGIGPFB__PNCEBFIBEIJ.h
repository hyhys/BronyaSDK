#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_PNCEBFIBEIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC03FE60)
#define JEALAGIGPFB_PNCEBFIBEIJ_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xC03FEB0)
#define JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET UNITYSDK_OFFSET(0xC040260)
#define JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET_2 UNITYSDK_OFFSET(0xC0406A0)
#define JEALAGIGPFB_PNCEBFIBEIJ_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xC0407B0)

namespace offsets {
struct JEALAGIGPFB__PNCEBFIBEIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59790u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x38u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x3Cu;
    static constexpr ::std::size_t kField_JDMDDIHADLJ = 0x40u;
    static constexpr ::std::size_t kField_GGBBGNIKCEN = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03FE60u;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xC03FEB0u;
    static constexpr int kSlot_LKIFDCACLOK = 7;
    static constexpr ::std::uintptr_t kRva_MLJDHPEOCLE = 0xC040260u;
    static constexpr ::std::uintptr_t kRva_MLJDHPEOCLE_2 = 0xC0406A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentValue = 0xC0407B0u;
    static constexpr int kSlot_get_CurrentValue = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__PNCEBFIBEIJ_TypeDefinitionIndex = 59790u;
#pragma pack(push, 1)
class JEALAGIGPFB__PNCEBFIBEIJ : public ::Il2CppObject {
public:
    using CMHNIMGCLCL = ::JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL;
    ::std::uint8_t _pad_0x10[0x28];
    ::System::Single AIKAPJELHNK; // 0x38
    ::System::Single HPCHCEFOKJB; // 0x3C
    ::System::Single JDMDDIHADLJ; // 0x40
    ::System::Boolean GGBBGNIKCEN; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL* a1, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_PNCEBFIBEIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL*, ::RPG::Client::MonoValueEvaluateConfigure__FloatEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_PNCEBFIBEIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xC03FEB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_PNCEBFIBEIJ_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_PNCEBFIBEIJ_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MLJDHPEOCLE = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MLJDHPEOCLE { static constexpr ::std::uintptr_t rva = 0xC040260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJDHPEOCLE"; using Fn = Fn_MLJDHPEOCLE; };
    static ::System::Void MLJDHPEOCLE(::System::Single* a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MLJDHPEOCLE_2 = ::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MLJDHPEOCLE_2 { static constexpr ::std::uintptr_t rva = 0xC0406A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJDHPEOCLE"; using Fn = Fn_MLJDHPEOCLE_2; };
    static ::System::Void MLJDHPEOCLE_2(::System::Single* a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single*, ::System::Single*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_PNCEBFIBEIJ_MLJDHPEOCLE_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_CurrentValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentValue { static constexpr ::std::uintptr_t rva = 0xC0407B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentValue"; using Fn = Fn_get_CurrentValue; };
    ::System::Single get_CurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_PNCEBFIBEIJ_GET_CURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_PNCEBFIBEIJ_GET_CURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_CurrentValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__PNCEBFIBEIJ) == 0x48, "JEALAGIGPFB__PNCEBFIBEIJ size mismatch");
static_assert(offsetof(JEALAGIGPFB__PNCEBFIBEIJ, AIKAPJELHNK) == 0x38, "JEALAGIGPFB__PNCEBFIBEIJ.AIKAPJELHNK offset mismatch");
static_assert(offsetof(JEALAGIGPFB__PNCEBFIBEIJ, HPCHCEFOKJB) == 0x3C, "JEALAGIGPFB__PNCEBFIBEIJ.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(JEALAGIGPFB__PNCEBFIBEIJ, JDMDDIHADLJ) == 0x40, "JEALAGIGPFB__PNCEBFIBEIJ.JDMDDIHADLJ offset mismatch");
static_assert(offsetof(JEALAGIGPFB__PNCEBFIBEIJ, GGBBGNIKCEN) == 0x44, "JEALAGIGPFB__PNCEBFIBEIJ.GGBBGNIKCEN offset mismatch");
UNITYSDK_DIAG_POP
