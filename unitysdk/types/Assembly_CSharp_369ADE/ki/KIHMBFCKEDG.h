#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIHMBFCKEDG_PMDIDGONPKB_OFFSET UNITYSDK_OFFSET(0xC3AB480)
#define KIHMBFCKEDG_JPIJCCHOIBC_OFFSET UNITYSDK_OFFSET(0xC3AB4E0)
#define KIHMBFCKEDG_MGBCKEGBDDM_OFFSET UNITYSDK_OFFSET(0xC3AB660)
#define KIHMBFCKEDG_ECHAJKOILNG_OFFSET UNITYSDK_OFFSET(0xC3AB870)
#define KIHMBFCKEDG_KPDNCJACLLL_OFFSET UNITYSDK_OFFSET(0xC3ABD70)
#define KIHMBFCKEDG_KPDNCJACLLL_OFFSET_2 UNITYSDK_OFFSET(0xC3ABDD0)
#define KIHMBFCKEDG_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC3ABEB0)
#define KIHMBFCKEDG_JJNFOPNOPBF_OFFSET_2 UNITYSDK_OFFSET(0xC3ABF00)
#define KIHMBFCKEDG_JJNFOPNOPBF_OFFSET_3 UNITYSDK_OFFSET(0xC3ABF50)

namespace offsets {
struct KIHMBFCKEDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61450u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PMDIDGONPKB = 0xC3AB480u;
    static constexpr ::std::uintptr_t kRva_JPIJCCHOIBC = 0xC3AB4E0u;
    static constexpr ::std::uintptr_t kRva_MGBCKEGBDDM = 0xC3AB660u;
    static constexpr ::std::uintptr_t kRva_ECHAJKOILNG = 0xC3AB870u;
    static constexpr ::std::uintptr_t kRva_KPDNCJACLLL = 0xC3ABD70u;
    static constexpr ::std::uintptr_t kRva_KPDNCJACLLL_2 = 0xC3ABDD0u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC3ABEB0u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF_2 = 0xC3ABF00u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF_3 = 0xC3ABF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIHMBFCKEDG_TypeDefinitionIndex = 61450u;
#pragma pack(push, 1)
class KIHMBFCKEDG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PMDIDGONPKB = ::System::Int32 (*)(::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*);
    struct Hook_PMDIDGONPKB { static constexpr ::std::uintptr_t rva = 0xC3AB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDIDGONPKB"; using Fn = Fn_PMDIDGONPKB; };
    static ::System::Int32 PMDIDGONPKB(::RPG::GameCore::AvatarBaseTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_PMDIDGONPKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_PMDIDGONPKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPIJCCHOIBC = ::RPG::GameCore::AvatarBaseTypeMask (*)(::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*);
    struct Hook_JPIJCCHOIBC { static constexpr ::std::uintptr_t rva = 0xC3AB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPIJCCHOIBC"; using Fn = Fn_JPIJCCHOIBC; };
    static ::RPG::GameCore::AvatarBaseTypeMask JPIJCCHOIBC(::Il2CppArray<::RPG::GameCore::AvatarBaseType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_JPIJCCHOIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseTypeMask (*)(::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_JPIJCCHOIBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MGBCKEGBDDM = ::RPG::GameCore::AvatarBaseType (*)(::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*);
    struct Hook_MGBCKEGBDDM { static constexpr ::std::uintptr_t rva = 0xC3AB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGBCKEGBDDM"; using Fn = Fn_MGBCKEGBDDM; };
    static ::RPG::GameCore::AvatarBaseType MGBCKEGBDDM(::RPG::GameCore::AvatarBaseTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_MGBCKEGBDDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseType (*)(::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_MGBCKEGBDDM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECHAJKOILNG = ::System::Void (*)(::RPG::GameCore::AvatarBaseTypeMask, ::Il2CppList<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*);
    struct Hook_ECHAJKOILNG { static constexpr ::std::uintptr_t rva = 0xC3AB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHAJKOILNG"; using Fn = Fn_ECHAJKOILNG; };
    static ::System::Void ECHAJKOILNG(::RPG::GameCore::AvatarBaseTypeMask a1, ::Il2CppList<::RPG::GameCore::AvatarBaseType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_ECHAJKOILNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AvatarBaseTypeMask, ::Il2CppList<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_ECHAJKOILNG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPDNCJACLLL = ::System::UInt32 (*)(::RPG::GameCore::AvatarBaseType, const ::MethodInfo*);
    struct Hook_KPDNCJACLLL { static constexpr ::std::uintptr_t rva = 0xC3ABD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDNCJACLLL"; using Fn = Fn_KPDNCJACLLL; };
    static ::System::UInt32 KPDNCJACLLL(::RPG::GameCore::AvatarBaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_KPDNCJACLLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::AvatarBaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_KPDNCJACLLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPDNCJACLLL_2 = ::System::UInt32 (*)(::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*);
    struct Hook_KPDNCJACLLL_2 { static constexpr ::std::uintptr_t rva = 0xC3ABDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDNCJACLLL"; using Fn = Fn_KPDNCJACLLL_2; };
    static ::System::UInt32 KPDNCJACLLL_2(::Il2CppArray<::RPG::GameCore::AvatarBaseType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_KPDNCJACLLL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::RPG::GameCore::AvatarBaseType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_KPDNCJACLLL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(::RPG::GameCore::AvatarBaseTypeMask, ::RPG::GameCore::AvatarBaseType, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC3ABEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    static ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::AvatarBaseTypeMask a1, ::RPG::GameCore::AvatarBaseType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AvatarBaseTypeMask, ::RPG::GameCore::AvatarBaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_JJNFOPNOPBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF_2 = ::System::Boolean (*)(::RPG::GameCore::AvatarBaseTypeMask, ::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF_2 { static constexpr ::std::uintptr_t rva = 0xC3ABF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF_2; };
    static ::System::Boolean JJNFOPNOPBF_2(::RPG::GameCore::AvatarBaseTypeMask a1, ::RPG::GameCore::AvatarBaseTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_JJNFOPNOPBF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AvatarBaseTypeMask, ::RPG::GameCore::AvatarBaseTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_JJNFOPNOPBF_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF_3 = ::System::Boolean (*)(::RPG::GameCore::AvatarBaseTypeKind, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF_3 { static constexpr ::std::uintptr_t rva = 0xC3ABF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF_3; };
    static ::System::Boolean JJNFOPNOPBF_3(::RPG::GameCore::AvatarBaseTypeKind a1, ::RPG::GameCore::AvatarBaseTypeKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIHMBFCKEDG_JJNFOPNOPBF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AvatarBaseTypeKind, ::RPG::GameCore::AvatarBaseTypeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIHMBFCKEDG_JJNFOPNOPBF_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIHMBFCKEDG) == 0x10, "KIHMBFCKEDG size mismatch");
UNITYSDK_DIAG_POP
