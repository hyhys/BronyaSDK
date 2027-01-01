#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1761F820)
#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1761F860)
#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_3_OFFSET UNITYSDK_OFFSET(0x1761F870)
#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_1_OFFSET UNITYSDK_OFFSET(0x1761F8E0)
#define GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_2_OFFSET UNITYSDK_OFFSET(0x1761F900)

namespace offsets {
struct GridFightTraitGainFrontTraitEffect__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x76530u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76538u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x76540u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0x76548u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1761F820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761F860u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontTraits_b_u_1_3 = 0x1761F870u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontTraits_b_u_1_1 = 0x1761F8E0u;
    static constexpr ::std::uintptr_t kRva_m_GetFrontTraits_b_u_1_2 = 0x1761F900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitGainFrontTraitEffect__u_u_c_TypeDefinitionIndex = 49067u;
#pragma pack(push, 1)
class GridFightTraitGainFrontTraitEffect__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitGainFrontTraitEffect__u_u_c_TypeDefinitionIndex, 0x76530u));
    }
    [[nodiscard]] static ::GridFightTraitGainFrontTraitEffect__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GridFightTraitGainFrontTraitEffect__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitGainFrontTraitEffect__u_u_c_TypeDefinitionIndex, 0x76538u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitGainFrontTraitEffect__u_u_c_TypeDefinitionIndex, 0x76540u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitGainFrontTraitEffect__u_u_c_TypeDefinitionIndex, 0x76548u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1761F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFrontTraits_b_u_1_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetFrontTraits_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0x1761F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontTraits>b__1_3"; using Fn = Fn_m_GetFrontTraits_b_u_1_3; };
    ::System::Boolean m_GetFrontTraits_b_u_1_3(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFrontTraits_b_u_1_1 = ::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_GetFrontTraits_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x1761F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontTraits>b__1_1"; using Fn = Fn_m_GetFrontTraits_b_u_1_1; };
    ::RPG::GameCore::GridFightTrailLayerQuality m_GetFrontTraits_b_u_1_1(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFrontTraits_b_u_1_2 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_GetFrontTraits_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0x1761F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFrontTraits>b__1_2"; using Fn = Fn_m_GetFrontTraits_b_u_1_2; };
    ::System::UInt32 m_GetFrontTraits_b_u_1_2(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GRIDFIGHTTRAITGAINFRONTTRAITEFFECT_U_U_C_GETFRONTTRAITS_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitGainFrontTraitEffect__u_u_c) == 0x10, "GridFightTraitGainFrontTraitEffect__u_u_c size mismatch");
UNITYSDK_DIAG_POP
