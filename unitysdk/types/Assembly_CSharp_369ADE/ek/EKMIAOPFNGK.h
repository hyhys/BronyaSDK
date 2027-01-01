#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ek/EKMIAOPFNGK__EEffectorSpace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EKMIAOPFNGK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F1ACD0)
#define EKMIAOPFNGK_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0x16F18C80)
#define EKMIAOPFNGK_ANEDHKJABMN_OFFSET UNITYSDK_OFFSET(0x16F18C90)
#define EKMIAOPFNGK_KBOJFONKFKN_OFFSET UNITYSDK_OFFSET(0x16F18D00)
#define EKMIAOPFNGK_LMANKJIJMIL_OFFSET UNITYSDK_OFFSET(0x16F18D40)
#define EKMIAOPFNGK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x16F18DC0)
#define EKMIAOPFNGK_BAJLGLADHKD_OFFSET UNITYSDK_OFFSET(0x16F18F50)
#define EKMIAOPFNGK_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x16F18FD0)
#define EKMIAOPFNGK_HDNPLMPOEOA_OFFSET UNITYSDK_OFFSET(0x16F19AE0)
#define EKMIAOPFNGK_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0x16F1A930)
#define EKMIAOPFNGK_MOFKDLANDGM_OFFSET UNITYSDK_OFFSET(0x16F19C90)

namespace offsets {
struct EKMIAOPFNGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71596u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHHEMDFJCEH = 0x10u;
    static constexpr ::std::size_t kField_DHCAEEGOLIM = 0x18u;
    static constexpr ::std::size_t kField_CJLFBMEPOPA = 0x20u;
    static constexpr ::std::size_t kField_PIOADIJCHJC = 0x28u;
    static constexpr ::std::size_t kField_EMHKPLPNOJH = 0x30u;
    static constexpr ::std::size_t kField_GIKHKIEFLOL = 0x38u;
    static constexpr ::std::size_t kField_GGNNHDAIEMG = 0x3Cu;
    static constexpr ::std::size_t kField_KJLHNBJMPDC = 0x40u;
    static constexpr ::std::size_t kField_FMOODJPLAHC = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F1ACD0u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0x16F18C80u;
    static constexpr ::std::uintptr_t kRva_ANEDHKJABMN = 0x16F18C90u;
    static constexpr ::std::uintptr_t kRva_KBOJFONKFKN = 0x16F18D00u;
    static constexpr ::std::uintptr_t kRva_LMANKJIJMIL = 0x16F18D40u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x16F18DC0u;
    static constexpr ::std::uintptr_t kRva_BAJLGLADHKD = 0x16F18F50u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x16F18FD0u;
    static constexpr ::std::uintptr_t kRva_HDNPLMPOEOA = 0x16F19AE0u;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0x16F1A930u;
    static constexpr ::std::uintptr_t kRva_MOFKDLANDGM = 0x16F19C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKMIAOPFNGK_TypeDefinitionIndex = 71596u;
#pragma pack(push, 1)
class EKMIAOPFNGK : public ::Il2CppObject {
public:
    using EEffectorSpace = ::EKMIAOPFNGK__EEffectorSpace;
    using BAJLBHEAKBL = ::EKMIAOPFNGK__BAJLBHEAKBL;
    ::UnityEngine::Transform* CHHEMDFJCEH; // 0x10
    ::UnityEngine::Transform* DHCAEEGOLIM; // 0x18
    ::UnityEngine::Transform* CJLFBMEPOPA; // 0x20
    ::Il2CppList<::UnityEngine::Quaternion>* PIOADIJCHJC; // 0x28
    ::Il2CppList<::EKMIAOPFNGK__BAJLBHEAKBL*>* EMHKPLPNOJH; // 0x30
    ::EKMIAOPFNGK__EEffectorSpace GIKHKIEFLOL; // 0x38
    ::System::Single GGNNHDAIEMG; // 0x3C
    ::System::Single KJLHNBJMPDC; // 0x40
    ::UnityEngine::Vector3 FMOODJPLAHC; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F1ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0x16F18C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::Single NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANEDHKJABMN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANEDHKJABMN { static constexpr ::std::uintptr_t rva = 0x16F18C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEDHKJABMN"; using Fn = Fn_ANEDHKJABMN; };
    ::System::Void ANEDHKJABMN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_ANEDHKJABMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_ANEDHKJABMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBOJFONKFKN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_KBOJFONKFKN { static constexpr ::std::uintptr_t rva = 0x16F18D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOJFONKFKN"; using Fn = Fn_KBOJFONKFKN; };
    ::UnityEngine::Transform* KBOJFONKFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_KBOJFONKFKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_KBOJFONKFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMANKJIJMIL = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_LMANKJIJMIL { static constexpr ::std::uintptr_t rva = 0x16F18D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMANKJIJMIL"; using Fn = Fn_LMANKJIJMIL; };
    ::UnityEngine::Transform* LMANKJIJMIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_LMANKJIJMIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_LMANKJIJMIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x16F18DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BAJLGLADHKD = ::System::Void (*)(void*, ::EKMIAOPFNGK__EEffectorSpace, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BAJLGLADHKD { static constexpr ::std::uintptr_t rva = 0x16F18F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAJLGLADHKD"; using Fn = Fn_BAJLGLADHKD; };
    ::System::Void BAJLGLADHKD(::EKMIAOPFNGK__EEffectorSpace a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_BAJLGLADHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKMIAOPFNGK__EEffectorSpace, ::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_BAJLGLADHKD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x16F18FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_CIJDJDICMMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HDNPLMPOEOA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HDNPLMPOEOA { static constexpr ::std::uintptr_t rva = 0x16F19AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNPLMPOEOA"; using Fn = Fn_HDNPLMPOEOA; };
    ::System::Boolean HDNPLMPOEOA(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_HDNPLMPOEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_HDNPLMPOEOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::AMAHFAIGEIJ*, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0x16F1A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::RootMotion::IKJob::IKThreadProxyContext* a1, ::AMAHFAIGEIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::AMAHFAIGEIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOFKDLANDGM = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MOFKDLANDGM { static constexpr ::std::uintptr_t rva = 0x16F19C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFKDLANDGM"; using Fn = Fn_MOFKDLANDGM; };
    ::System::Boolean MOFKDLANDGM(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKMIAOPFNGK_MOFKDLANDGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKMIAOPFNGK_MOFKDLANDGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKMIAOPFNGK) == 0x50, "EKMIAOPFNGK size mismatch");
static_assert(offsetof(EKMIAOPFNGK, CHHEMDFJCEH) == 0x10, "EKMIAOPFNGK.CHHEMDFJCEH offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, DHCAEEGOLIM) == 0x18, "EKMIAOPFNGK.DHCAEEGOLIM offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, CJLFBMEPOPA) == 0x20, "EKMIAOPFNGK.CJLFBMEPOPA offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, PIOADIJCHJC) == 0x28, "EKMIAOPFNGK.PIOADIJCHJC offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, EMHKPLPNOJH) == 0x30, "EKMIAOPFNGK.EMHKPLPNOJH offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, GIKHKIEFLOL) == 0x38, "EKMIAOPFNGK.GIKHKIEFLOL offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, GGNNHDAIEMG) == 0x3C, "EKMIAOPFNGK.GGNNHDAIEMG offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, KJLHNBJMPDC) == 0x40, "EKMIAOPFNGK.KJLHNBJMPDC offset mismatch");
static_assert(offsetof(EKMIAOPFNGK, FMOODJPLAHC) == 0x44, "EKMIAOPFNGK.FMOODJPLAHC offset mismatch");
UNITYSDK_DIAG_POP
