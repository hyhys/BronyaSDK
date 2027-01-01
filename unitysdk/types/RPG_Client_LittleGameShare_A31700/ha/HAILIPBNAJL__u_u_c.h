#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HAILIPBNAJL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E61F380)
#define HAILIPBNAJL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E61F3C0)
#define HAILIPBNAJL_U_U_C_CALCDICESCOREBYAILEVEL_B_37_0_OFFSET UNITYSDK_OFFSET(0x1E61F3D0)
#define HAILIPBNAJL_U_U_C_CALCSELECTEDDICESCORE_B_38_0_OFFSET UNITYSDK_OFFSET(0x1E61F450)
#define HAILIPBNAJL_U_U_C_CALCSELECTEDDICESCORE_B_38_1_OFFSET UNITYSDK_OFFSET(0x1E61F510)
#define HAILIPBNAJL_U_U_C_GETDICECONTENTWEIGHTLISTMAP_B_41_0_OFFSET UNITYSDK_OFFSET(0x1E61F5D0)

namespace offsets {
struct HAILIPBNAJL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x523A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x523A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x523B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_1 = 0x523B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_0 = 0x523C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E61F380u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E61F3C0u;
    static constexpr ::std::uintptr_t kRva_u_u_calcDiceScoreByAILevel_b_u_37_0 = 0x1E61F3D0u;
    static constexpr ::std::uintptr_t kRva_u_u_calcSelectedDiceScore_b_u_38_0 = 0x1E61F450u;
    static constexpr ::std::uintptr_t kRva_u_u_calcSelectedDiceScore_b_u_38_1 = 0x1E61F510u;
    static constexpr ::std::uintptr_t kRva_u_u_GetDiceContentWeightListMap_b_u_41_0 = 0x1E61F5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAILIPBNAJL__u_u_c_TypeDefinitionIndex = 37997u;
#pragma pack(push, 1)
class HAILIPBNAJL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HAILIPBNAJL__u_u_c_TypeDefinitionIndex, 0x523A0u));
    }
    [[nodiscard]] static ::HAILIPBNAJL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::HAILIPBNAJL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HAILIPBNAJL__u_u_c_TypeDefinitionIndex, 0x523A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HAILIPBNAJL__u_u_c_TypeDefinitionIndex, 0x523B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_38_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HAILIPBNAJL__u_u_c_TypeDefinitionIndex, 0x523B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_38_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HAILIPBNAJL__u_u_c_TypeDefinitionIndex, 0x523C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E61F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E61F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_calcDiceScoreByAILevel_b_u_37_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_calcDiceScoreByAILevel_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0x1E61F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcDiceScoreByAILevel>b__37_0"; using Fn = Fn_u_u_calcDiceScoreByAILevel_b_u_37_0; };
    ::System::Int32 u_u_calcDiceScoreByAILevel_b_u_37_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_CALCDICESCOREBYAILEVEL_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_CALCDICESCOREBYAILEVEL_B_37_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_calcSelectedDiceScore_b_u_38_0 = ::RPG::GameCore::FixPoint (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_calcSelectedDiceScore_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x1E61F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcSelectedDiceScore>b__38_0"; using Fn = Fn_u_u_calcSelectedDiceScore_b_u_38_0; };
    ::RPG::GameCore::FixPoint u_u_calcSelectedDiceScore_b_u_38_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_CALCSELECTEDDICESCORE_B_38_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_CALCSELECTEDDICESCORE_B_38_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_calcSelectedDiceScore_b_u_38_1 = ::RPG::GameCore::FixPoint (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_calcSelectedDiceScore_b_u_38_1 { static constexpr ::std::uintptr_t rva = 0x1E61F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_calcSelectedDiceScore>b__38_1"; using Fn = Fn_u_u_calcSelectedDiceScore_b_u_38_1; };
    ::RPG::GameCore::FixPoint u_u_calcSelectedDiceScore_b_u_38_1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_CALCSELECTEDDICESCORE_B_38_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_CALCSELECTEDDICESCORE_B_38_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetDiceContentWeightListMap_b_u_41_0 = ::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetDiceContentWeightListMap_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0x1E61F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetDiceContentWeightListMap>b__41_0"; using Fn = Fn_u_u_GetDiceContentWeightListMap_b_u_41_0; };
    ::System::Int64 u_u_GetDiceContentWeightListMap_b_u_41_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAILIPBNAJL_U_U_C_GETDICECONTENTWEIGHTLISTMAP_B_41_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAILIPBNAJL_U_U_C_GETDICECONTENTWEIGHTLISTMAP_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAILIPBNAJL__u_u_c) == 0x10, "HAILIPBNAJL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
