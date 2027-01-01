#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KHHKILFAKMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3907A0)
#define KHHKILFAKMI_IIHFPKJNAHP_OFFSET UNITYSDK_OFFSET(0xC3906E0)
#define KHHKILFAKMI_ANOGKEGBNJE_OFFSET UNITYSDK_OFFSET(0xC390740)

namespace offsets {
struct KHHKILFAKMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65109u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3907A0u;
    static constexpr ::std::uintptr_t kRva_IIHFPKJNAHP = 0xC3906E0u;
    static constexpr int kSlot_IIHFPKJNAHP = 4;
    static constexpr ::std::uintptr_t kRva_ANOGKEGBNJE = 0xC390740u;
    static constexpr int kSlot_ANOGKEGBNJE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHHKILFAKMI_TypeDefinitionIndex = 65109u;
#pragma pack(push, 1)
class KHHKILFAKMI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3907A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHHKILFAKMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHHKILFAKMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIHFPKJNAHP = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_IIHFPKJNAHP { static constexpr ::std::uintptr_t rva = 0xC3906E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIHFPKJNAHP"; using Fn = Fn_IIHFPKJNAHP; };
    ::RPG::GameCore::FixPoint IIHFPKJNAHP(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHHKILFAKMI_IIHFPKJNAHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHHKILFAKMI_IIHFPKJNAHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_IIHFPKJNAHP(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ANOGKEGBNJE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_ANOGKEGBNJE { static constexpr ::std::uintptr_t rva = 0xC390740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANOGKEGBNJE"; using Fn = Fn_ANOGKEGBNJE; };
    ::RPG::GameCore::FixPoint ANOGKEGBNJE(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHHKILFAKMI_ANOGKEGBNJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHHKILFAKMI_ANOGKEGBNJE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_ANOGKEGBNJE(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHHKILFAKMI) == 0x10, "KHHKILFAKMI size mismatch");
UNITYSDK_DIAG_POP
