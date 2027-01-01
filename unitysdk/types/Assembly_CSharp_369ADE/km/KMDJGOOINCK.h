#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KMDJGOOINCK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC493A30)
#define KMDJGOOINCK_NBJHOBAHHME_OFFSET UNITYSDK_OFFSET(0xC492D50)
#define KMDJGOOINCK_KPLCNPIBLEA_OFFSET UNITYSDK_OFFSET(0xC4930B0)
#define KMDJGOOINCK_KPLCNPIBLEA_OFFSET_2 UNITYSDK_OFFSET(0xC493180)
#define KMDJGOOINCK_KPLCNPIBLEA_OFFSET_3 UNITYSDK_OFFSET(0xC493240)
#define KMDJGOOINCK_MPDBEOPOOLL_OFFSET UNITYSDK_OFFSET(0xC493320)
#define KMDJGOOINCK_GENHBHBPIHJ_OFFSET UNITYSDK_OFFSET(0xC493680)
#define KMDJGOOINCK_GENHBHBPIHJ_OFFSET_2 UNITYSDK_OFFSET(0xC493740)
#define KMDJGOOINCK_GENHBHBPIHJ_OFFSET_3 UNITYSDK_OFFSET(0xC493800)
#define KMDJGOOINCK_EOPDKIGDFPJ_OFFSET UNITYSDK_OFFSET(0xC4938D0)

namespace offsets {
struct KMDJGOOINCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JBOJGLGMJLK = 0x43F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC493A30u;
    static constexpr ::std::uintptr_t kRva_NBJHOBAHHME = 0xC492D50u;
    static constexpr ::std::uintptr_t kRva_KPLCNPIBLEA = 0xC4930B0u;
    static constexpr ::std::uintptr_t kRva_KPLCNPIBLEA_2 = 0xC493180u;
    static constexpr ::std::uintptr_t kRva_KPLCNPIBLEA_3 = 0xC493240u;
    static constexpr ::std::uintptr_t kRva_MPDBEOPOOLL = 0xC493320u;
    static constexpr ::std::uintptr_t kRva_GENHBHBPIHJ = 0xC493680u;
    static constexpr ::std::uintptr_t kRva_GENHBHBPIHJ_2 = 0xC493740u;
    static constexpr ::std::uintptr_t kRva_GENHBHBPIHJ_3 = 0xC493800u;
    static constexpr ::std::uintptr_t kRva_EOPDKIGDFPJ = 0xC4938D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMDJGOOINCK_TypeDefinitionIndex = 76744u;
#pragma pack(push, 1)
class KMDJGOOINCK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Double>** StaticGet_JBOJGLGMJLK() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Double>**>(::Il2CppClass::GetStaticFieldFromIndex(KMDJGOOINCK_TypeDefinitionIndex, 0x43F10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC493A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NBJHOBAHHME = ::System::Double (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NBJHOBAHHME { static constexpr ::std::uintptr_t rva = 0xC492D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJHOBAHHME"; using Fn = Fn_NBJHOBAHHME; };
    static ::System::Double NBJHOBAHHME(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_NBJHOBAHHME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_NBJHOBAHHME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPLCNPIBLEA = ::System::Double (*)(::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPLCNPIBLEA { static constexpr ::std::uintptr_t rva = 0xC4930B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLCNPIBLEA"; using Fn = Fn_KPLCNPIBLEA; };
    static ::System::Double KPLCNPIBLEA(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_KPLCNPIBLEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_KPLCNPIBLEA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPLCNPIBLEA_2 = ::System::Double (*)(::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPLCNPIBLEA_2 { static constexpr ::std::uintptr_t rva = 0xC493180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLCNPIBLEA"; using Fn = Fn_KPLCNPIBLEA_2; };
    static ::System::Double KPLCNPIBLEA_2(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_KPLCNPIBLEA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_KPLCNPIBLEA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPLCNPIBLEA_3 = ::System::Double (*)(::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPLCNPIBLEA_3 { static constexpr ::std::uintptr_t rva = 0xC493240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLCNPIBLEA"; using Fn = Fn_KPLCNPIBLEA_3; };
    static ::System::Double KPLCNPIBLEA_3(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_KPLCNPIBLEA_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_KPLCNPIBLEA_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MPDBEOPOOLL = ::System::Double (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPDBEOPOOLL { static constexpr ::std::uintptr_t rva = 0xC493320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDBEOPOOLL"; using Fn = Fn_MPDBEOPOOLL; };
    static ::System::Double MPDBEOPOOLL(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_MPDBEOPOOLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_MPDBEOPOOLL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GENHBHBPIHJ = ::System::Double (*)(::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GENHBHBPIHJ { static constexpr ::std::uintptr_t rva = 0xC493680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GENHBHBPIHJ"; using Fn = Fn_GENHBHBPIHJ; };
    static ::System::Double GENHBHBPIHJ(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_GENHBHBPIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_GENHBHBPIHJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GENHBHBPIHJ_2 = ::System::Double (*)(::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_GENHBHBPIHJ_2 { static constexpr ::std::uintptr_t rva = 0xC493740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GENHBHBPIHJ"; using Fn = Fn_GENHBHBPIHJ_2; };
    static ::System::Double GENHBHBPIHJ_2(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_GENHBHBPIHJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_GENHBHBPIHJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GENHBHBPIHJ_3 = ::System::Double (*)(::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook_GENHBHBPIHJ_3 { static constexpr ::std::uintptr_t rva = 0xC493800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GENHBHBPIHJ"; using Fn = Fn_GENHBHBPIHJ_3; };
    static ::System::Double GENHBHBPIHJ_3(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_GENHBHBPIHJ_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_GENHBHBPIHJ_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOPDKIGDFPJ = ::System::Double (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_EOPDKIGDFPJ { static constexpr ::std::uintptr_t rva = 0xC4938D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPDKIGDFPJ"; using Fn = Fn_EOPDKIGDFPJ; };
    static ::System::Double EOPDKIGDFPJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDJGOOINCK_EOPDKIGDFPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDJGOOINCK_EOPDKIGDFPJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMDJGOOINCK) == 0x10, "KMDJGOOINCK size mismatch");
UNITYSDK_DIAG_POP
