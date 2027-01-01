#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJDFAOEFGFE_DCMPJNEJHGO_OFFSET UNITYSDK_OFFSET(0x3EE08F0)
#define BJDFAOEFGFE_NJGIJEKCLDD_OFFSET UNITYSDK_OFFSET(0x3EE0970)
#define BJDFAOEFGFE_JJPEKBAJKEL_OFFSET UNITYSDK_OFFSET(0x3EE0A10)
#define BJDFAOEFGFE_CMIJHEFILAJ_OFFSET UNITYSDK_OFFSET(0x3EE0A60)
#define BJDFAOEFGFE_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x3082B80)
#define BJDFAOEFGFE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FDB73B0)
#define BJDFAOEFGFE_DCMPJNEJHGO_OFFSET_2 UNITYSDK_OFFSET(0x1FDB7140)
#define BJDFAOEFGFE_NJGIJEKCLDD_OFFSET_2 UNITYSDK_OFFSET(0x1FDB7230)
#define BJDFAOEFGFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE0AF0)
#define BJDFAOEFGFE_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EE0BC0)
#define BJDFAOEFGFE_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0x3EE0C90)

namespace offsets {
struct BJDFAOEFGFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6570u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x0u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x4u;
    static constexpr ::std::uintptr_t kRva_DCMPJNEJHGO = 0x3EE08F0u;
    static constexpr ::std::uintptr_t kRva_NJGIJEKCLDD = 0x3EE0970u;
    static constexpr ::std::uintptr_t kRva_JJPEKBAJKEL = 0x3EE0A10u;
    static constexpr ::std::uintptr_t kRva_CMIJHEFILAJ = 0x3EE0A60u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x3082B80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FDB73B0u;
    static constexpr ::std::uintptr_t kRva_DCMPJNEJHGO_2 = 0x1FDB7140u;
    static constexpr ::std::uintptr_t kRva_NJGIJEKCLDD_2 = 0x1FDB7230u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE0AF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EE0BC0u;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0x3EE0C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJDFAOEFGFE_TypeDefinitionIndex = 6570u;
#pragma pack(push, 1)
struct BJDFAOEFGFE {
    ::System::Single EFNAJMADAHM; // 0x0
    ::System::Single NKAACMGNNPK; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCMPJNEJHGO = ::BJDFAOEFGFE (*)(void*, ::BJDFAOEFGFE, const ::MethodInfo*);
    struct Hook_DCMPJNEJHGO { static constexpr ::std::uintptr_t rva = 0x3EE08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMPJNEJHGO"; using Fn = Fn_DCMPJNEJHGO; };
    ::BJDFAOEFGFE DCMPJNEJHGO(::BJDFAOEFGFE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_DCMPJNEJHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BJDFAOEFGFE (*)(void*, ::BJDFAOEFGFE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_DCMPJNEJHGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJGIJEKCLDD = ::BJDFAOEFGFE (*)(void*, ::BJDFAOEFGFE, const ::MethodInfo*);
    struct Hook_NJGIJEKCLDD { static constexpr ::std::uintptr_t rva = 0x3EE0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGIJEKCLDD"; using Fn = Fn_NJGIJEKCLDD; };
    ::BJDFAOEFGFE NJGIJEKCLDD(::BJDFAOEFGFE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_NJGIJEKCLDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BJDFAOEFGFE (*)(void*, ::BJDFAOEFGFE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_NJGIJEKCLDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJPEKBAJKEL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JJPEKBAJKEL { static constexpr ::std::uintptr_t rva = 0x3EE0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPEKBAJKEL"; using Fn = Fn_JJPEKBAJKEL; };
    ::System::Void JJPEKBAJKEL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_JJPEKBAJKEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_JJPEKBAJKEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMIJHEFILAJ = ::System::Boolean (*)(void*, ::BJDFAOEFGFE, const ::MethodInfo*);
    struct Hook_CMIJHEFILAJ { static constexpr ::std::uintptr_t rva = 0x3EE0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIJHEFILAJ"; using Fn = Fn_CMIJHEFILAJ; };
    ::System::Boolean CMIJHEFILAJ(::BJDFAOEFGFE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_CMIJHEFILAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJDFAOEFGFE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_CMIJHEFILAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x3082B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BJDFAOEFGFE (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FDB73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BJDFAOEFGFE BPLPBPMEODA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BJDFAOEFGFE (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCMPJNEJHGO_2 = ::BJDFAOEFGFE (*)(::BJDFAOEFGFE, ::BJDFAOEFGFE, const ::MethodInfo*);
    struct Hook_DCMPJNEJHGO_2 { static constexpr ::std::uintptr_t rva = 0x1FDB7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMPJNEJHGO"; using Fn = Fn_DCMPJNEJHGO_2; };
    static ::BJDFAOEFGFE DCMPJNEJHGO_2(::BJDFAOEFGFE a1, ::BJDFAOEFGFE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_DCMPJNEJHGO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BJDFAOEFGFE (*)(::BJDFAOEFGFE, ::BJDFAOEFGFE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_DCMPJNEJHGO_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NJGIJEKCLDD_2 = ::BJDFAOEFGFE (*)(::BJDFAOEFGFE, ::BJDFAOEFGFE, const ::MethodInfo*);
    struct Hook_NJGIJEKCLDD_2 { static constexpr ::std::uintptr_t rva = 0x1FDB7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGIJEKCLDD"; using Fn = Fn_NJGIJEKCLDD_2; };
    static ::BJDFAOEFGFE NJGIJEKCLDD_2(::BJDFAOEFGFE a1, ::BJDFAOEFGFE a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_NJGIJEKCLDD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BJDFAOEFGFE (*)(::BJDFAOEFGFE, ::BJDFAOEFGFE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_NJGIJEKCLDD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE0AF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EE0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKEFCMNJDJI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0x3EE0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Single LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJDFAOEFGFE_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJDFAOEFGFE_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJDFAOEFGFE) == 0x8, "BJDFAOEFGFE size mismatch");
static_assert(offsetof(BJDFAOEFGFE, EFNAJMADAHM) == 0x0, "BJDFAOEFGFE.EFNAJMADAHM offset mismatch");
static_assert(offsetof(BJDFAOEFGFE, NKAACMGNNPK) == 0x4, "BJDFAOEFGFE.NKAACMGNNPK offset mismatch");
UNITYSDK_DIAG_POP
