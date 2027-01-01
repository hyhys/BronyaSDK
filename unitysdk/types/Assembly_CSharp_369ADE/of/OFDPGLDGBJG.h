#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OFDPGLDGBJG_CTOR_OFFSET UNITYSDK_OFFSET(0xCF18580)
#define OFDPGLDGBJG_IIHFPKJNAHP_OFFSET UNITYSDK_OFFSET(0xCF185B0)
#define OFDPGLDGBJG_ANOGKEGBNJE_OFFSET UNITYSDK_OFFSET(0xCF18DA0)
#define OFDPGLDGBJG_JENEIKCAPGI_OFFSET UNITYSDK_OFFSET(0xCF18D50)

namespace offsets {
struct OFDPGLDGBJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65112u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJGCJCPOJBM = 0x10u;
    static constexpr ::std::size_t kField_FMKJGJOKPNP = 0x14u;
    static constexpr ::std::size_t kField_HGFIMHFOKNL = 0x18u;
    static constexpr ::std::size_t kField_JJPKJHBGAEC = 0x1Cu;
    static constexpr ::std::size_t kField_KALLAOMAHEB = 0x20u;
    static constexpr ::std::size_t kField_BFCNHGJAKFL = 0x24u;
    static constexpr ::std::size_t kField_ANAKLGDMHEA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF18580u;
    static constexpr ::std::uintptr_t kRva_IIHFPKJNAHP = 0xCF185B0u;
    static constexpr int kSlot_IIHFPKJNAHP = 4;
    static constexpr ::std::uintptr_t kRva_ANOGKEGBNJE = 0xCF18DA0u;
    static constexpr int kSlot_ANOGKEGBNJE = 5;
    static constexpr ::std::uintptr_t kRva_JENEIKCAPGI = 0xCF18D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFDPGLDGBJG_TypeDefinitionIndex = 65112u;
#pragma pack(push, 1)
class OFDPGLDGBJG : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarPropertyType MJGCJCPOJBM; // 0x10
    ::RPG::GameCore::AvatarPropertyType FMKJGJOKPNP; // 0x14
    ::RPG::GameCore::AvatarPropertyType HGFIMHFOKNL; // 0x18
    ::RPG::GameCore::AvatarPropertyType JJPKJHBGAEC; // 0x1C
    ::RPG::GameCore::AvatarPropertyType KALLAOMAHEB; // 0x20
    ::RPG::GameCore::AvatarPropertyType BFCNHGJAKFL; // 0x24
    ::RPG::GameCore::AvatarPropertyType ANAKLGDMHEA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF18580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::AvatarPropertyType a2, ::RPG::GameCore::AvatarPropertyType a3, ::RPG::GameCore::AvatarPropertyType a4, ::RPG::GameCore::AvatarPropertyType a5, ::RPG::GameCore::AvatarPropertyType a6, ::RPG::GameCore::AvatarPropertyType a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDPGLDGBJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDPGLDGBJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IIHFPKJNAHP = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_IIHFPKJNAHP { static constexpr ::std::uintptr_t rva = 0xCF185B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIHFPKJNAHP"; using Fn = Fn_IIHFPKJNAHP; };
    ::RPG::GameCore::FixPoint IIHFPKJNAHP(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDPGLDGBJG_IIHFPKJNAHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDPGLDGBJG_IIHFPKJNAHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_IIHFPKJNAHP(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ANOGKEGBNJE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_ANOGKEGBNJE { static constexpr ::std::uintptr_t rva = 0xCF18DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANOGKEGBNJE"; using Fn = Fn_ANOGKEGBNJE; };
    ::RPG::GameCore::FixPoint ANOGKEGBNJE(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDPGLDGBJG_ANOGKEGBNJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDPGLDGBJG_ANOGKEGBNJE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_ANOGKEGBNJE(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JENEIKCAPGI = ::RPG::GameCore::FixPoint (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_JENEIKCAPGI { static constexpr ::std::uintptr_t rva = 0xCF18D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENEIKCAPGI"; using Fn = Fn_JENEIKCAPGI; };
    ::RPG::GameCore::FixPoint JENEIKCAPGI(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDPGLDGBJG_JENEIKCAPGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDPGLDGBJG_JENEIKCAPGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFDPGLDGBJG) == 0x30, "OFDPGLDGBJG size mismatch");
static_assert(offsetof(OFDPGLDGBJG, MJGCJCPOJBM) == 0x10, "OFDPGLDGBJG.MJGCJCPOJBM offset mismatch");
static_assert(offsetof(OFDPGLDGBJG, FMKJGJOKPNP) == 0x14, "OFDPGLDGBJG.FMKJGJOKPNP offset mismatch");
static_assert(offsetof(OFDPGLDGBJG, HGFIMHFOKNL) == 0x18, "OFDPGLDGBJG.HGFIMHFOKNL offset mismatch");
static_assert(offsetof(OFDPGLDGBJG, JJPKJHBGAEC) == 0x1C, "OFDPGLDGBJG.JJPKJHBGAEC offset mismatch");
static_assert(offsetof(OFDPGLDGBJG, KALLAOMAHEB) == 0x20, "OFDPGLDGBJG.KALLAOMAHEB offset mismatch");
static_assert(offsetof(OFDPGLDGBJG, BFCNHGJAKFL) == 0x24, "OFDPGLDGBJG.BFCNHGJAKFL offset mismatch");
static_assert(offsetof(OFDPGLDGBJG, ANAKLGDMHEA) == 0x28, "OFDPGLDGBJG.ANAKLGDMHEA offset mismatch");
UNITYSDK_DIAG_POP
