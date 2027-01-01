#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Visitor.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8165C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E8165E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E8165D0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeRefComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Shared = 0x6C270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8165C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E8165E0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E8165D0u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ShapeRefComparer_TypeDefinitionIndex = 38356u;
#pragma pack(push, 1)
class B2ShapeRefComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeRefComparer** StaticGet_Shared() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeRefComparer**>(::Il2CppClass::GetStaticFieldFromIndex(B2ShapeRefComparer_TypeDefinitionIndex, 0x6C270u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8165C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E8165E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E8165D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SHAPEREFCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Visitor a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ShapeRefComparer) == 0x10, "B2ShapeRefComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
