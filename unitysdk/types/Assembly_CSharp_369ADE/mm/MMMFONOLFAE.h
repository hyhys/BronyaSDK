#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mm/MMMFONOLFAE__EEffectorSpace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MMMFONOLFAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA2B800)
#define MMMFONOLFAE_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0xCA2A780)
#define MMMFONOLFAE_ANEDHKJABMN_OFFSET UNITYSDK_OFFSET(0xCA2A790)
#define MMMFONOLFAE_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCA2A800)
#define MMMFONOLFAE_BAJLGLADHKD_OFFSET UNITYSDK_OFFSET(0xCA2AC30)
#define MMMFONOLFAE_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xCA2ACB0)
#define MMMFONOLFAE_HDNPLMPOEOA_OFFSET UNITYSDK_OFFSET(0xCA2B160)
#define MMMFONOLFAE_DNCAILFJGHN_OFFSET UNITYSDK_OFFSET(0xCA2B460)
#define MMMFONOLFAE_MOFKDLANDGM_OFFSET UNITYSDK_OFFSET(0xCA2B220)

namespace offsets {
struct MMMFONOLFAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71593u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKGCHADBJMD = 0x10u;
    static constexpr ::std::size_t kField_BBNNHIGNKNL = 0x18u;
    static constexpr ::std::size_t kField_PAJFNAGPJKL = 0x20u;
    static constexpr ::std::size_t kField_PIOADIJCHJC = 0x28u;
    static constexpr ::std::size_t kField_DFHAONBGOAN = 0x30u;
    static constexpr ::std::size_t kField_IIGNDIILFMI = 0x34u;
    static constexpr ::std::size_t kField_CLKJEOCKGKE = 0x40u;
    static constexpr ::std::size_t kField_AFHBAFMFFDA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA2B800u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0xCA2A780u;
    static constexpr ::std::uintptr_t kRva_ANEDHKJABMN = 0xCA2A790u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCA2A800u;
    static constexpr ::std::uintptr_t kRva_BAJLGLADHKD = 0xCA2AC30u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xCA2ACB0u;
    static constexpr ::std::uintptr_t kRva_HDNPLMPOEOA = 0xCA2B160u;
    static constexpr ::std::uintptr_t kRva_DNCAILFJGHN = 0xCA2B460u;
    static constexpr ::std::uintptr_t kRva_MOFKDLANDGM = 0xCA2B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMMFONOLFAE_TypeDefinitionIndex = 71593u;
#pragma pack(push, 1)
class MMMFONOLFAE : public ::Il2CppObject {
public:
    using EEffectorSpace = ::MMMFONOLFAE__EEffectorSpace;
    using CHOBOPIMHLF = ::MMMFONOLFAE__CHOBOPIMHLF;
    ::Il2CppList<::MMMFONOLFAE__CHOBOPIMHLF*>* JKGCHADBJMD; // 0x10
    ::UnityEngine::Transform* BBNNHIGNKNL; // 0x18
    ::UnityEngine::Transform* PAJFNAGPJKL; // 0x20
    ::Il2CppList<::UnityEngine::Quaternion>* PIOADIJCHJC; // 0x28
    ::MMMFONOLFAE__EEffectorSpace DFHAONBGOAN; // 0x30
    ::UnityEngine::Vector3 IIGNDIILFMI; // 0x34
    ::System::Single CLKJEOCKGKE; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::Double AFHBAFMFFDA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA2B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0xCA2A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::Single NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANEDHKJABMN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANEDHKJABMN { static constexpr ::std::uintptr_t rva = 0xCA2A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEDHKJABMN"; using Fn = Fn_ANEDHKJABMN; };
    ::System::Void ANEDHKJABMN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_ANEDHKJABMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_ANEDHKJABMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCA2A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BAJLGLADHKD = ::System::Void (*)(void*, ::MMMFONOLFAE__EEffectorSpace, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BAJLGLADHKD { static constexpr ::std::uintptr_t rva = 0xCA2AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAJLGLADHKD"; using Fn = Fn_BAJLGLADHKD; };
    ::System::Void BAJLGLADHKD(::MMMFONOLFAE__EEffectorSpace a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_BAJLGLADHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMMFONOLFAE__EEffectorSpace, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_BAJLGLADHKD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xCA2ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_CIJDJDICMMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDNPLMPOEOA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HDNPLMPOEOA { static constexpr ::std::uintptr_t rva = 0xCA2B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNPLMPOEOA"; using Fn = Fn_HDNPLMPOEOA; };
    ::System::Boolean HDNPLMPOEOA(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_HDNPLMPOEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_HDNPLMPOEOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNCAILFJGHN = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::MMMFONOLFAE__CHOBOPIMHLF*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DNCAILFJGHN { static constexpr ::std::uintptr_t rva = 0xCA2B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCAILFJGHN"; using Fn = Fn_DNCAILFJGHN; };
    ::System::Void DNCAILFJGHN(::UnityEngine::Transform* a1, ::MMMFONOLFAE__CHOBOPIMHLF* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_DNCAILFJGHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::MMMFONOLFAE__CHOBOPIMHLF*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_DNCAILFJGHN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MOFKDLANDGM = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MOFKDLANDGM { static constexpr ::std::uintptr_t rva = 0xCA2B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFKDLANDGM"; using Fn = Fn_MOFKDLANDGM; };
    ::System::Boolean MOFKDLANDGM(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMMFONOLFAE_MOFKDLANDGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMMFONOLFAE_MOFKDLANDGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMMFONOLFAE) == 0x50, "MMMFONOLFAE size mismatch");
static_assert(offsetof(MMMFONOLFAE, JKGCHADBJMD) == 0x10, "MMMFONOLFAE.JKGCHADBJMD offset mismatch");
static_assert(offsetof(MMMFONOLFAE, BBNNHIGNKNL) == 0x18, "MMMFONOLFAE.BBNNHIGNKNL offset mismatch");
static_assert(offsetof(MMMFONOLFAE, PAJFNAGPJKL) == 0x20, "MMMFONOLFAE.PAJFNAGPJKL offset mismatch");
static_assert(offsetof(MMMFONOLFAE, PIOADIJCHJC) == 0x28, "MMMFONOLFAE.PIOADIJCHJC offset mismatch");
static_assert(offsetof(MMMFONOLFAE, DFHAONBGOAN) == 0x30, "MMMFONOLFAE.DFHAONBGOAN offset mismatch");
static_assert(offsetof(MMMFONOLFAE, IIGNDIILFMI) == 0x34, "MMMFONOLFAE.IIGNDIILFMI offset mismatch");
static_assert(offsetof(MMMFONOLFAE, CLKJEOCKGKE) == 0x40, "MMMFONOLFAE.CLKJEOCKGKE offset mismatch");
static_assert(offsetof(MMMFONOLFAE, AFHBAFMFFDA) == 0x48, "MMMFONOLFAE.AFHBAFMFFDA offset mismatch");
UNITYSDK_DIAG_POP
