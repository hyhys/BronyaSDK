#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLKJGIKFFFO_IAOACBFNDAO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA02260)
#define MLKJGIKFFFO_IAOACBFNDAO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCA02280)

namespace offsets {
struct MLKJGIKFFFO__IAOACBFNDAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84273u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFONPMCCIEL = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::size_t kField_DAOOLMNKPEC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA02260u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCA02280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLKJGIKFFFO__IAOACBFNDAO_TypeDefinitionIndex = 84273u;
#pragma pack(push, 1)
class MLKJGIKFFFO__IAOACBFNDAO : public ::Il2CppObject {
public:
    ::EILABEFHPCG* AFONPMCCIEL; // 0x10
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
    ::KCHLIIEPMJG* DAOOLMNKPEC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCHLIIEPMJG*, ::EILABEFHPCG*, ::LOLCJIIIHIM*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA02260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCHLIIEPMJG* a1, ::EILABEFHPCG* a2, ::LOLCJIIIHIM* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKJGIKFFFO_IAOACBFNDAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, ::EILABEFHPCG*, ::LOLCJIIIHIM*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKJGIKFFFO_IAOACBFNDAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MLKJGIKFFFO* (*)(void*, ::CCEIJBFAOAI*, ::GGHEGHCAIEH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCA02280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MLKJGIKFFFO* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::GGHEGHCAIEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLKJGIKFFFO_IAOACBFNDAO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLKJGIKFFFO* (*)(void*, ::CCEIJBFAOAI*, ::GGHEGHCAIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLKJGIKFFFO_IAOACBFNDAO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLKJGIKFFFO__IAOACBFNDAO) == 0x30, "MLKJGIKFFFO__IAOACBFNDAO size mismatch");
static_assert(offsetof(MLKJGIKFFFO__IAOACBFNDAO, AFONPMCCIEL) == 0x10, "MLKJGIKFFFO__IAOACBFNDAO.AFONPMCCIEL offset mismatch");
static_assert(offsetof(MLKJGIKFFFO__IAOACBFNDAO, MPFFGNPIDOA) == 0x18, "MLKJGIKFFFO__IAOACBFNDAO.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(MLKJGIKFFFO__IAOACBFNDAO, GJALMBBNNOF) == 0x20, "MLKJGIKFFFO__IAOACBFNDAO.GJALMBBNNOF offset mismatch");
static_assert(offsetof(MLKJGIKFFFO__IAOACBFNDAO, DAOOLMNKPEC) == 0x28, "MLKJGIKFFFO__IAOACBFNDAO.DAOOLMNKPEC offset mismatch");
UNITYSDK_DIAG_POP
