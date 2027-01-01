#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNBJEKACDHD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4CFCC0)
#define KNBJEKACDHD_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xC4CF2A0)
#define KNBJEKACDHD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC4CF2F0)
#define KNBJEKACDHD_ABGELBMDOPK_OFFSET UNITYSDK_OFFSET(0xC4CF340)
#define KNBJEKACDHD_COEGBFGMMBC_OFFSET UNITYSDK_OFFSET(0xC4CF430)
#define KNBJEKACDHD_JJOMBDFMNGH_OFFSET UNITYSDK_OFFSET(0xC4CF6B0)
#define KNBJEKACDHD_JJOMBDFMNGH_OFFSET_2 UNITYSDK_OFFSET(0xC4CFA90)
#define KNBJEKACDHD_IKLDNENPLDN_OFFSET UNITYSDK_OFFSET(0xC4CFAE0)
#define KNBJEKACDHD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC4CFB30)
#define KNBJEKACDHD_HCDEOKNIGKG_OFFSET UNITYSDK_OFFSET(0xC4CFB80)

namespace offsets {
struct KNBJEKACDHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IAAOPGHILDN = 0x2E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4CFCC0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xC4CF2A0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC4CF2F0u;
    static constexpr ::std::uintptr_t kRva_ABGELBMDOPK = 0xC4CF340u;
    static constexpr ::std::uintptr_t kRva_COEGBFGMMBC = 0xC4CF430u;
    static constexpr ::std::uintptr_t kRva_JJOMBDFMNGH = 0xC4CF6B0u;
    static constexpr ::std::uintptr_t kRva_JJOMBDFMNGH_2 = 0xC4CFA90u;
    static constexpr ::std::uintptr_t kRva_IKLDNENPLDN = 0xC4CFAE0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC4CFB30u;
    static constexpr ::std::uintptr_t kRva_HCDEOKNIGKG = 0xC4CFB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNBJEKACDHD_TypeDefinitionIndex = 60096u;
#pragma pack(push, 1)
class KNBJEKACDHD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::AttackDamageType>** StaticGet_IAAOPGHILDN() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>**>(::Il2CppClass::GetStaticFieldFromIndex(KNBJEKACDHD_TypeDefinitionIndex, 0x2E20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4CFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(::RPG::GameCore::AttackDamageType, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xC4CF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    static ::System::Boolean LCJMKJPECAP(::RPG::GameCore::AttackDamageType a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AttackDamageType, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_LCJMKJPECAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(::RPG::GameCore::AttackDamageType*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC4CF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(::RPG::GameCore::AttackDamageType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AttackDamageType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_PJPFIHFAHGO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABGELBMDOPK = ::Il2CppList<::RPG::GameCore::AttackDamageType>* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_ABGELBMDOPK { static constexpr ::std::uintptr_t rva = 0xC4CF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGELBMDOPK"; using Fn = Fn_ABGELBMDOPK; };
    static ::Il2CppList<::RPG::GameCore::AttackDamageType>* ABGELBMDOPK(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_ABGELBMDOPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AttackDamageType>* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_ABGELBMDOPK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_COEGBFGMMBC = ::System::Void (*)(::RPG::GameCore::AttackDamageType, ::Il2CppList<::RPG::GameCore::AttackDamageType>**, const ::MethodInfo*);
    struct Hook_COEGBFGMMBC { static constexpr ::std::uintptr_t rva = 0xC4CF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEGBFGMMBC"; using Fn = Fn_COEGBFGMMBC; };
    static ::System::Void COEGBFGMMBC(::RPG::GameCore::AttackDamageType a1, ::Il2CppList<::RPG::GameCore::AttackDamageType>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_COEGBFGMMBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AttackDamageType, ::Il2CppList<::RPG::GameCore::AttackDamageType>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_COEGBFGMMBC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJOMBDFMNGH = ::RPG::GameCore::AttackDamageType (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJOMBDFMNGH { static constexpr ::std::uintptr_t rva = 0xC4CF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJOMBDFMNGH"; using Fn = Fn_JJOMBDFMNGH; };
    static ::RPG::GameCore::AttackDamageType JJOMBDFMNGH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_JJOMBDFMNGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_JJOMBDFMNGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJOMBDFMNGH_2 = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageType*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_JJOMBDFMNGH_2 { static constexpr ::std::uintptr_t rva = 0xC4CFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJOMBDFMNGH"; using Fn = Fn_JJOMBDFMNGH_2; };
    static ::RPG::GameCore::AttackDamageType JJOMBDFMNGH_2(::RPG::GameCore::AttackDamageType* a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_JJOMBDFMNGH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageType*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_JJOMBDFMNGH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IKLDNENPLDN = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageType*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_IKLDNENPLDN { static constexpr ::std::uintptr_t rva = 0xC4CFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLDNENPLDN"; using Fn = Fn_IKLDNENPLDN; };
    static ::RPG::GameCore::AttackDamageType IKLDNENPLDN(::RPG::GameCore::AttackDamageType* a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_IKLDNENPLDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageType*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_IKLDNENPLDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageType*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC4CFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    static ::RPG::GameCore::AttackDamageType KHGIKBFDLFB(::RPG::GameCore::AttackDamageType* a1, ::RPG::GameCore::AttackDamageType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_KHGIKBFDLFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::RPG::GameCore::AttackDamageType*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_KHGIKBFDLFB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCDEOKNIGKG = ::System::Int32 (*)(::RPG::GameCore::AttackDamageType*, const ::MethodInfo*);
    struct Hook_HCDEOKNIGKG { static constexpr ::std::uintptr_t rva = 0xC4CFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDEOKNIGKG"; using Fn = Fn_HCDEOKNIGKG; };
    static ::System::Int32 HCDEOKNIGKG(::RPG::GameCore::AttackDamageType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNBJEKACDHD_HCDEOKNIGKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::AttackDamageType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNBJEKACDHD_HCDEOKNIGKG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNBJEKACDHD) == 0x10, "KNBJEKACDHD size mismatch");
UNITYSDK_DIAG_POP
