#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Version.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7E9E60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2GETVERSION_OFFSET UNITYSDK_OFFSET(0x1E7E9CC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2SETLENGTHUNITSPERMETER_OFFSET UNITYSDK_OFFSET(0x1E7E9CE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2GETLENGTHUNITSPERMETER_OFFSET UNITYSDK_OFFSET(0x1E7E9D40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET UNITYSDK_OFFSET(0x1E7E9DA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_2 UNITYSDK_OFFSET(0x1E7E9DB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_3 UNITYSDK_OFFSET(0x1E7E9DC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_4 UNITYSDK_OFFSET(0x1E7E9DD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_5 UNITYSDK_OFFSET(0x1E7E9DE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_6 UNITYSDK_OFFSET(0x1E7E9DF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_7 UNITYSDK_OFFSET(0x1E7E9E00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_8 UNITYSDK_OFFSET(0x1E7E9E10)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_9 UNITYSDK_OFFSET(0x1E7E9E20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_10 UNITYSDK_OFFSET(0x1E7E9E30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_11 UNITYSDK_OFFSET(0x1E7E9E40)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_12 UNITYSDK_OFFSET(0x1E7E9E50)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Cores_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_b2_lengthUnitsPerMeter = 0x152D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7E9E60u;
    static constexpr ::std::uintptr_t kRva_b2GetVersion = 0x1E7E9CC0u;
    static constexpr ::std::uintptr_t kRva_b2SetLengthUnitsPerMeter = 0x1E7E9CE0u;
    static constexpr ::std::uintptr_t kRva_b2GetLengthUnitsPerMeter = 0x1E7E9D40u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF = 0x1E7E9DA0u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_2 = 0x1E7E9DB0u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_3 = 0x1E7E9DC0u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_4 = 0x1E7E9DD0u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_5 = 0x1E7E9DE0u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_6 = 0x1E7E9DF0u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_7 = 0x1E7E9E00u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_8 = 0x1E7E9E10u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_9 = 0x1E7E9E20u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_10 = 0x1E7E9E30u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_11 = 0x1E7E9E40u;
    static constexpr ::std::uintptr_t kRva_B2_CHECK_DEF_12 = 0x1E7E9E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Cores_TypeDefinitionIndex = 38224u;
#pragma pack(push, 1)
class B2Cores : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_b2_lengthUnitsPerMeter() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(B2Cores_TypeDefinitionIndex, 0x152D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7E9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2GetVersion = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Version (*)(const ::MethodInfo*);
    struct Hook_b2GetVersion { static constexpr ::std::uintptr_t rva = 0x1E7E9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetVersion"; using Fn = Fn_b2GetVersion; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Version b2GetVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2GETVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Version (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2GETVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2SetLengthUnitsPerMeter = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_b2SetLengthUnitsPerMeter { static constexpr ::std::uintptr_t rva = 0x1E7E9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SetLengthUnitsPerMeter"; using Fn = Fn_b2SetLengthUnitsPerMeter; };
    static ::System::Void b2SetLengthUnitsPerMeter(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2SETLENGTHUNITSPERMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2SETLENGTHUNITSPERMETER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetLengthUnitsPerMeter = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_b2GetLengthUnitsPerMeter { static constexpr ::std::uintptr_t rva = 0x1E7E9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetLengthUnitsPerMeter"; using Fn = Fn_b2GetLengthUnitsPerMeter; };
    static ::System::Single b2GetLengthUnitsPerMeter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2GETLENGTHUNITSPERMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2GETLENGTHUNITSPERMETER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_B2_CHECK_DEF = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF { static constexpr ::std::uintptr_t rva = 0x1E7E9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF; };
    static ::System::Void B2_CHECK_DEF(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WheelJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_2 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_2 { static constexpr ::std::uintptr_t rva = 0x1E7E9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_2; };
    static ::System::Void B2_CHECK_DEF_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WeldJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_3 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_3 { static constexpr ::std::uintptr_t rva = 0x1E7E9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_3; };
    static ::System::Void B2_CHECK_DEF_3(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2PrismaticJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_3);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_4 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_4 { static constexpr ::std::uintptr_t rva = 0x1E7E9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_4; };
    static ::System::Void B2_CHECK_DEF_4(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RevoluteJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_4);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_5 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_5 { static constexpr ::std::uintptr_t rva = 0x1E7E9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_5; };
    static ::System::Void B2_CHECK_DEF_5(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FilterJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_5);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_6 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_6 { static constexpr ::std::uintptr_t rva = 0x1E7E9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_6; };
    static ::System::Void B2_CHECK_DEF_6(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MouseJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_6);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_7 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_7 { static constexpr ::std::uintptr_t rva = 0x1E7E9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_7; };
    static ::System::Void B2_CHECK_DEF_7(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MotorJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_7);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_8 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_8 { static constexpr ::std::uintptr_t rva = 0x1E7E9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_8; };
    static ::System::Void B2_CHECK_DEF_8(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DistanceJointDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_8);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_9 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_9 { static constexpr ::std::uintptr_t rva = 0x1E7E9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_9; };
    static ::System::Void B2_CHECK_DEF_9(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_9);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_10 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_10 { static constexpr ::std::uintptr_t rva = 0x1E7E9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_10; };
    static ::System::Void B2_CHECK_DEF_10(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_10);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_11 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_11 { static constexpr ::std::uintptr_t rva = 0x1E7E9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_11; };
    static ::System::Void B2_CHECK_DEF_11(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2WorldDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_11);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_CHECK_DEF_12 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, const ::MethodInfo*);
    struct Hook_B2_CHECK_DEF_12 { static constexpr ::std::uintptr_t rva = 0x1E7E9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_CHECK_DEF"; using Fn = Fn_B2_CHECK_DEF_12; };
    static ::System::Void B2_CHECK_DEF_12(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CORES_B2_CHECK_DEF_OFFSET_12);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Cores) == 0x10, "B2Cores size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
