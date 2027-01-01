#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIIIMKCMGOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BC9F0)
#define KIIIMKCMGOJ_CLLANDGCOPJ_OFFSET UNITYSDK_OFFSET(0xC3BCA00)
#define KIIIMKCMGOJ_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC3BCBA0)
#define KIIIMKCMGOJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC3BCCF0)

namespace offsets {
struct KIIIMKCMGOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82811u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBCCOEFFKCM = 0x10u;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x1Cu;
    static constexpr ::std::size_t kField_EGGNNPNDIDD = 0x20u;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3BC9F0u;
    static constexpr ::std::uintptr_t kRva_CLLANDGCOPJ = 0xC3BCA00u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC3BCBA0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC3BCCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIIIMKCMGOJ_TypeDefinitionIndex = 82811u;
#pragma pack(push, 1)
class KIIIMKCMGOJ : public ::Il2CppObject {
public:
    ::DEBEAKKOHLN* DBCCOEFFKCM; // 0x10
    ::System::Single PBLGHIGPEIP; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x1C
    ::System::Boolean EGGNNPNDIDD; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single HBANLBGKNKP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEBEAKKOHLN*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3BC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEBEAKKOHLN* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIIMKCMGOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIIMKCMGOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CLLANDGCOPJ = ::KIIIMKCMGOJ* (*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CLLANDGCOPJ { static constexpr ::std::uintptr_t rva = 0xC3BCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLANDGCOPJ"; using Fn = Fn_CLLANDGCOPJ; };
    static ::KIIIMKCMGOJ* CLLANDGCOPJ(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIIMKCMGOJ_CLLANDGCOPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIIIMKCMGOJ* (*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIIMKCMGOJ_CLLANDGCOPJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC3BCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::System::Void ACGBIOICLEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIIMKCMGOJ_ACGBIOICLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIIMKCMGOJ_ACGBIOICLEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC3BCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIIMKCMGOJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIIMKCMGOJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIIIMKCMGOJ) == 0x28, "KIIIMKCMGOJ size mismatch");
static_assert(offsetof(KIIIMKCMGOJ, DBCCOEFFKCM) == 0x10, "KIIIMKCMGOJ.DBCCOEFFKCM offset mismatch");
static_assert(offsetof(KIIIMKCMGOJ, PBLGHIGPEIP) == 0x18, "KIIIMKCMGOJ.PBLGHIGPEIP offset mismatch");
static_assert(offsetof(KIIIMKCMGOJ, HBDJCFFDGDD) == 0x1C, "KIIIMKCMGOJ.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(KIIIMKCMGOJ, EGGNNPNDIDD) == 0x20, "KIIIMKCMGOJ.EGGNNPNDIDD offset mismatch");
static_assert(offsetof(KIIIMKCMGOJ, HBANLBGKNKP) == 0x24, "KIIIMKCMGOJ.HBANLBGKNKP offset mismatch");
UNITYSDK_DIAG_POP
