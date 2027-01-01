#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JACCKHFDPCK_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF4AA30)
#define JACCKHFDPCK_DGIFGCJKELM_OFFSET UNITYSDK_OFFSET(0xBF4A7A0)
#define JACCKHFDPCK_DGBHFNCJEGP_OFFSET UNITYSDK_OFFSET(0xBF4A8F0)

namespace offsets {
struct JACCKHFDPCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62548u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GGEDMGOGICB = 0x254D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF4AA30u;
    static constexpr ::std::uintptr_t kRva_DGIFGCJKELM = 0xBF4A7A0u;
    static constexpr ::std::uintptr_t kRva_DGBHFNCJEGP = 0xBF4A8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JACCKHFDPCK_TypeDefinitionIndex = 62548u;
#pragma pack(push, 1)
class JACCKHFDPCK : public ::Il2CppObject {
public:
    using ABBJHPDJFIO = ::JACCKHFDPCK__ABBJHPDJFIO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::JACCKHFDPCK__ABBJHPDJFIO*>** StaticGet_GGEDMGOGICB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::JACCKHFDPCK__ABBJHPDJFIO*>**>(::Il2CppClass::GetStaticFieldFromIndex(JACCKHFDPCK_TypeDefinitionIndex, 0x254D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF4AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACCKHFDPCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACCKHFDPCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DGIFGCJKELM = ::System::Single (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointEvaluatorConfig*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DGIFGCJKELM { static constexpr ::std::uintptr_t rva = 0xBF4A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIFGCJKELM"; using Fn = Fn_DGIFGCJKELM; };
    static ::System::Single DGIFGCJKELM(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointEvaluatorConfig* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACCKHFDPCK_DGIFGCJKELM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointEvaluatorConfig*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACCKHFDPCK_DGIFGCJKELM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DGBHFNCJEGP = ::System::Single (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointEvaluatorConfig*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DGBHFNCJEGP { static constexpr ::std::uintptr_t rva = 0xBF4A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBHFNCJEGP"; using Fn = Fn_DGBHFNCJEGP; };
    static ::System::Single DGBHFNCJEGP(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PointEvaluatorConfig* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JACCKHFDPCK_DGBHFNCJEGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::PointEvaluatorConfig*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JACCKHFDPCK_DGBHFNCJEGP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JACCKHFDPCK) == 0x10, "JACCKHFDPCK size mismatch");
UNITYSDK_DIAG_POP
