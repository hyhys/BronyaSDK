#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ILEMEHDHELP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE58850)
#define ILEMEHDHELP_ANOGKEGBNJE_OFFSET UNITYSDK_OFFSET(0xBE58390)
#define ILEMEHDHELP_KJAGMKOFOCF_OFFSET UNITYSDK_OFFSET(0xBE58590)
#define ILEMEHDHELP_KCHKMMFCPBD_OFFSET UNITYSDK_OFFSET(0xBE58790)

namespace offsets {
struct ILEMEHDHELP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65101u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOBOPMENMHD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE58850u;
    static constexpr ::std::uintptr_t kRva_ANOGKEGBNJE = 0xBE58390u;
    static constexpr ::std::uintptr_t kRva_KJAGMKOFOCF = 0xBE58590u;
    static constexpr ::std::uintptr_t kRva_KCHKMMFCPBD = 0xBE58790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILEMEHDHELP_TypeDefinitionIndex = 65101u;
#pragma pack(push, 1)
class ILEMEHDHELP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::EBBIEPLGOEC*>* FOBOPMENMHD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE58850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEMEHDHELP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEMEHDHELP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANOGKEGBNJE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_ANOGKEGBNJE { static constexpr ::std::uintptr_t rva = 0xBE58390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANOGKEGBNJE"; using Fn = Fn_ANOGKEGBNJE; };
    ::RPG::GameCore::FixPoint ANOGKEGBNJE(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, ::NJGDIEAIHPD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEMEHDHELP_ANOGKEGBNJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEMEHDHELP_ANOGKEGBNJE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KJAGMKOFOCF = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_KJAGMKOFOCF { static constexpr ::std::uintptr_t rva = 0xBE58590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJAGMKOFOCF"; using Fn = Fn_KJAGMKOFOCF; };
    ::RPG::GameCore::FixPoint KJAGMKOFOCF(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, ::NJGDIEAIHPD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEMEHDHELP_KJAGMKOFOCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEMEHDHELP_KJAGMKOFOCF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KCHKMMFCPBD = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::EBBIEPLGOEC*, const ::MethodInfo*);
    struct Hook_KCHKMMFCPBD { static constexpr ::std::uintptr_t rva = 0xBE58790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCHKMMFCPBD"; using Fn = Fn_KCHKMMFCPBD; };
    ::System::Void KCHKMMFCPBD(::RPG::GameCore::AvatarPropertyType a1, ::EBBIEPLGOEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEMEHDHELP_KCHKMMFCPBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::EBBIEPLGOEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEMEHDHELP_KCHKMMFCPBD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILEMEHDHELP) == 0x18, "ILEMEHDHELP size mismatch");
static_assert(offsetof(ILEMEHDHELP, FOBOPMENMHD) == 0x10, "ILEMEHDHELP.FOBOPMENMHD offset mismatch");
UNITYSDK_DIAG_POP
