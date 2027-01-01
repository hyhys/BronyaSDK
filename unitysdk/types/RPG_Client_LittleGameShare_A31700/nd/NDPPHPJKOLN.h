#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define NDPPHPJKOLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74BBB0)
#define NDPPHPJKOLN_HNNJOOKJKLK_OFFSET UNITYSDK_OFFSET(0x1E74BBC0)
#define NDPPHPJKOLN_AJFJAIPMHDL_OFFSET UNITYSDK_OFFSET(0x1E74BE70)
#define NDPPHPJKOLN_KJPBMOPALOM_OFFSET UNITYSDK_OFFSET(0x1E74BF60)
#define NDPPHPJKOLN_NJHPGBOIECF_OFFSET UNITYSDK_OFFSET(0x1E74C130)
#define NDPPHPJKOLN_MPGEIAEPLHI_OFFSET UNITYSDK_OFFSET(0x1E74C280)
#define NDPPHPJKOLN_MGFLOAMFOKM_OFFSET UNITYSDK_OFFSET(0x1E74C800)
#define NDPPHPJKOLN_GIEDFLJHFJB_OFFSET UNITYSDK_OFFSET(0x1E74CAA0)
#define NDPPHPJKOLN_CLNCNFJAEEH_OFFSET UNITYSDK_OFFSET(0x1E74CAF0)
#define NDPPHPJKOLN_MBAAOEBMMHN_OFFSET UNITYSDK_OFFSET(0x1E74CD00)
#define NDPPHPJKOLN_GET_WORLD_OFFSET UNITYSDK_OFFSET(0x1E74CEA0)
#define NDPPHPJKOLN_SET_WORLD_OFFSET UNITYSDK_OFFSET(0x1E74CEB0)
#define NDPPHPJKOLN_GET_CONTACTLISTENER_OFFSET UNITYSDK_OFFSET(0x1E74CEC0)
#define NDPPHPJKOLN_SET_CONTACTLISTENER_OFFSET UNITYSDK_OFFSET(0x1E74CED0)
#define NDPPHPJKOLN_BJDFOBPDPNO_OFFSET UNITYSDK_OFFSET(0x1E74CEE0)
#define NDPPHPJKOLN_AOBNGLKFBOE_OFFSET UNITYSDK_OFFSET(0x1E74CF40)

namespace offsets {
struct NDPPHPJKOLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38140u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContactListener_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_World_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_KLMMFOCMIDI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74BBB0u;
    static constexpr ::std::uintptr_t kRva_HNNJOOKJKLK = 0x1E74BBC0u;
    static constexpr int kSlot_HNNJOOKJKLK = 4;
    static constexpr ::std::uintptr_t kRva_AJFJAIPMHDL = 0x1E74BE70u;
    static constexpr int kSlot_AJFJAIPMHDL = 5;
    static constexpr ::std::uintptr_t kRva_KJPBMOPALOM = 0x1E74BF60u;
    static constexpr int kSlot_KJPBMOPALOM = 6;
    static constexpr ::std::uintptr_t kRva_NJHPGBOIECF = 0x1E74C130u;
    static constexpr int kSlot_NJHPGBOIECF = 7;
    static constexpr ::std::uintptr_t kRva_MPGEIAEPLHI = 0x1E74C280u;
    static constexpr int kSlot_MPGEIAEPLHI = 9;
    static constexpr ::std::uintptr_t kRva_MGFLOAMFOKM = 0x1E74C800u;
    static constexpr int kSlot_MGFLOAMFOKM = 8;
    static constexpr ::std::uintptr_t kRva_GIEDFLJHFJB = 0x1E74CAA0u;
    static constexpr int kSlot_GIEDFLJHFJB = 10;
    static constexpr ::std::uintptr_t kRva_CLNCNFJAEEH = 0x1E74CAF0u;
    static constexpr ::std::uintptr_t kRva_MBAAOEBMMHN = 0x1E74CD00u;
    static constexpr ::std::uintptr_t kRva_get_World = 0x1E74CEA0u;
    static constexpr ::std::uintptr_t kRva_set_World = 0x1E74CEB0u;
    static constexpr ::std::uintptr_t kRva_get_ContactListener = 0x1E74CEC0u;
    static constexpr ::std::uintptr_t kRva_set_ContactListener = 0x1E74CED0u;
    static constexpr ::std::uintptr_t kRva_BJDFOBPDPNO = 0x1E74CEE0u;
    static constexpr int kSlot_BJDFOBPDPNO = 11;
    static constexpr ::std::uintptr_t kRva_AOBNGLKFBOE = 0x1E74CF40u;
    static constexpr int kSlot_AOBNGLKFBOE = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDPPHPJKOLN_TypeDefinitionIndex = 38140u;
#pragma pack(push, 1)
class NDPPHPJKOLN : public ::Il2CppObject {
public:
    ::FDHAMJODAAN* m_ContactListener_k_u_BackingField; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* m_World_k_u_BackingField; // 0x18
    ::System::Int32 KLMMFOCMIDI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNNJOOKJKLK = ::CAHLPKGIABH* (*)(void*, ::JBCHPOIENKK*, const ::MethodInfo*);
    struct Hook_HNNJOOKJKLK { static constexpr ::std::uintptr_t rva = 0x1E74BBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HNNJOOKJKLK"; using Fn = Fn_HNNJOOKJKLK; };
    ::CAHLPKGIABH* HNNJOOKJKLK(::JBCHPOIENKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_HNNJOOKJKLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHLPKGIABH* (*)(void*, ::JBCHPOIENKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_HNNJOOKJKLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CAHLPKGIABH* CallVirtual_HNNJOOKJKLK(::JBCHPOIENKK* a1) {
        return ::unitysdk::invoke_virtual<::CAHLPKGIABH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AJFJAIPMHDL = ::System::Void (*)(void*, ::CAHLPKGIABH*, const ::MethodInfo*);
    struct Hook_AJFJAIPMHDL { static constexpr ::std::uintptr_t rva = 0x1E74BE70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AJFJAIPMHDL"; using Fn = Fn_AJFJAIPMHDL; };
    ::System::Void AJFJAIPMHDL(::CAHLPKGIABH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_AJFJAIPMHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAHLPKGIABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_AJFJAIPMHDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJFJAIPMHDL(::CAHLPKGIABH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KJPBMOPALOM = ::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::AICBMLHDOOJ*, ::System::UInt64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJPBMOPALOM { static constexpr ::std::uintptr_t rva = 0x1E74BF60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KJPBMOPALOM"; using Fn = Fn_KJPBMOPALOM; };
    ::System::Void KJPBMOPALOM(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::AICBMLHDOOJ* a3, ::System::UInt64 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_KJPBMOPALOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::AICBMLHDOOJ*, ::System::UInt64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_KJPBMOPALOM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KJPBMOPALOM(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::AICBMLHDOOJ* a3, ::System::UInt64 a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_NJHPGBOIECF = ::System::Int32 (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::Il2CppArray<::AICBMLHDOOJ>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NJHPGBOIECF { static constexpr ::std::uintptr_t rva = 0x1E74C130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJHPGBOIECF"; using Fn = Fn_NJHPGBOIECF; };
    ::System::Int32 NJHPGBOIECF(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::Il2CppArray<::AICBMLHDOOJ>* a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_NJHPGBOIECF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector2, ::RPG::MVector2, ::Il2CppArray<::AICBMLHDOOJ>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_NJHPGBOIECF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NJHPGBOIECF(::RPG::MVector2 a1, ::RPG::MVector2 a2, ::Il2CppArray<::AICBMLHDOOJ>* a3, ::System::UInt64 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_MPGEIAEPLHI = ::System::Int32 (*)(void*, ::RPG::MVector2, ::System::Single, ::System::Single, ::RPG::MVector2, ::Il2CppArray<::IOJGBIAJBIC*>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_MPGEIAEPLHI { static constexpr ::std::uintptr_t rva = 0x1E74C280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MPGEIAEPLHI"; using Fn = Fn_MPGEIAEPLHI; };
    ::System::Int32 MPGEIAEPLHI(::RPG::MVector2 a1, ::System::Single a2, ::System::Single a3, ::RPG::MVector2 a4, ::Il2CppArray<::IOJGBIAJBIC*>* a5, ::System::UInt64 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_MPGEIAEPLHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector2, ::System::Single, ::System::Single, ::RPG::MVector2, ::Il2CppArray<::IOJGBIAJBIC*>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_MPGEIAEPLHI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MPGEIAEPLHI(::RPG::MVector2 a1, ::System::Single a2, ::System::Single a3, ::RPG::MVector2 a4, ::Il2CppArray<::IOJGBIAJBIC*>* a5, ::System::UInt64 a6) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4, a5, a6);
    }
    using Fn_MGFLOAMFOKM = ::System::Int32 (*)(void*, ::IOJGBIAJBIC*, ::RPG::MVector2, ::Il2CppArray<::AICBMLHDOOJ>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_MGFLOAMFOKM { static constexpr ::std::uintptr_t rva = 0x1E74C800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFLOAMFOKM"; using Fn = Fn_MGFLOAMFOKM; };
    ::System::Int32 MGFLOAMFOKM(::IOJGBIAJBIC* a1, ::RPG::MVector2 a2, ::Il2CppArray<::AICBMLHDOOJ>* a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_MGFLOAMFOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IOJGBIAJBIC*, ::RPG::MVector2, ::Il2CppArray<::AICBMLHDOOJ>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_MGFLOAMFOKM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_MGFLOAMFOKM(::IOJGBIAJBIC* a1, ::RPG::MVector2 a2, ::Il2CppArray<::AICBMLHDOOJ>* a3, ::System::UInt64 a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_GIEDFLJHFJB = ::System::Void (*)(void*, ::FDHAMJODAAN*, const ::MethodInfo*);
    struct Hook_GIEDFLJHFJB { static constexpr ::std::uintptr_t rva = 0x1E74CAA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GIEDFLJHFJB"; using Fn = Fn_GIEDFLJHFJB; };
    ::System::Void GIEDFLJHFJB(::FDHAMJODAAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_GIEDFLJHFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDHAMJODAAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_GIEDFLJHFJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIEDFLJHFJB(::FDHAMJODAAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CLNCNFJAEEH = ::System::Single (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLNCNFJAEEH { static constexpr ::std::uintptr_t rva = 0x1E74CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNCNFJAEEH"; using Fn = Fn_CLNCNFJAEEH; };
    ::System::Single CLNCNFJAEEH(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a3, ::System::Single a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_CLNCNFJAEEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_CLNCNFJAEEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MBAAOEBMMHN = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBAAOEBMMHN { static constexpr ::std::uintptr_t rva = 0x1E74CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBAAOEBMMHN"; using Fn = Fn_MBAAOEBMMHN; };
    ::System::Boolean MBAAOEBMMHN(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_MBAAOEBMMHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_MBAAOEBMMHN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_World = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* (*)(void*, const ::MethodInfo*);
    struct Hook_get_World { static constexpr ::std::uintptr_t rva = 0x1E74CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_World"; using Fn = Fn_get_World; };
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* get_World(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_GET_WORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_GET_WORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_World = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_set_World { static constexpr ::std::uintptr_t rva = 0x1E74CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_World"; using Fn = Fn_set_World; };
    ::System::Void set_World(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_SET_WORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_SET_WORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContactListener = ::FDHAMJODAAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContactListener { static constexpr ::std::uintptr_t rva = 0x1E74CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContactListener"; using Fn = Fn_get_ContactListener; };
    ::FDHAMJODAAN* get_ContactListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_GET_CONTACTLISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDHAMJODAAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_GET_CONTACTLISTENER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContactListener = ::System::Void (*)(void*, ::FDHAMJODAAN*, const ::MethodInfo*);
    struct Hook_set_ContactListener { static constexpr ::std::uintptr_t rva = 0x1E74CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContactListener"; using Fn = Fn_set_ContactListener; };
    ::System::Void set_ContactListener(::FDHAMJODAAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_SET_CONTACTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDHAMJODAAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_SET_CONTACTLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJDFOBPDPNO = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_BJDFOBPDPNO { static constexpr ::std::uintptr_t rva = 0x1E74CEE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BJDFOBPDPNO"; using Fn = Fn_BJDFOBPDPNO; };
    ::RPG::MVector2 BJDFOBPDPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_BJDFOBPDPNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_BJDFOBPDPNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector2 CallVirtual_BJDFOBPDPNO() {
        return ::unitysdk::invoke_virtual<::RPG::MVector2>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AOBNGLKFBOE = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_AOBNGLKFBOE { static constexpr ::std::uintptr_t rva = 0x1E74CF40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AOBNGLKFBOE"; using Fn = Fn_AOBNGLKFBOE; };
    ::System::Void AOBNGLKFBOE(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDPPHPJKOLN_AOBNGLKFBOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDPPHPJKOLN_AOBNGLKFBOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AOBNGLKFBOE(::RPG::MVector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDPPHPJKOLN) == 0x28, "NDPPHPJKOLN size mismatch");
static_assert(offsetof(NDPPHPJKOLN, m_ContactListener_k_u_BackingField) == 0x10, "NDPPHPJKOLN.m_ContactListener_k_u_BackingField offset mismatch");
static_assert(offsetof(NDPPHPJKOLN, m_World_k_u_BackingField) == 0x18, "NDPPHPJKOLN.m_World_k_u_BackingField offset mismatch");
static_assert(offsetof(NDPPHPJKOLN, KLMMFOCMIDI) == 0x20, "NDPPHPJKOLN.KLMMFOCMIDI offset mismatch");
UNITYSDK_DIAG_POP
