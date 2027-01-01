#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ChainId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ContactId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E8023C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET UNITYSDK_OFFSET(0x1E802290)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_2 UNITYSDK_OFFSET(0x1E8022A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_3 UNITYSDK_OFFSET(0x1E8022B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_4 UNITYSDK_OFFSET(0x1E8022C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET UNITYSDK_OFFSET(0x1E8022D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_2 UNITYSDK_OFFSET(0x1E8022E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_3 UNITYSDK_OFFSET(0x1E8022F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_4 UNITYSDK_OFFSET(0x1E802300)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_5 UNITYSDK_OFFSET(0x1E802310)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E802320)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E802340)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x1E802360)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STOREBODYID_OFFSET UNITYSDK_OFFSET(0x1E802380)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STORESHAPEID_OFFSET UNITYSDK_OFFSET(0x1E802390)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STORECHAINID_OFFSET UNITYSDK_OFFSET(0x1E8023A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STOREJOINTID_OFFSET UNITYSDK_OFFSET(0x1E8023B0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Ids_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38277u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_b2_nullChainId = 0x6A520u;
    static constexpr ::std::uint32_t kStatic_b2_nullJointId = 0x6A538u;
    static constexpr ::std::uint32_t kStatic_b2_nullShapeId = 0x6A550u;
    static constexpr ::std::uint32_t kStatic_b2_nullContactId = 0x6A568u;
    static constexpr ::std::uint32_t kStatic_b2_nullBodyId = 0x6A580u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E8023C0u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NULL = 0x1E802290u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NULL_2 = 0x1E8022A0u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NULL_3 = 0x1E8022B0u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NULL_4 = 0x1E8022C0u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NON_NULL = 0x1E8022D0u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NON_NULL_2 = 0x1E8022E0u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NON_NULL_3 = 0x1E8022F0u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NON_NULL_4 = 0x1E802300u;
    static constexpr ::std::uintptr_t kRva_B2_IS_NON_NULL_5 = 0x1E802310u;
    static constexpr ::std::uintptr_t kRva_B2_ID_EQUALS = 0x1E802320u;
    static constexpr ::std::uintptr_t kRva_B2_ID_EQUALS_2 = 0x1E802340u;
    static constexpr ::std::uintptr_t kRva_B2_ID_EQUALS_3 = 0x1E802360u;
    static constexpr ::std::uintptr_t kRva_b2StoreBodyId = 0x1E802380u;
    static constexpr ::std::uintptr_t kRva_b2StoreShapeId = 0x1E802390u;
    static constexpr ::std::uintptr_t kRva_b2StoreChainId = 0x1E8023A0u;
    static constexpr ::std::uintptr_t kRva_b2StoreJointId = 0x1E8023B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Ids_TypeDefinitionIndex = 38277u;
#pragma pack(push, 1)
class B2Ids : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId* StaticGet_b2_nullChainId() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId*>(::Il2CppClass::GetStaticFieldFromIndex(B2Ids_TypeDefinitionIndex, 0x6A520u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId* StaticGet_b2_nullJointId() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId*>(::Il2CppClass::GetStaticFieldFromIndex(B2Ids_TypeDefinitionIndex, 0x6A538u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId* StaticGet_b2_nullShapeId() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId*>(::Il2CppClass::GetStaticFieldFromIndex(B2Ids_TypeDefinitionIndex, 0x6A550u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId* StaticGet_b2_nullContactId() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId*>(::Il2CppClass::GetStaticFieldFromIndex(B2Ids_TypeDefinitionIndex, 0x6A568u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId* StaticGet_b2_nullBodyId() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId*>(::Il2CppClass::GetStaticFieldFromIndex(B2Ids_TypeDefinitionIndex, 0x6A580u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E8023C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_B2_IS_NULL = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_B2_IS_NULL { static constexpr ::std::uintptr_t rva = 0x1E802290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NULL"; using Fn = Fn_B2_IS_NULL; };
    static ::System::Boolean B2_IS_NULL(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NULL_2 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_B2_IS_NULL_2 { static constexpr ::std::uintptr_t rva = 0x1E8022A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NULL"; using Fn = Fn_B2_IS_NULL_2; };
    static ::System::Boolean B2_IS_NULL_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NULL_3 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_B2_IS_NULL_3 { static constexpr ::std::uintptr_t rva = 0x1E8022B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NULL"; using Fn = Fn_B2_IS_NULL_3; };
    static ::System::Boolean B2_IS_NULL_3(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NULL_4 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_B2_IS_NULL_4 { static constexpr ::std::uintptr_t rva = 0x1E8022C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NULL"; using Fn = Fn_B2_IS_NULL_4; };
    static ::System::Boolean B2_IS_NULL_4(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NULL_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NON_NULL = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_B2_IS_NON_NULL { static constexpr ::std::uintptr_t rva = 0x1E8022D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NON_NULL"; using Fn = Fn_B2_IS_NON_NULL; };
    static ::System::Boolean B2_IS_NON_NULL(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NON_NULL_2 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_B2_IS_NON_NULL_2 { static constexpr ::std::uintptr_t rva = 0x1E8022E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NON_NULL"; using Fn = Fn_B2_IS_NON_NULL_2; };
    static ::System::Boolean B2_IS_NON_NULL_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NON_NULL_3 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_B2_IS_NON_NULL_3 { static constexpr ::std::uintptr_t rva = 0x1E8022F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NON_NULL"; using Fn = Fn_B2_IS_NON_NULL_3; };
    static ::System::Boolean B2_IS_NON_NULL_3(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NON_NULL_4 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_B2_IS_NON_NULL_4 { static constexpr ::std::uintptr_t rva = 0x1E802300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NON_NULL"; using Fn = Fn_B2_IS_NON_NULL_4; };
    static ::System::Boolean B2_IS_NON_NULL_4(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_IS_NON_NULL_5 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*);
    struct Hook_B2_IS_NON_NULL_5 { static constexpr ::std::uintptr_t rva = 0x1E802310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_IS_NON_NULL"; using Fn = Fn_B2_IS_NON_NULL_5; };
    static ::System::Boolean B2_IS_NON_NULL_5(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_IS_NON_NULL_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_B2_ID_EQUALS = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_B2_ID_EQUALS { static constexpr ::std::uintptr_t rva = 0x1E802320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_ID_EQUALS"; using Fn = Fn_B2_ID_EQUALS; };
    static ::System::Boolean B2_ID_EQUALS(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_B2_ID_EQUALS_2 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_B2_ID_EQUALS_2 { static constexpr ::std::uintptr_t rva = 0x1E802340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_ID_EQUALS"; using Fn = Fn_B2_ID_EQUALS_2; };
    static ::System::Boolean B2_ID_EQUALS_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_B2_ID_EQUALS_3 = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*);
    struct Hook_B2_ID_EQUALS_3 { static constexpr ::std::uintptr_t rva = 0x1E802360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_ID_EQUALS"; using Fn = Fn_B2_ID_EQUALS_3; };
    static ::System::Boolean B2_ID_EQUALS_3(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2_ID_EQUALS_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2StoreBodyId = ::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*);
    struct Hook_b2StoreBodyId { static constexpr ::std::uintptr_t rva = 0x1E802380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2StoreBodyId"; using Fn = Fn_b2StoreBodyId; };
    static ::System::UInt64 b2StoreBodyId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STOREBODYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STOREBODYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2StoreShapeId = ::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_b2StoreShapeId { static constexpr ::std::uintptr_t rva = 0x1E802390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2StoreShapeId"; using Fn = Fn_b2StoreShapeId; };
    static ::System::UInt64 b2StoreShapeId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STORESHAPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STORESHAPEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2StoreChainId = ::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*);
    struct Hook_b2StoreChainId { static constexpr ::std::uintptr_t rva = 0x1E8023A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2StoreChainId"; using Fn = Fn_b2StoreChainId; };
    static ::System::UInt64 b2StoreChainId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STORECHAINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ChainId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STORECHAINID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2StoreJointId = ::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*);
    struct Hook_b2StoreJointId { static constexpr ::std::uintptr_t rva = 0x1E8023B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2StoreJointId"; using Fn = Fn_b2StoreJointId; };
    static ::System::UInt64 b2StoreJointId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STOREJOINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDS_B2STOREJOINTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Ids) == 0x10, "B2Ids size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
