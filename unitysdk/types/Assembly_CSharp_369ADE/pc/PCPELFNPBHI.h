#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PCPELFNPBHI_CTOR_OFFSET UNITYSDK_OFFSET(0xD120F10)
#define PCPELFNPBHI_IIHFPKJNAHP_OFFSET UNITYSDK_OFFSET(0xD120F20)
#define PCPELFNPBHI_ANOGKEGBNJE_OFFSET UNITYSDK_OFFSET(0xD121270)

namespace offsets {
struct PCPELFNPBHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65104u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANPAHODBCOB = 0x10u;
    static constexpr ::std::size_t kField_GGKLKCAMNJK = 0x14u;
    static constexpr ::std::size_t kField_BFPOCEDAOMA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD120F10u;
    static constexpr ::std::uintptr_t kRva_IIHFPKJNAHP = 0xD120F20u;
    static constexpr int kSlot_IIHFPKJNAHP = 4;
    static constexpr ::std::uintptr_t kRva_ANOGKEGBNJE = 0xD121270u;
    static constexpr int kSlot_ANOGKEGBNJE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCPELFNPBHI_TypeDefinitionIndex = 65104u;
#pragma pack(push, 1)
class PCPELFNPBHI : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarPropertyType ANPAHODBCOB; // 0x10
    ::RPG::GameCore::AvatarPropertyType GGKLKCAMNJK; // 0x14
    ::RPG::GameCore::AvatarPropertyType BFPOCEDAOMA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD120F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::AvatarPropertyType a2, ::RPG::GameCore::AvatarPropertyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPELFNPBHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPELFNPBHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IIHFPKJNAHP = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_IIHFPKJNAHP { static constexpr ::std::uintptr_t rva = 0xD120F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIHFPKJNAHP"; using Fn = Fn_IIHFPKJNAHP; };
    ::RPG::GameCore::FixPoint IIHFPKJNAHP(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPELFNPBHI_IIHFPKJNAHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPELFNPBHI_IIHFPKJNAHP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_IIHFPKJNAHP(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ANOGKEGBNJE = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*);
    struct Hook_ANOGKEGBNJE { static constexpr ::std::uintptr_t rva = 0xD121270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANOGKEGBNJE"; using Fn = Fn_ANOGKEGBNJE; };
    ::RPG::GameCore::FixPoint ANOGKEGBNJE(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCPELFNPBHI_ANOGKEGBNJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::NJGDIEAIHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCPELFNPBHI_ANOGKEGBNJE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_ANOGKEGBNJE(::RPG::GameCore::FixPoint a1, ::NJGDIEAIHPD* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCPELFNPBHI) == 0x20, "PCPELFNPBHI size mismatch");
static_assert(offsetof(PCPELFNPBHI, ANPAHODBCOB) == 0x10, "PCPELFNPBHI.ANPAHODBCOB offset mismatch");
static_assert(offsetof(PCPELFNPBHI, GGKLKCAMNJK) == 0x14, "PCPELFNPBHI.GGKLKCAMNJK offset mismatch");
static_assert(offsetof(PCPELFNPBHI, BFPOCEDAOMA) == 0x18, "PCPELFNPBHI.BFPOCEDAOMA offset mismatch");
UNITYSDK_DIAG_POP
