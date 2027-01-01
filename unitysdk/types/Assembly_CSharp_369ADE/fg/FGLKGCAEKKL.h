#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FGLKGCAEKKL_CCTOR_OFFSET UNITYSDK_OFFSET(0x171B72D0)
#define FGLKGCAEKKL_KMOFEGJDFDL_OFFSET UNITYSDK_OFFSET(0x171B5F90)
#define FGLKGCAEKKL_DFACNDFPDHK_OFFSET UNITYSDK_OFFSET(0x171B60C0)

namespace offsets {
struct FGLKGCAEKKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58308u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EPBPACPCLPP = 0x92C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171B72D0u;
    static constexpr ::std::uintptr_t kRva_KMOFEGJDFDL = 0x171B5F90u;
    static constexpr ::std::uintptr_t kRva_DFACNDFPDHK = 0x171B60C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGLKGCAEKKL_TypeDefinitionIndex = 58308u;
#pragma pack(push, 1)
class FGLKGCAEKKL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_EPBPACPCLPP() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(FGLKGCAEKKL_TypeDefinitionIndex, 0x92C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171B72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLKGCAEKKL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLKGCAEKKL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KMOFEGJDFDL = ::NCJILFFNINI* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AttackFormulaType, ::RPG::GameCore::FinalDamageFormulaType, const ::MethodInfo*);
    struct Hook_KMOFEGJDFDL { static constexpr ::std::uintptr_t rva = 0x171B5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMOFEGJDFDL"; using Fn = Fn_KMOFEGJDFDL; };
    static ::NCJILFFNINI* KMOFEGJDFDL(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::AttackFormulaType a5, ::RPG::GameCore::FinalDamageFormulaType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLKGCAEKKL_KMOFEGJDFDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCJILFFNINI* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AttackFormulaType, ::RPG::GameCore::FinalDamageFormulaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLKGCAEKKL_KMOFEGJDFDL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DFACNDFPDHK = ::System::Void (*)(::NCJILFFNINI**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DFACNDFPDHK { static constexpr ::std::uintptr_t rva = 0x171B60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFACNDFPDHK"; using Fn = Fn_DFACNDFPDHK; };
    static ::System::Void DFACNDFPDHK(::NCJILFFNINI** a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGLKGCAEKKL_DFACNDFPDHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NCJILFFNINI**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGLKGCAEKKL_DFACNDFPDHK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGLKGCAEKKL) == 0x10, "FGLKGCAEKKL size mismatch");
UNITYSDK_DIAG_POP
