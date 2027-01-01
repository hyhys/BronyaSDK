#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CTZ32_OFFSET UNITYSDK_OFFSET(0x1E7CFD90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CLZ32_OFFSET UNITYSDK_OFFSET(0x1E7CFDC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CTZ64_OFFSET UNITYSDK_OFFSET(0x1E7CFDF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2POPCOUNT64_OFFSET UNITYSDK_OFFSET(0x1E7CFE30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2ISPOWEROF2_OFFSET UNITYSDK_OFFSET(0x1E7CFE60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2BOUNDINGPOWEROF2_OFFSET UNITYSDK_OFFSET(0x1E7CFE70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2ROUNDUPPOWEROF2_OFFSET UNITYSDK_OFFSET(0x1E7CFEA0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2CTZs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2CTZ32 = 0x1E7CFD90u;
    static constexpr ::std::uintptr_t kRva_b2CLZ32 = 0x1E7CFDC0u;
    static constexpr ::std::uintptr_t kRva_b2CTZ64 = 0x1E7CFDF0u;
    static constexpr ::std::uintptr_t kRva_b2PopCount64 = 0x1E7CFE30u;
    static constexpr ::std::uintptr_t kRva_b2IsPowerOf2 = 0x1E7CFE60u;
    static constexpr ::std::uintptr_t kRva_b2BoundingPowerOf2 = 0x1E7CFE70u;
    static constexpr ::std::uintptr_t kRva_b2RoundUpPowerOf2 = 0x1E7CFEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2CTZs_TypeDefinitionIndex = 38191u;
#pragma pack(push, 1)
class B2CTZs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2CTZ32 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_b2CTZ32 { static constexpr ::std::uintptr_t rva = 0x1E7CFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CTZ32"; using Fn = Fn_b2CTZ32; };
    static ::System::UInt32 b2CTZ32(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CTZ32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CTZ32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2CLZ32 = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_b2CLZ32 { static constexpr ::std::uintptr_t rva = 0x1E7CFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CLZ32"; using Fn = Fn_b2CLZ32; };
    static ::System::UInt32 b2CLZ32(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CLZ32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CLZ32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2CTZ64 = ::System::UInt32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_b2CTZ64 { static constexpr ::std::uintptr_t rva = 0x1E7CFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CTZ64"; using Fn = Fn_b2CTZ64; };
    static ::System::UInt32 b2CTZ64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CTZ64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2CTZ64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2PopCount64 = ::System::Int32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_b2PopCount64 { static constexpr ::std::uintptr_t rva = 0x1E7CFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PopCount64"; using Fn = Fn_b2PopCount64; };
    static ::System::Int32 b2PopCount64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2POPCOUNT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2POPCOUNT64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsPowerOf2 = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_b2IsPowerOf2 { static constexpr ::std::uintptr_t rva = 0x1E7CFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsPowerOf2"; using Fn = Fn_b2IsPowerOf2; };
    static ::System::Boolean b2IsPowerOf2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2ISPOWEROF2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2ISPOWEROF2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2BoundingPowerOf2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_b2BoundingPowerOf2 { static constexpr ::std::uintptr_t rva = 0x1E7CFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BoundingPowerOf2"; using Fn = Fn_b2BoundingPowerOf2; };
    static ::System::Int32 b2BoundingPowerOf2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2BOUNDINGPOWEROF2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2BOUNDINGPOWEROF2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RoundUpPowerOf2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_b2RoundUpPowerOf2 { static constexpr ::std::uintptr_t rva = 0x1E7CFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RoundUpPowerOf2"; using Fn = Fn_b2RoundUpPowerOf2; };
    static ::System::Int32 b2RoundUpPowerOf2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2ROUNDUPPOWEROF2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CTZS_B2ROUNDUPPOWEROF2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2CTZs) == 0x10, "B2CTZs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
