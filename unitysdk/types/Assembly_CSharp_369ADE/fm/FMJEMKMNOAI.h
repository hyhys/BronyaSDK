#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMJEMKMNOAI_JIBEPLDAABO_OFFSET UNITYSDK_OFFSET(0x3075E80)
#define FMJEMKMNOAI_CKDPBIHENJC_OFFSET UNITYSDK_OFFSET(0x3075F20)
#define FMJEMKMNOAI_NOBDGNEMKLO_OFFSET UNITYSDK_OFFSET(0x3075F90)
#define FMJEMKMNOAI_FOLKNHHIJLA_OFFSET UNITYSDK_OFFSET(0x172C5F40)

namespace offsets {
struct FMJEMKMNOAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59524u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJDMPJIOBMJ = 0x0u;
    static constexpr ::std::size_t kField_NFELGGAPKMO = 0x4u;
    static constexpr ::std::size_t kField_MGLKMINMINB = 0x8u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0xCu;
    static constexpr ::std::size_t kField_ANDIMGMEJED = 0x10u;
    static constexpr ::std::uintptr_t kRva_JIBEPLDAABO = 0x3075E80u;
    static constexpr ::std::uintptr_t kRva_CKDPBIHENJC = 0x3075F20u;
    static constexpr ::std::uintptr_t kRva_NOBDGNEMKLO = 0x3075F90u;
    static constexpr ::std::uintptr_t kRva_FOLKNHHIJLA = 0x172C5F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMJEMKMNOAI_TypeDefinitionIndex = 59524u;
#pragma pack(push, 1)
struct FMJEMKMNOAI {
    ::System::Int32 OJDMPJIOBMJ; // 0x0
    ::System::Single NFELGGAPKMO; // 0x4
    ::System::Boolean MGLKMINMINB; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single JBCFPAEELBL; // 0xC
    ::System::Boolean ANDIMGMEJED; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIBEPLDAABO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JIBEPLDAABO { static constexpr ::std::uintptr_t rva = 0x3075E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBEPLDAABO"; using Fn = Fn_JIBEPLDAABO; };
    ::System::String* JIBEPLDAABO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJEMKMNOAI_JIBEPLDAABO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJEMKMNOAI_JIBEPLDAABO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKDPBIHENJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CKDPBIHENJC { static constexpr ::std::uintptr_t rva = 0x3075F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDPBIHENJC"; using Fn = Fn_CKDPBIHENJC; };
    ::System::Boolean CKDPBIHENJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJEMKMNOAI_CKDPBIHENJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJEMKMNOAI_CKDPBIHENJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOBDGNEMKLO = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NOBDGNEMKLO { static constexpr ::std::uintptr_t rva = 0x3075F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOBDGNEMKLO"; using Fn = Fn_NOBDGNEMKLO; };
    ::System::Boolean NOBDGNEMKLO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJEMKMNOAI_NOBDGNEMKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJEMKMNOAI_NOBDGNEMKLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_FOLKNHHIJLA { static constexpr ::std::uintptr_t rva = 0x172C5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLKNHHIJLA"; };
    template <typename _SdkP0 = ::UnityEngine::AnimatorStateInfo>
    static ::FMJEMKMNOAI FOLKNHHIJLA(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMJEMKMNOAI_FOLKNHHIJLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FMJEMKMNOAI (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMJEMKMNOAI_FOLKNHHIJLA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMJEMKMNOAI) == 0x14, "FMJEMKMNOAI size mismatch");
static_assert(offsetof(FMJEMKMNOAI, OJDMPJIOBMJ) == 0x0, "FMJEMKMNOAI.OJDMPJIOBMJ offset mismatch");
static_assert(offsetof(FMJEMKMNOAI, NFELGGAPKMO) == 0x4, "FMJEMKMNOAI.NFELGGAPKMO offset mismatch");
static_assert(offsetof(FMJEMKMNOAI, MGLKMINMINB) == 0x8, "FMJEMKMNOAI.MGLKMINMINB offset mismatch");
static_assert(offsetof(FMJEMKMNOAI, JBCFPAEELBL) == 0xC, "FMJEMKMNOAI.JBCFPAEELBL offset mismatch");
static_assert(offsetof(FMJEMKMNOAI, ANDIMGMEJED) == 0x10, "FMJEMKMNOAI.ANDIMGMEJED offset mismatch");
UNITYSDK_DIAG_POP
