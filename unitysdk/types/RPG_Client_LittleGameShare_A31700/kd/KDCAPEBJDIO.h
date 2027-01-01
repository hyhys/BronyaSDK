#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hg/HGCDFKINFPA.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define KDCAPEBJDIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D2A80)
#define KDCAPEBJDIO_LDKFFJHKKAO_OFFSET UNITYSDK_OFFSET(0x1E6D2A90)
#define KDCAPEBJDIO_MMDLNGEOOCB_OFFSET UNITYSDK_OFFSET(0x1E6D2AD0)
#define KDCAPEBJDIO_JJLHEDNIIBB_OFFSET UNITYSDK_OFFSET(0x1E6D2B20)
#define KDCAPEBJDIO_HABJKLPECBB_OFFSET UNITYSDK_OFFSET(0x1E6D2B90)
#define KDCAPEBJDIO_KDCLPINPDHI_OFFSET UNITYSDK_OFFSET(0x1E6D2C50)
#define KDCAPEBJDIO_OEPOAGFKFIP_OFFSET UNITYSDK_OFFSET(0x1E6D2CE0)
#define KDCAPEBJDIO_PKDKKILJAHK_OFFSET UNITYSDK_OFFSET(0x1E6D2D70)
#define KDCAPEBJDIO_FONFHJOMFDK_OFFSET UNITYSDK_OFFSET(0x1E6D2E60)
#define KDCAPEBJDIO_GET_SHAPEID_OFFSET UNITYSDK_OFFSET(0x1E6D3480)
#define KDCAPEBJDIO_SET_SHAPEID_OFFSET UNITYSDK_OFFSET(0x1E6D34A0)
#define KDCAPEBJDIO_GET_OWNERBODY_OFFSET UNITYSDK_OFFSET(0x1E6D34B0)
#define KDCAPEBJDIO_SET_OWNERBODY_OFFSET UNITYSDK_OFFSET(0x1E6D34C0)
#define KDCAPEBJDIO_MCCIJFKECAB_OFFSET UNITYSDK_OFFSET(0x1E6D34D0)
#define KDCAPEBJDIO_FPOAEKEPLFE_OFFSET UNITYSDK_OFFSET(0x1E6D1740)
#define KDCAPEBJDIO_NNPFGCNAPPP_OFFSET UNITYSDK_OFFSET(0x1E6D3560)
#define KDCAPEBJDIO_MOOENEIANFA_OFFSET UNITYSDK_OFFSET(0x1E6D35D0)

namespace offsets {
struct KDCAPEBJDIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38132u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShapeId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IGAALPKNGMA = 0x28u;
    static constexpr ::std::size_t kField_m_OwnerBody_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D2A80u;
    static constexpr ::std::uintptr_t kRva_LDKFFJHKKAO = 0x1E6D2A90u;
    static constexpr int kSlot_LDKFFJHKKAO = 4;
    static constexpr ::std::uintptr_t kRva_MMDLNGEOOCB = 0x1E6D2AD0u;
    static constexpr int kSlot_MMDLNGEOOCB = 5;
    static constexpr ::std::uintptr_t kRva_JJLHEDNIIBB = 0x1E6D2B20u;
    static constexpr int kSlot_JJLHEDNIIBB = 14;
    static constexpr ::std::uintptr_t kRva_HABJKLPECBB = 0x1E6D2B90u;
    static constexpr int kSlot_HABJKLPECBB = 6;
    static constexpr ::std::uintptr_t kRva_KDCLPINPDHI = 0x1E6D2C50u;
    static constexpr int kSlot_KDCLPINPDHI = 7;
    static constexpr ::std::uintptr_t kRva_OEPOAGFKFIP = 0x1E6D2CE0u;
    static constexpr int kSlot_OEPOAGFKFIP = 8;
    static constexpr ::std::uintptr_t kRva_PKDKKILJAHK = 0x1E6D2D70u;
    static constexpr int kSlot_PKDKKILJAHK = 9;
    static constexpr ::std::uintptr_t kRva_FONFHJOMFDK = 0x1E6D2E60u;
    static constexpr int kSlot_FONFHJOMFDK = 10;
    static constexpr ::std::uintptr_t kRva_get_ShapeId = 0x1E6D3480u;
    static constexpr ::std::uintptr_t kRva_set_ShapeId = 0x1E6D34A0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerBody = 0x1E6D34B0u;
    static constexpr ::std::uintptr_t kRva_set_OwnerBody = 0x1E6D34C0u;
    static constexpr ::std::uintptr_t kRva_MCCIJFKECAB = 0x1E6D34D0u;
    static constexpr int kSlot_MCCIJFKECAB = 11;
    static constexpr ::std::uintptr_t kRva_FPOAEKEPLFE = 0x1E6D1740u;
    static constexpr int kSlot_FPOAEKEPLFE = 12;
    static constexpr ::std::uintptr_t kRva_NNPFGCNAPPP = 0x1E6D3560u;
    static constexpr int kSlot_NNPFGCNAPPP = 13;
    static constexpr ::std::uintptr_t kRva_MOOENEIANFA = 0x1E6D35D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDCAPEBJDIO_TypeDefinitionIndex = 38132u;
#pragma pack(push, 1)
class KDCAPEBJDIO : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId m_ShapeId_k_u_BackingField; // 0x10
    ::Il2CppObject* IGAALPKNGMA; // 0x28
    ::IALIPBPEPOJ* m_OwnerBody_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IALIPBPEPOJ*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IALIPBPEPOJ* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALIPBPEPOJ*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDKFFJHKKAO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LDKFFJHKKAO { static constexpr ::std::uintptr_t rva = 0x1E6D2A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LDKFFJHKKAO"; using Fn = Fn_LDKFFJHKKAO; };
    ::Il2CppObject* LDKFFJHKKAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_LDKFFJHKKAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_LDKFFJHKKAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LDKFFJHKKAO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMDLNGEOOCB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMDLNGEOOCB { static constexpr ::std::uintptr_t rva = 0x1E6D2AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMDLNGEOOCB"; using Fn = Fn_MMDLNGEOOCB; };
    ::System::Void MMDLNGEOOCB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_MMDLNGEOOCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_MMDLNGEOOCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MMDLNGEOOCB(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JJLHEDNIIBB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_JJLHEDNIIBB { static constexpr ::std::uintptr_t rva = 0x1E6D2B20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JJLHEDNIIBB"; using Fn = Fn_JJLHEDNIIBB; };
    ::System::UInt64 JJLHEDNIIBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_JJLHEDNIIBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_JJLHEDNIIBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_JJLHEDNIIBB() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_HABJKLPECBB = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HABJKLPECBB { static constexpr ::std::uintptr_t rva = 0x1E6D2B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HABJKLPECBB"; using Fn = Fn_HABJKLPECBB; };
    ::System::Void HABJKLPECBB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_HABJKLPECBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_HABJKLPECBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HABJKLPECBB(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_KDCLPINPDHI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KDCLPINPDHI { static constexpr ::std::uintptr_t rva = 0x1E6D2C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KDCLPINPDHI"; using Fn = Fn_KDCLPINPDHI; };
    ::System::Void KDCLPINPDHI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_KDCLPINPDHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_KDCLPINPDHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDCLPINPDHI(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OEPOAGFKFIP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OEPOAGFKFIP { static constexpr ::std::uintptr_t rva = 0x1E6D2CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OEPOAGFKFIP"; using Fn = Fn_OEPOAGFKFIP; };
    ::System::Void OEPOAGFKFIP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_OEPOAGFKFIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_OEPOAGFKFIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OEPOAGFKFIP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PKDKKILJAHK = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig*, const ::MethodInfo*);
    struct Hook_PKDKKILJAHK { static constexpr ::std::uintptr_t rva = 0x1E6D2D70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PKDKKILJAHK"; using Fn = Fn_PKDKKILJAHK; };
    ::System::Void PKDKKILJAHK(::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_PKDKKILJAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_PKDKKILJAHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKDKKILJAHK(::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DFilterConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FONFHJOMFDK = ::System::Void (*)(void*, ::CAHLPKGIABH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FONFHJOMFDK { static constexpr ::std::uintptr_t rva = 0x1E6D2E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FONFHJOMFDK"; using Fn = Fn_FONFHJOMFDK; };
    ::System::Void FONFHJOMFDK(::CAHLPKGIABH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_FONFHJOMFDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAHLPKGIABH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_FONFHJOMFDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FONFHJOMFDK(::CAHLPKGIABH* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_get_ShapeId = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShapeId { static constexpr ::std::uintptr_t rva = 0x1E6D3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShapeId"; using Fn = Fn_get_ShapeId; };
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId get_ShapeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_GET_SHAPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_GET_SHAPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShapeId = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*);
    struct Hook_set_ShapeId { static constexpr ::std::uintptr_t rva = 0x1E6D34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShapeId"; using Fn = Fn_set_ShapeId; };
    ::System::Void set_ShapeId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_SET_SHAPEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_SET_SHAPEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerBody = ::IALIPBPEPOJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerBody { static constexpr ::std::uintptr_t rva = 0x1E6D34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerBody"; using Fn = Fn_get_OwnerBody; };
    ::IALIPBPEPOJ* get_OwnerBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_GET_OWNERBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IALIPBPEPOJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_GET_OWNERBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerBody = ::System::Void (*)(void*, ::IALIPBPEPOJ*, const ::MethodInfo*);
    struct Hook_set_OwnerBody { static constexpr ::std::uintptr_t rva = 0x1E6D34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerBody"; using Fn = Fn_set_OwnerBody; };
    ::System::Void set_OwnerBody(::IALIPBPEPOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_SET_OWNERBODY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALIPBPEPOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_SET_OWNERBODY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCCIJFKECAB = ::HGCDFKINFPA (*)(void*, const ::MethodInfo*);
    struct Hook_MCCIJFKECAB { static constexpr ::std::uintptr_t rva = 0x1E6D34D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MCCIJFKECAB"; using Fn = Fn_MCCIJFKECAB; };
    ::HGCDFKINFPA MCCIJFKECAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_MCCIJFKECAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HGCDFKINFPA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_MCCIJFKECAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGCDFKINFPA CallVirtual_MCCIJFKECAB() {
        return ::unitysdk::invoke_virtual<::HGCDFKINFPA>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FPOAEKEPLFE = ::CAHLPKGIABH* (*)(void*, const ::MethodInfo*);
    struct Hook_FPOAEKEPLFE { static constexpr ::std::uintptr_t rva = 0x1E6D1740u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FPOAEKEPLFE"; using Fn = Fn_FPOAEKEPLFE; };
    ::CAHLPKGIABH* FPOAEKEPLFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_FPOAEKEPLFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHLPKGIABH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_FPOAEKEPLFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CAHLPKGIABH* CallVirtual_FPOAEKEPLFE() {
        return ::unitysdk::invoke_virtual<::CAHLPKGIABH*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NNPFGCNAPPP = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_NNPFGCNAPPP { static constexpr ::std::uintptr_t rva = 0x1E6D3560u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NNPFGCNAPPP"; using Fn = Fn_NNPFGCNAPPP; };
    ::RPG::MVector2 NNPFGCNAPPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_NNPFGCNAPPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_NNPFGCNAPPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector2 CallVirtual_NNPFGCNAPPP() {
        return ::unitysdk::invoke_virtual<::RPG::MVector2>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MOOENEIANFA = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_MOOENEIANFA { static constexpr ::std::uintptr_t rva = 0x1E6D35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOENEIANFA"; using Fn = Fn_MOOENEIANFA; };
    ::RPG::MVector2 MOOENEIANFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDCAPEBJDIO_MOOENEIANFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDCAPEBJDIO_MOOENEIANFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDCAPEBJDIO) == 0x38, "KDCAPEBJDIO size mismatch");
static_assert(offsetof(KDCAPEBJDIO, m_ShapeId_k_u_BackingField) == 0x10, "KDCAPEBJDIO.m_ShapeId_k_u_BackingField offset mismatch");
static_assert(offsetof(KDCAPEBJDIO, IGAALPKNGMA) == 0x28, "KDCAPEBJDIO.IGAALPKNGMA offset mismatch");
static_assert(offsetof(KDCAPEBJDIO, m_OwnerBody_k_u_BackingField) == 0x30, "KDCAPEBJDIO.m_OwnerBody_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
