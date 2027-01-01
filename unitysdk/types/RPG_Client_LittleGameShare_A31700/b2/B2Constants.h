#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7CFFC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_HUGE_OFFSET UNITYSDK_OFFSET(0x1E7C5E90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_LINEAR_SLOP_OFFSET UNITYSDK_OFFSET(0x1E7CFF60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_AABB_MARGIN_OFFSET UNITYSDK_OFFSET(0x1E7C94C0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Constants_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38202u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_B2_SPECULATIVE_DISTANCE = 0x152A0u;
    static constexpr ::std::uint32_t kStatic_B2_MAX_ROTATION = 0x152A4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7CFFC0u;
    static constexpr ::std::uintptr_t kRva_get_B2_HUGE = 0x1E7C5E90u;
    static constexpr ::std::uintptr_t kRva_get_B2_LINEAR_SLOP = 0x1E7CFF60u;
    static constexpr ::std::uintptr_t kRva_get_B2_AABB_MARGIN = 0x1E7C94C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Constants_TypeDefinitionIndex = 38202u;
#pragma pack(push, 1)
class B2Constants : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_B2_SPECULATIVE_DISTANCE() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(B2Constants_TypeDefinitionIndex, 0x152A0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_B2_MAX_ROTATION() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(B2Constants_TypeDefinitionIndex, 0x152A4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7CFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_B2_HUGE = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_B2_HUGE { static constexpr ::std::uintptr_t rva = 0x1E7C5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B2_HUGE"; using Fn = Fn_get_B2_HUGE; };
    static ::System::Single get_B2_HUGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_HUGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_HUGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_B2_LINEAR_SLOP = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_B2_LINEAR_SLOP { static constexpr ::std::uintptr_t rva = 0x1E7CFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B2_LINEAR_SLOP"; using Fn = Fn_get_B2_LINEAR_SLOP; };
    static ::System::Single get_B2_LINEAR_SLOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_LINEAR_SLOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_LINEAR_SLOP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_B2_AABB_MARGIN = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_B2_AABB_MARGIN { static constexpr ::std::uintptr_t rva = 0x1E7C94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_B2_AABB_MARGIN"; using Fn = Fn_get_B2_AABB_MARGIN; };
    static ::System::Single get_B2_AABB_MARGIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_AABB_MARGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONSTANTS_GET_B2_AABB_MARGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Constants) == 0x10, "B2Constants size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
