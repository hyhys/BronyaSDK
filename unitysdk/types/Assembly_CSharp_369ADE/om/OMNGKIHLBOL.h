#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMNGKIHLBOL_CTOR_OFFSET UNITYSDK_OFFSET(0xD034640)
#define OMNGKIHLBOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0345C0)
#define OMNGKIHLBOL_DFKCBNGHKFP_OFFSET UNITYSDK_OFFSET(0xD034660)
#define OMNGKIHLBOL_ALBFDEJFMIM_OFFSET UNITYSDK_OFFSET(0xD0346D0)
#define OMNGKIHLBOL_IEHHEDGLAOI_OFFSET UNITYSDK_OFFSET(0xD034750)
#define OMNGKIHLBOL_TRYFADEOUT_B_6_0_OFFSET UNITYSDK_OFFSET(0xD0348E0)

namespace offsets {
struct OMNGKIHLBOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62334u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD034640u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0345C0u;
    static constexpr ::std::uintptr_t kRva_DFKCBNGHKFP = 0xD034660u;
    static constexpr ::std::uintptr_t kRva_ALBFDEJFMIM = 0xD0346D0u;
    static constexpr ::std::uintptr_t kRva_IEHHEDGLAOI = 0xD034750u;
    static constexpr ::std::uintptr_t kRva_u_u_TryFadeOut_b_u_6_0 = 0xD0348E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMNGKIHLBOL_TypeDefinitionIndex = 62334u;
#pragma pack(push, 1)
class OMNGKIHLBOL : public ::Il2CppObject {
public:
    ::GBJCIJBLDIG* IGHAHBNLIJA; // 0x10
    ::System::Boolean FMNEEONAMNO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GBJCIJBLDIG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD034640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GBJCIJBLDIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNGKIHLBOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBJCIJBLDIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNGKIHLBOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OMNGKIHLBOL* (*)(::GBJCIJBLDIG*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0345C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OMNGKIHLBOL* BPLPBPMEODA(::GBJCIJBLDIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNGKIHLBOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMNGKIHLBOL* (*)(::GBJCIJBLDIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNGKIHLBOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DFKCBNGHKFP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DFKCBNGHKFP { static constexpr ::std::uintptr_t rva = 0xD034660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKCBNGHKFP"; using Fn = Fn_DFKCBNGHKFP; };
    ::System::Void DFKCBNGHKFP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNGKIHLBOL_DFKCBNGHKFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNGKIHLBOL_DFKCBNGHKFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALBFDEJFMIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALBFDEJFMIM { static constexpr ::std::uintptr_t rva = 0xD0346D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBFDEJFMIM"; using Fn = Fn_ALBFDEJFMIM; };
    ::System::Void ALBFDEJFMIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNGKIHLBOL_ALBFDEJFMIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNGKIHLBOL_ALBFDEJFMIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEHHEDGLAOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEHHEDGLAOI { static constexpr ::std::uintptr_t rva = 0xD034750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHHEDGLAOI"; using Fn = Fn_IEHHEDGLAOI; };
    ::System::Void IEHHEDGLAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNGKIHLBOL_IEHHEDGLAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNGKIHLBOL_IEHHEDGLAOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryFadeOut_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryFadeOut_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD0348E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryFadeOut>b__6_0"; using Fn = Fn_u_u_TryFadeOut_b_u_6_0; };
    ::System::Void u_u_TryFadeOut_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNGKIHLBOL_TRYFADEOUT_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNGKIHLBOL_TRYFADEOUT_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMNGKIHLBOL) == 0x20, "OMNGKIHLBOL size mismatch");
static_assert(offsetof(OMNGKIHLBOL, IGHAHBNLIJA) == 0x10, "OMNGKIHLBOL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OMNGKIHLBOL, FMNEEONAMNO) == 0x18, "OMNGKIHLBOL.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
