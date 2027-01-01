#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hg/HGCDFKINFPA.h"

#define KCFNPKKCFKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D1A30)
#define KCFNPKKCFKK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6D1A40)
#define KCFNPKKCFKK_JOHEBLJAFKD_OFFSET UNITYSDK_OFFSET(0x1E6D0D00)
#define KCFNPKKCFKK_NBFPFDKJJNE_OFFSET UNITYSDK_OFFSET(0x1E6D0DD0)
#define KCFNPKKCFKK_HBKBDBGNGCO_OFFSET UNITYSDK_OFFSET(0x1E6D0E50)
#define KCFNPKKCFKK_LJCNOHPGAMN_OFFSET UNITYSDK_OFFSET(0x1E6D1750)

namespace offsets {
struct KCFNPKKCFKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FFPMCODFHPG = 0x47B00u;
    static constexpr ::std::uint32_t kStatic_JKBDFGBDFDD = 0x47B08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D1A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6D1A40u;
    static constexpr ::std::uintptr_t kRva_JOHEBLJAFKD = 0x1E6D0D00u;
    static constexpr ::std::uintptr_t kRva_NBFPFDKJJNE = 0x1E6D0DD0u;
    static constexpr ::std::uintptr_t kRva_HBKBDBGNGCO = 0x1E6D0E50u;
    static constexpr ::std::uintptr_t kRva_LJCNOHPGAMN = 0x1E6D1750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCFNPKKCFKK_TypeDefinitionIndex = 38765u;
#pragma pack(push, 1)
class KCFNPKKCFKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig** StaticGet_FFPMCODFHPG() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig**>(::Il2CppClass::GetStaticFieldFromIndex(KCFNPKKCFKK_TypeDefinitionIndex, 0x47B00u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig** StaticGet_JKBDFGBDFDD() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig**>(::Il2CppClass::GetStaticFieldFromIndex(KCFNPKKCFKK_TypeDefinitionIndex, 0x47B08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFNPKKCFKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFNPKKCFKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6D1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFNPKKCFKK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFNPKKCFKK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JOHEBLJAFKD = ::System::Boolean (*)(::CAHLPKGIABH*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JOHEBLJAFKD { static constexpr ::std::uintptr_t rva = 0x1E6D0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOHEBLJAFKD"; using Fn = Fn_JOHEBLJAFKD; };
    static ::System::Boolean JOHEBLJAFKD(::CAHLPKGIABH* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFNPKKCFKK_JOHEBLJAFKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CAHLPKGIABH*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFNPKKCFKK_JOHEBLJAFKD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NBFPFDKJJNE = ::System::Boolean (*)(::HGCDFKINFPA, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NBFPFDKJJNE { static constexpr ::std::uintptr_t rva = 0x1E6D0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBFPFDKJJNE"; using Fn = Fn_NBFPFDKJJNE; };
    static ::System::Boolean NBFPFDKJJNE(::HGCDFKINFPA a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFNPKKCFKK_NBFPFDKJJNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HGCDFKINFPA, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFNPKKCFKK_NBFPFDKJJNE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HBKBDBGNGCO = ::System::Void (*)(::MDHODFHBAAO*, ::CAHLPKGIABH*, ::Il2CppList<::CAHLPKGIABH*>*, ::RPG::MVector2*, ::System::Single*, const ::MethodInfo*);
    struct Hook_HBKBDBGNGCO { static constexpr ::std::uintptr_t rva = 0x1E6D0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKBDBGNGCO"; using Fn = Fn_HBKBDBGNGCO; };
    static ::System::Void HBKBDBGNGCO(::MDHODFHBAAO* a1, ::CAHLPKGIABH* a2, ::Il2CppList<::CAHLPKGIABH*>* a3, ::RPG::MVector2* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFNPKKCFKK_HBKBDBGNGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MDHODFHBAAO*, ::CAHLPKGIABH*, ::Il2CppList<::CAHLPKGIABH*>*, ::RPG::MVector2*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFNPKKCFKK_HBKBDBGNGCO_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LJCNOHPGAMN = ::System::Single (*)(::MDHODFHBAAO*, ::CAHLPKGIABH*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJCNOHPGAMN { static constexpr ::std::uintptr_t rva = 0x1E6D1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCNOHPGAMN"; using Fn = Fn_LJCNOHPGAMN; };
    static ::System::Single LJCNOHPGAMN(::MDHODFHBAAO* a1, ::CAHLPKGIABH* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFNPKKCFKK_LJCNOHPGAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::MDHODFHBAAO*, ::CAHLPKGIABH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFNPKKCFKK_LJCNOHPGAMN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCFNPKKCFKK) == 0x10, "KCFNPKKCFKK size mismatch");
UNITYSDK_DIAG_POP
