#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E812CF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E814930)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIFSAFERUNTIMEPLATFORM_OFFSET UNITYSDK_OFFSET(0x1E812D00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_TESTFLOAT_OFFSET UNITYSDK_OFFSET(0x1E8144B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_TESTVEC2_OFFSET UNITYSDK_OFFSET(0x1E814520)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIF_OFFSET UNITYSDK_OFFSET(0x1E8145A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKSIZESERIES_OFFSET UNITYSDK_OFFSET(0x1E812DB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKFIXEDARRAYSERIES_OFFSET UNITYSDK_OFFSET(0x1E812E00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKUNIONSERIES_OFFSET UNITYSDK_OFFSET(0x1E8139A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKB2FLOATW_OFFSET UNITYSDK_OFFSET(0x1E8139F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKB2SIMPLEX_OFFSET UNITYSDK_OFFSET(0x1E813EC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIFINVALIDB2SIMPLEXVERTEX_OFFSET UNITYSDK_OFFSET(0x1E814600)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RuntimeValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Shared = 0x6C1F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E812CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E814930u;
    static constexpr ::std::uintptr_t kRva_ThrowIfSafeRuntimePlatform = 0x1E812D00u;
    static constexpr ::std::uintptr_t kRva_TestFloat = 0x1E8144B0u;
    static constexpr ::std::uintptr_t kRva_TestVec2 = 0x1E814520u;
    static constexpr ::std::uintptr_t kRva_ThrowIf = 0x1E8145A0u;
    static constexpr ::std::uintptr_t kRva_CheckSizeSeries = 0x1E812DB0u;
    static constexpr ::std::uintptr_t kRva_CheckFixedArraySeries = 0x1E812E00u;
    static constexpr ::std::uintptr_t kRva_CheckUnionSeries = 0x1E8139A0u;
    static constexpr ::std::uintptr_t kRva_CheckB2FloatW = 0x1E8139F0u;
    static constexpr ::std::uintptr_t kRva_CheckB2Simplex = 0x1E813EC0u;
    static constexpr ::std::uintptr_t kRva_ThrowIfInvalidB2SimplexVertex = 0x1E814600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RuntimeValidator_TypeDefinitionIndex = 38332u;
#pragma pack(push, 1)
class B2RuntimeValidator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RuntimeValidator** StaticGet_Shared() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RuntimeValidator**>(::Il2CppClass::GetStaticFieldFromIndex(B2RuntimeValidator_TypeDefinitionIndex, 0x6C1F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E812CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E814930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ThrowIfSafeRuntimePlatform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfSafeRuntimePlatform { static constexpr ::std::uintptr_t rva = 0x1E812D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfSafeRuntimePlatform"; using Fn = Fn_ThrowIfSafeRuntimePlatform; };
    ::System::Void ThrowIfSafeRuntimePlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIFSAFERUNTIMEPLATFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIFSAFERUNTIMEPLATFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TestFloat = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_TestFloat { static constexpr ::std::uintptr_t rva = 0x1E8144B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestFloat"; using Fn = Fn_TestFloat; };
    ::System::Single TestFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_TESTFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_TESTFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TestVec2 = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(void*, const ::MethodInfo*);
    struct Hook_TestVec2 { static constexpr ::std::uintptr_t rva = 0x1E814520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestVec2"; using Fn = Fn_TestVec2; };
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 TestVec2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_TESTVEC2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_TESTVEC2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowIf = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowIf { static constexpr ::std::uintptr_t rva = 0x1E8145A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIf"; using Fn = Fn_ThrowIf; };
    ::System::Void ThrowIf(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckSizeSeries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckSizeSeries { static constexpr ::std::uintptr_t rva = 0x1E812DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSizeSeries"; using Fn = Fn_CheckSizeSeries; };
    ::System::Void CheckSizeSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKSIZESERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKSIZESERIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckFixedArraySeries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckFixedArraySeries { static constexpr ::std::uintptr_t rva = 0x1E812E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFixedArraySeries"; using Fn = Fn_CheckFixedArraySeries; };
    ::System::Void CheckFixedArraySeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKFIXEDARRAYSERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKFIXEDARRAYSERIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckUnionSeries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckUnionSeries { static constexpr ::std::uintptr_t rva = 0x1E8139A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUnionSeries"; using Fn = Fn_CheckUnionSeries; };
    ::System::Void CheckUnionSeries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKUNIONSERIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKUNIONSERIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckB2FloatW = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckB2FloatW { static constexpr ::std::uintptr_t rva = 0x1E8139F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckB2FloatW"; using Fn = Fn_CheckB2FloatW; };
    ::System::Void CheckB2FloatW(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKB2FLOATW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKB2FLOATW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckB2Simplex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckB2Simplex { static constexpr ::std::uintptr_t rva = 0x1E813EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckB2Simplex"; using Fn = Fn_CheckB2Simplex; };
    ::System::Void CheckB2Simplex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKB2SIMPLEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_CHECKB2SIMPLEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowIfInvalidB2SimplexVertex = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex*, const ::MethodInfo*);
    struct Hook_ThrowIfInvalidB2SimplexVertex { static constexpr ::std::uintptr_t rva = 0x1E814600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfInvalidB2SimplexVertex"; using Fn = Fn_ThrowIfInvalidB2SimplexVertex; };
    ::System::Void ThrowIfInvalidB2SimplexVertex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIFINVALIDB2SIMPLEXVERTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SimplexVertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RUNTIMEVALIDATOR_THROWIFINVALIDB2SIMPLEXVERTEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RuntimeValidator) == 0x10, "B2RuntimeValidator size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
