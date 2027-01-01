#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAKEKBEKPJA_CTOR_OFFSET UNITYSDK_OFFSET(0xBA77C10)
#define AAKEKBEKPJA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA77CF0)
#define AAKEKBEKPJA_ENELLPEBGBH_OFFSET UNITYSDK_OFFSET(0xBA77D70)
#define AAKEKBEKPJA_MGJIBAEOCFH_OFFSET UNITYSDK_OFFSET(0xBA77ED0)
#define AAKEKBEKPJA_JOOKBEAMDFB_OFFSET UNITYSDK_OFFSET(0xBA780D0)
#define AAKEKBEKPJA_MIFPPBGJNHN_OFFSET UNITYSDK_OFFSET(0xBA787A0)
#define AAKEKBEKPJA_NMGAJKMDOHH_OFFSET UNITYSDK_OFFSET(0xBA784F0)
#define AAKEKBEKPJA_DPHNLLHPOHP_OFFSET UNITYSDK_OFFSET(0xBA78230)
#define AAKEKBEKPJA_JNGLLFLFHLE_OFFSET UNITYSDK_OFFSET(0xBA78910)

namespace offsets {
struct AAKEKBEKPJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87305u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NENEHLHAPOF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA77C10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA77CF0u;
    static constexpr ::std::uintptr_t kRva_ENELLPEBGBH = 0xBA77D70u;
    static constexpr ::std::uintptr_t kRva_MGJIBAEOCFH = 0xBA77ED0u;
    static constexpr ::std::uintptr_t kRva_JOOKBEAMDFB = 0xBA780D0u;
    static constexpr ::std::uintptr_t kRva_MIFPPBGJNHN = 0xBA787A0u;
    static constexpr ::std::uintptr_t kRva_NMGAJKMDOHH = 0xBA784F0u;
    static constexpr ::std::uintptr_t kRva_DPHNLLHPOHP = 0xBA78230u;
    static constexpr ::std::uintptr_t kRva_JNGLLFLFHLE = 0xBA78910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAKEKBEKPJA_TypeDefinitionIndex = 87305u;
#pragma pack(push, 1)
class AAKEKBEKPJA : public ::Il2CppObject {
public:
    using EBEBJHAKAHP = ::AAKEKBEKPJA__EBEBJHAKAHP;
    using u_u_O = ::AAKEKBEKPJA__u_u_O;
    using u_u_c_u_DisplayClass7_0 = ::AAKEKBEKPJA__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::AAKEKBEKPJA__u_u_c_u_DisplayClass8_0;
    ::Il2CppObject* NENEHLHAPOF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA77C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA77CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENELLPEBGBH = ::Il2CppObject* (*)(void*, ::HPICFNLLMCO, ::DCNNAGMLENM*, ::PJFJMEEIOCO*, ::HCAJDCFFEAE*, const ::MethodInfo*);
    struct Hook_ENELLPEBGBH { static constexpr ::std::uintptr_t rva = 0xBA77D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENELLPEBGBH"; using Fn = Fn_ENELLPEBGBH; };
    ::Il2CppObject* ENELLPEBGBH(::HPICFNLLMCO a1, ::DCNNAGMLENM* a2, ::PJFJMEEIOCO* a3, ::HCAJDCFFEAE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_ENELLPEBGBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HPICFNLLMCO, ::DCNNAGMLENM*, ::PJFJMEEIOCO*, ::HCAJDCFFEAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_ENELLPEBGBH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MGJIBAEOCFH = ::System::Boolean (*)(::HPICFNLLMCO, ::DCNNAGMLENM*, ::PJFJMEEIOCO*, ::HCAJDCFFEAE*, ::AAKEKBEKPJA__EBEBJHAKAHP**, const ::MethodInfo*);
    struct Hook_MGJIBAEOCFH { static constexpr ::std::uintptr_t rva = 0xBA77ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJIBAEOCFH"; using Fn = Fn_MGJIBAEOCFH; };
    static ::System::Boolean MGJIBAEOCFH(::HPICFNLLMCO a1, ::DCNNAGMLENM* a2, ::PJFJMEEIOCO* a3, ::HCAJDCFFEAE* a4, ::AAKEKBEKPJA__EBEBJHAKAHP** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_MGJIBAEOCFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HPICFNLLMCO, ::DCNNAGMLENM*, ::PJFJMEEIOCO*, ::HCAJDCFFEAE*, ::AAKEKBEKPJA__EBEBJHAKAHP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_MGJIBAEOCFH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JOOKBEAMDFB = ::Il2CppObject* (*)(void*, ::AAKEKBEKPJA__EBEBJHAKAHP*, const ::MethodInfo*);
    struct Hook_JOOKBEAMDFB { static constexpr ::std::uintptr_t rva = 0xBA780D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOOKBEAMDFB"; using Fn = Fn_JOOKBEAMDFB; };
    ::Il2CppObject* JOOKBEAMDFB(::AAKEKBEKPJA__EBEBJHAKAHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_JOOKBEAMDFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AAKEKBEKPJA__EBEBJHAKAHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_JOOKBEAMDFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIFPPBGJNHN = ::JLJMMKPGDGH* (*)(const ::MethodInfo*);
    struct Hook_MIFPPBGJNHN { static constexpr ::std::uintptr_t rva = 0xBA787A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFPPBGJNHN"; using Fn = Fn_MIFPPBGJNHN; };
    static ::JLJMMKPGDGH* MIFPPBGJNHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_MIFPPBGJNHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLJMMKPGDGH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_MIFPPBGJNHN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NMGAJKMDOHH = ::Il2CppObject* (*)(::JLJMMKPGDGH*, ::AAKEKBEKPJA__EBEBJHAKAHP*, const ::MethodInfo*);
    struct Hook_NMGAJKMDOHH { static constexpr ::std::uintptr_t rva = 0xBA784F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGAJKMDOHH"; using Fn = Fn_NMGAJKMDOHH; };
    static ::Il2CppObject* NMGAJKMDOHH(::JLJMMKPGDGH* a1, ::AAKEKBEKPJA__EBEBJHAKAHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_NMGAJKMDOHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::JLJMMKPGDGH*, ::AAKEKBEKPJA__EBEBJHAKAHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_NMGAJKMDOHH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPHNLLHPOHP = ::Il2CppObject* (*)(::JLJMMKPGDGH*, ::AAKEKBEKPJA__EBEBJHAKAHP*, const ::MethodInfo*);
    struct Hook_DPHNLLHPOHP { static constexpr ::std::uintptr_t rva = 0xBA78230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHNLLHPOHP"; using Fn = Fn_DPHNLLHPOHP; };
    static ::Il2CppObject* DPHNLLHPOHP(::JLJMMKPGDGH* a1, ::AAKEKBEKPJA__EBEBJHAKAHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_DPHNLLHPOHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::JLJMMKPGDGH*, ::AAKEKBEKPJA__EBEBJHAKAHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_DPHNLLHPOHP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNGLLFLFHLE = ::System::Void (*)(::DCNCHPKGHHN*, const ::MethodInfo*);
    struct Hook_JNGLLFLFHLE { static constexpr ::std::uintptr_t rva = 0xBA78910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGLLFLFHLE"; using Fn = Fn_JNGLLFLFHLE; };
    static ::System::Void JNGLLFLFHLE(::DCNCHPKGHHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_JNGLLFLFHLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DCNCHPKGHHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_JNGLLFLFHLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAKEKBEKPJA) == 0x18, "AAKEKBEKPJA size mismatch");
static_assert(offsetof(AAKEKBEKPJA, NENEHLHAPOF) == 0x10, "AAKEKBEKPJA.NENEHLHAPOF offset mismatch");
UNITYSDK_DIAG_POP
