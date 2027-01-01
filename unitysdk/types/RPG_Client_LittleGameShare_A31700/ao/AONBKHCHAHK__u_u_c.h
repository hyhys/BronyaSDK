#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AONBKHCHAHK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E566910)
#define AONBKHCHAHK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E566950)
#define AONBKHCHAHK_U_U_C_ADJUSTEXECUTEORDERBYMODIFIERPRIORITY_B_23_0_OFFSET UNITYSDK_OFFSET(0x1E566960)
#define AONBKHCHAHK_U_U_C_INITCHARACTERSKILL_B_73_0_OFFSET UNITYSDK_OFFSET(0x1E5669B0)

namespace offsets {
struct AONBKHCHAHK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38018u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_73_0 = 0x45E90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x45E98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x45EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E566910u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E566950u;
    static constexpr ::std::uintptr_t kRva_u_u_AdjustExecuteOrderByModifierPriority_b_u_23_0 = 0x1E566960u;
    static constexpr ::std::uintptr_t kRva_u_u_InitCharacterSkill_b_u_73_0 = 0x1E5669B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AONBKHCHAHK__u_u_c_TypeDefinitionIndex = 38018u;
#pragma pack(push, 1)
class AONBKHCHAHK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_73_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AONBKHCHAHK__u_u_c_TypeDefinitionIndex, 0x45E90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AONBKHCHAHK__u_u_c_TypeDefinitionIndex, 0x45E98u));
    }
    [[nodiscard]] static ::AONBKHCHAHK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AONBKHCHAHK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AONBKHCHAHK__u_u_c_TypeDefinitionIndex, 0x45EA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E566910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONBKHCHAHK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONBKHCHAHK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E566950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONBKHCHAHK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONBKHCHAHK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AdjustExecuteOrderByModifierPriority_b_u_23_0 = ::System::Int32 (*)(void*, ::GHNMNFHDCME*, const ::MethodInfo*);
    struct Hook_u_u_AdjustExecuteOrderByModifierPriority_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1E566960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AdjustExecuteOrderByModifierPriority>b__23_0"; using Fn = Fn_u_u_AdjustExecuteOrderByModifierPriority_b_u_23_0; };
    ::System::Int32 u_u_AdjustExecuteOrderByModifierPriority_b_u_23_0(::GHNMNFHDCME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONBKHCHAHK_U_U_C_ADJUSTEXECUTEORDERBYMODIFIERPRIORITY_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHNMNFHDCME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONBKHCHAHK_U_U_C_ADJUSTEXECUTEORDERBYMODIFIERPRIORITY_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitCharacterSkill_b_u_73_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_InitCharacterSkill_b_u_73_0 { static constexpr ::std::uintptr_t rva = 0x1E5669B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitCharacterSkill>b__73_0"; using Fn = Fn_u_u_InitCharacterSkill_b_u_73_0; };
    ::RPG::GameCore::FixPoint u_u_InitCharacterSkill_b_u_73_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONBKHCHAHK_U_U_C_INITCHARACTERSKILL_B_73_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONBKHCHAHK_U_U_C_INITCHARACTERSKILL_B_73_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AONBKHCHAHK__u_u_c) == 0x10, "AONBKHCHAHK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
