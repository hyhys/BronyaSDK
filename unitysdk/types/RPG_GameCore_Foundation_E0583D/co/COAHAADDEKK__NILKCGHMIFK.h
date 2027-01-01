#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COAHAADDEKK_NILKCGHMIFK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDD6F90)
#define COAHAADDEKK_NILKCGHMIFK_MJJAGOIGGJL_OFFSET UNITYSDK_OFFSET(0x1FDD7590)
#define COAHAADDEKK_NILKCGHMIFK_KNEPBLCNKHJ_OFFSET UNITYSDK_OFFSET(0x1FDD75A0)
#define COAHAADDEKK_NILKCGHMIFK_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0x1FDD6FD0)

namespace offsets {
struct COAHAADDEKK__NILKCGHMIFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6287u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPGOIBLOEON = 0x10u;
    static constexpr ::std::size_t kField_CEKLJMHHBNF = 0x18u;
    static constexpr ::std::size_t kField_JGEJHLKFPOA = 0x1Cu;
    static constexpr ::std::size_t kField_ANEBCHDJPKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDD6F90u;
    static constexpr ::std::uintptr_t kRva_MJJAGOIGGJL = 0x1FDD7590u;
    static constexpr ::std::uintptr_t kRva_KNEPBLCNKHJ = 0x1FDD75A0u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0x1FDD6FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COAHAADDEKK__NILKCGHMIFK_TypeDefinitionIndex = 6287u;
#pragma pack(push, 1)
class COAHAADDEKK__NILKCGHMIFK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* HPGOIBLOEON; // 0x10
    ::System::Int32 CEKLJMHHBNF; // 0x18
    ::System::Int32 JGEJHLKFPOA; // 0x1C
    ::System::Single ANEBCHDJPKA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDD6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_NILKCGHMIFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_NILKCGHMIFK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJAGOIGGJL = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_MJJAGOIGGJL { static constexpr ::std::uintptr_t rva = 0x1FDD7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJAGOIGGJL"; using Fn = Fn_MJJAGOIGGJL; };
    ::Il2CppArray<::System::Single>* MJJAGOIGGJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_NILKCGHMIFK_MJJAGOIGGJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_NILKCGHMIFK_MJJAGOIGGJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNEPBLCNKHJ = ::System::Boolean (*)(void*, ::BLNPACFAKHD*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_KNEPBLCNKHJ { static constexpr ::std::uintptr_t rva = 0x1FDD75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEPBLCNKHJ"; using Fn = Fn_KNEPBLCNKHJ; };
    ::System::Boolean KNEPBLCNKHJ(::BLNPACFAKHD* a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_NILKCGHMIFK_KNEPBLCNKHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BLNPACFAKHD*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_NILKCGHMIFK_KNEPBLCNKHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::System::Boolean (*)(void*, ::BLNPACFAKHD*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0x1FDD6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::System::Boolean PAABEMLAHOL(::BLNPACFAKHD* a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_NILKCGHMIFK_PAABEMLAHOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BLNPACFAKHD*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_NILKCGHMIFK_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COAHAADDEKK__NILKCGHMIFK) == 0x28, "COAHAADDEKK__NILKCGHMIFK size mismatch");
static_assert(offsetof(COAHAADDEKK__NILKCGHMIFK, HPGOIBLOEON) == 0x10, "COAHAADDEKK__NILKCGHMIFK.HPGOIBLOEON offset mismatch");
static_assert(offsetof(COAHAADDEKK__NILKCGHMIFK, CEKLJMHHBNF) == 0x18, "COAHAADDEKK__NILKCGHMIFK.CEKLJMHHBNF offset mismatch");
static_assert(offsetof(COAHAADDEKK__NILKCGHMIFK, JGEJHLKFPOA) == 0x1C, "COAHAADDEKK__NILKCGHMIFK.JGEJHLKFPOA offset mismatch");
static_assert(offsetof(COAHAADDEKK__NILKCGHMIFK, ANEBCHDJPKA) == 0x20, "COAHAADDEKK__NILKCGHMIFK.ANEBCHDJPKA offset mismatch");
UNITYSDK_DIAG_POP
