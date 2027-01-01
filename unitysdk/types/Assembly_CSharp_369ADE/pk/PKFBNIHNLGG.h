#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBu.h"

#define PKFBNIHNLGG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD404EB0)
#define PKFBNIHNLGG_KFPKDOLMMNC_OFFSET UNITYSDK_OFFSET(0xEE4F0)
#define PKFBNIHNLGG_FJGGODFCDCJ_OFFSET UNITYSDK_OFFSET(0xEE540)

namespace offsets {
struct PKFBNIHNLGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x0u;
    static constexpr ::std::size_t kField_PDPFAANPNGG = 0x8u;
    static constexpr ::std::uint32_t kStatic_FPECNMCINKN = 0x2DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD404EB0u;
    static constexpr ::std::uintptr_t kRva_KFPKDOLMMNC = 0xEE4F0u;
    static constexpr ::std::uintptr_t kRva_FJGGODFCDCJ = 0xEE540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKFBNIHNLGG_TypeDefinitionIndex = 61415u;
#pragma pack(push, 1)
struct PKFBNIHNLGG {
    using m_PropertyRawValues_e_u_FixedBuffer = ::PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer;
    ::System::UInt32 CEGOPEIKDLA; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::PKFBNIHNLGG__m_PropertyRawValues_e_u_FixedBuffer PDPFAANPNGG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::AbilityProperty>** StaticGet_FPECNMCINKN() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::AbilityProperty>**>(::Il2CppClass::GetStaticFieldFromIndex(PKFBNIHNLGG_TypeDefinitionIndex, 0x2DB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD404EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFBNIHNLGG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFBNIHNLGG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFPKDOLMMNC = ::System::Boolean (*)(void*, ::PKFBNIHNLGG, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_KFPKDOLMMNC { static constexpr ::std::uintptr_t rva = 0xEE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPKDOLMMNC"; using Fn = Fn_KFPKDOLMMNC; };
    ::System::Boolean KFPKDOLMMNC(::PKFBNIHNLGG a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFBNIHNLGG_KFPKDOLMMNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKFBNIHNLGG, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFBNIHNLGG_KFPKDOLMMNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJGGODFCDCJ = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_FJGGODFCDCJ { static constexpr ::std::uintptr_t rva = 0xEE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGGODFCDCJ"; using Fn = Fn_FJGGODFCDCJ; };
    ::System::Void FJGGODFCDCJ(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFBNIHNLGG_FJGGODFCDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFBNIHNLGG_FJGGODFCDCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKFBNIHNLGG) == 0x10, "PKFBNIHNLGG size mismatch");
static_assert(offsetof(PKFBNIHNLGG, CEGOPEIKDLA) == 0x0, "PKFBNIHNLGG.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(PKFBNIHNLGG, PDPFAANPNGG) == 0x8, "PKFBNIHNLGG.PDPFAANPNGG offset mismatch");
UNITYSDK_DIAG_POP
