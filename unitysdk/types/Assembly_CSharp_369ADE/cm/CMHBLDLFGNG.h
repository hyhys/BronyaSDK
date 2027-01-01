#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHFCABFGGOO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CMHBLDLFGNG_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD2280)
#define CMHBLDLFGNG_JCABPDOGLNN_OFFSET UNITYSDK_OFFSET(0xEFD1310)
#define CMHBLDLFGNG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xEFD1860)
#define CMHBLDLFGNG_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xEFD1BA0)
#define CMHBLDLFGNG_KMHFPELPNAA_OFFSET UNITYSDK_OFFSET(0xEFD1990)
#define CMHBLDLFGNG_OEDINIMBKPL_OFFSET UNITYSDK_OFFSET(0xEFD21A0)
#define CMHBLDLFGNG_DPDHILBILFO_OFFSET UNITYSDK_OFFSET(0xEFD18D0)
#define CMHBLDLFGNG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEFD2260)
#define CMHBLDLFGNG_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEFD2270)

namespace offsets {
struct CMHBLDLFGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59421u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIGGFCOBKCG = 0x10u;
    static constexpr ::std::size_t kField_AFIBNIPMICJ = 0x18u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x20u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x28u;
    static constexpr ::std::size_t kField_LOFDNKOBKBO = 0x30u;
    static constexpr ::std::size_t kField_DFGGPBBAAIH = 0x34u;
    static constexpr ::std::size_t kField_ANBAHMFOPCI = 0x38u;
    static constexpr ::std::size_t kField_JKEDDIHDHFH = 0x3Cu;
    static constexpr ::std::size_t kField_CGJOJELIIMC = 0x40u;
    static constexpr ::std::size_t kField_CBDKIJBKBCO = 0x44u;
    static constexpr ::std::size_t kField_DADDDKFPJGK = 0x48u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_DAPNPMJMPIO = 0x50u;
    static constexpr ::std::size_t kField_NAJDBLCPLBH = 0x54u;
    static constexpr ::std::size_t kField_NBOJCABFJJH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD2280u;
    static constexpr ::std::uintptr_t kRva_JCABPDOGLNN = 0xEFD1310u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xEFD1860u;
    static constexpr ::std::uintptr_t kRva_ONKHPOCEODP = 0xEFD1BA0u;
    static constexpr ::std::uintptr_t kRva_KMHFPELPNAA = 0xEFD1990u;
    static constexpr ::std::uintptr_t kRva_OEDINIMBKPL = 0xEFD21A0u;
    static constexpr ::std::uintptr_t kRva_DPDHILBILFO = 0xEFD18D0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xEFD2260u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xEFD2270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMHBLDLFGNG_TypeDefinitionIndex = 59421u;
#pragma pack(push, 1)
class CMHBLDLFGNG : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* OIGGFCOBKCG; // 0x10
    ::UnityEngine::Transform* AFIBNIPMICJ; // 0x18
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x20
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x28
    ::System::Single LOFDNKOBKBO; // 0x30
    ::System::Single DFGGPBBAAIH; // 0x34
    ::System::Single ANBAHMFOPCI; // 0x38
    ::System::Single JKEDDIHDHFH; // 0x3C
    ::System::Single CGJOJELIIMC; // 0x40
    ::System::Single CBDKIJBKBCO; // 0x44
    ::System::Single DADDDKFPJGK; // 0x48
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single DAPNPMJMPIO; // 0x50
    ::System::Single NAJDBLCPLBH; // 0x54
    ::System::Single NBOJCABFJJH; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCABPDOGLNN = ::System::Void (*)(void*, ::NHFCABFGGOO, const ::MethodInfo*);
    struct Hook_JCABPDOGLNN { static constexpr ::std::uintptr_t rva = 0xEFD1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCABPDOGLNN"; using Fn = Fn_JCABPDOGLNN; };
    ::System::Void JCABPDOGLNN(::NHFCABFGGOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_JCABPDOGLNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHFCABFGGOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_JCABPDOGLNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xEFD1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONKHPOCEODP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ONKHPOCEODP { static constexpr ::std::uintptr_t rva = 0xEFD1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKHPOCEODP"; using Fn = Fn_ONKHPOCEODP; };
    ::System::Boolean ONKHPOCEODP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_ONKHPOCEODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_ONKHPOCEODP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMHFPELPNAA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KMHFPELPNAA { static constexpr ::std::uintptr_t rva = 0xEFD1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHFPELPNAA"; using Fn = Fn_KMHFPELPNAA; };
    ::System::Boolean KMHFPELPNAA(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_KMHFPELPNAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_KMHFPELPNAA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OEDINIMBKPL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OEDINIMBKPL { static constexpr ::std::uintptr_t rva = 0xEFD21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDINIMBKPL"; using Fn = Fn_OEDINIMBKPL; };
    ::System::Void OEDINIMBKPL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_OEDINIMBKPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_OEDINIMBKPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPDHILBILFO = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DPDHILBILFO { static constexpr ::std::uintptr_t rva = 0xEFD18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDHILBILFO"; using Fn = Fn_DPDHILBILFO; };
    ::System::Single DPDHILBILFO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_DPDHILBILFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_DPDHILBILFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xEFD2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xEFD2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHBLDLFGNG_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHBLDLFGNG_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMHBLDLFGNG) == 0x60, "CMHBLDLFGNG size mismatch");
static_assert(offsetof(CMHBLDLFGNG, OIGGFCOBKCG) == 0x10, "CMHBLDLFGNG.OIGGFCOBKCG offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, AFIBNIPMICJ) == 0x18, "CMHBLDLFGNG.AFIBNIPMICJ offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, OJAHLJGABMJ) == 0x20, "CMHBLDLFGNG.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, CFKHNPGEAJA) == 0x28, "CMHBLDLFGNG.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, LOFDNKOBKBO) == 0x30, "CMHBLDLFGNG.LOFDNKOBKBO offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, DFGGPBBAAIH) == 0x34, "CMHBLDLFGNG.DFGGPBBAAIH offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, ANBAHMFOPCI) == 0x38, "CMHBLDLFGNG.ANBAHMFOPCI offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, JKEDDIHDHFH) == 0x3C, "CMHBLDLFGNG.JKEDDIHDHFH offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, CGJOJELIIMC) == 0x40, "CMHBLDLFGNG.CGJOJELIIMC offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, CBDKIJBKBCO) == 0x44, "CMHBLDLFGNG.CBDKIJBKBCO offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, DADDDKFPJGK) == 0x48, "CMHBLDLFGNG.DADDDKFPJGK offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, m_IsActive_k_u_BackingField) == 0x4C, "CMHBLDLFGNG.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, DAPNPMJMPIO) == 0x50, "CMHBLDLFGNG.DAPNPMJMPIO offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, NAJDBLCPLBH) == 0x54, "CMHBLDLFGNG.NAJDBLCPLBH offset mismatch");
static_assert(offsetof(CMHBLDLFGNG, NBOJCABFJJH) == 0x58, "CMHBLDLFGNG.NBOJCABFJJH offset mismatch");
UNITYSDK_DIAG_POP
