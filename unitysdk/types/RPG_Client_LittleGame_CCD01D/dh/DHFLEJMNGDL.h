#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/it/ItemType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/sh/ShapeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/id/IDJCEFPNPMM.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mj/MJAHJAHHJEG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define DHFLEJMNGDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5CDD0)
#define DHFLEJMNGDL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1EA5D0D0)
#define DHFLEJMNGDL_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0x1EA5D600)
#define DHFLEJMNGDL_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x1EA5D9A0)
#define DHFLEJMNGDL_NLABHHJHPNL_OFFSET UNITYSDK_OFFSET(0x1EA5DA60)
#define DHFLEJMNGDL_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x1EA5DAB0)
#define DHFLEJMNGDL_JKPOGLAFADH_OFFSET UNITYSDK_OFFSET(0x1EA5DB00)
#define DHFLEJMNGDL_ANDDAJKFLOB_OFFSET UNITYSDK_OFFSET(0x1EA5DBB0)
#define DHFLEJMNGDL_ELHHLIPLOJF_OFFSET UNITYSDK_OFFSET(0x1EA5DC10)
#define DHFLEJMNGDL_EPDCEBNEKCL_OFFSET UNITYSDK_OFFSET(0x1EA5DC70)
#define DHFLEJMNGDL_FMEEFCBGGKA_OFFSET UNITYSDK_OFFSET(0x1EA5D940)
#define DHFLEJMNGDL_BDIAJFBINNE_OFFSET UNITYSDK_OFFSET(0x1EA5CE80)
#define DHFLEJMNGDL_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1EA5DCD0)
#define DHFLEJMNGDL_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x1EA5DCE0)
#define DHFLEJMNGDL_GET_ID_OFFSET UNITYSDK_OFFSET(0x1EA5DCF0)
#define DHFLEJMNGDL_SET_ID_OFFSET UNITYSDK_OFFSET(0x1EA5DD00)
#define DHFLEJMNGDL_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1EA5DD10)
#define DHFLEJMNGDL_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x1EA5DD20)
#define DHFLEJMNGDL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1EA5DD30)
#define DHFLEJMNGDL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x1EA5DD40)
#define DHFLEJMNGDL_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x1EA5DD50)
#define DHFLEJMNGDL_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x1EA5DD60)
#define DHFLEJMNGDL_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x1EA5DD70)
#define DHFLEJMNGDL_SET_POINTS_OFFSET UNITYSDK_OFFSET(0x1EA5DD80)
#define DHFLEJMNGDL_GET_ISINSIDE_OFFSET UNITYSDK_OFFSET(0x1EA5DD90)
#define DHFLEJMNGDL_SET_ISINSIDE_OFFSET UNITYSDK_OFFSET(0x1EA5DDA0)
#define DHFLEJMNGDL_GET_MASS_OFFSET UNITYSDK_OFFSET(0x1EA5DDB0)
#define DHFLEJMNGDL_SET_MASS_OFFSET UNITYSDK_OFFSET(0x1EA5DDC0)
#define DHFLEJMNGDL_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0x1EA5DDD0)
#define DHFLEJMNGDL_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x1EA5DDE0)

namespace offsets {
struct DHFLEJMNGDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44726u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_DJNNPKLFBGF = 0x18u;
    static constexpr ::std::size_t kField_HIMDGIKDMHP = 0x20u;
    static constexpr ::std::size_t kField_m_Points_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Mass_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_NIBGNGICDOO = 0x34u;
    static constexpr ::std::size_t kField_PPKHNNBEOEL = 0x3Cu;
    static constexpr ::std::size_t kField_BJFOFLLEPAI = 0x4Cu;
    static constexpr ::std::size_t kField_m_Shape_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_BJFPDFGHJIG = 0x58u;
    static constexpr ::std::size_t kField_m_Enable_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsInside_k_u_BackingField = 0x61u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_Radius_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_HFOMPEEAPCG = 0x6Cu;
    static constexpr ::std::size_t kField_BKKKJLAGMEI = 0x74u;
    static constexpr ::std::size_t kField_EFLBKPGNNPM = 0x7Cu;
    static constexpr ::std::size_t kField_CAOIALIDCNN = 0x88u;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x8Cu;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x94u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5CDD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1EA5D0D0u;
    static constexpr ::std::uintptr_t kRva_DNFGFHMNDEF = 0x1EA5D600u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x1EA5D9A0u;
    static constexpr ::std::uintptr_t kRva_NLABHHJHPNL = 0x1EA5DA60u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x1EA5DAB0u;
    static constexpr ::std::uintptr_t kRva_JKPOGLAFADH = 0x1EA5DB00u;
    static constexpr ::std::uintptr_t kRva_ANDDAJKFLOB = 0x1EA5DBB0u;
    static constexpr ::std::uintptr_t kRva_ELHHLIPLOJF = 0x1EA5DC10u;
    static constexpr ::std::uintptr_t kRva_EPDCEBNEKCL = 0x1EA5DC70u;
    static constexpr ::std::uintptr_t kRva_FMEEFCBGGKA = 0x1EA5D940u;
    static constexpr ::std::uintptr_t kRva_BDIAJFBINNE = 0x1EA5CE80u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x1EA5DCD0u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0x1EA5DCE0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1EA5DCF0u;
    static constexpr ::std::uintptr_t kRva_set_Id = 0x1EA5DD00u;
    static constexpr ::std::uintptr_t kRva_get_Shape = 0x1EA5DD10u;
    static constexpr ::std::uintptr_t kRva_set_Shape = 0x1EA5DD20u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1EA5DD30u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x1EA5DD40u;
    static constexpr ::std::uintptr_t kRva_get_Radius = 0x1EA5DD50u;
    static constexpr ::std::uintptr_t kRva_set_Radius = 0x1EA5DD60u;
    static constexpr ::std::uintptr_t kRva_get_Points = 0x1EA5DD70u;
    static constexpr ::std::uintptr_t kRva_set_Points = 0x1EA5DD80u;
    static constexpr ::std::uintptr_t kRva_get_IsInside = 0x1EA5DD90u;
    static constexpr ::std::uintptr_t kRva_set_IsInside = 0x1EA5DDA0u;
    static constexpr ::std::uintptr_t kRva_get_Mass = 0x1EA5DDB0u;
    static constexpr ::std::uintptr_t kRva_set_Mass = 0x1EA5DDC0u;
    static constexpr ::std::uintptr_t kRva_get_Enable = 0x1EA5DDD0u;
    static constexpr ::std::uintptr_t kRva_set_Enable = 0x1EA5DDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHFLEJMNGDL_TypeDefinitionIndex = 44726u;
#pragma pack(push, 1)
class DHFLEJMNGDL : public ::Il2CppObject {
public:
    ::NBIBOKEFKIH* m_Owner_k_u_BackingField; // 0x10
    ::Il2CppObject* DJNNPKLFBGF; // 0x18
    ::Il2CppArray<::ALOKDONFPHJ>* HIMDGIKDMHP; // 0x20
    ::Il2CppArray<::RPG::MVector2>* m_Points_k_u_BackingField; // 0x28
    ::System::Single m_Mass_k_u_BackingField; // 0x30
    ::RPG::MVector2 NIBGNGICDOO; // 0x34
    ::MJAHJAHHJEG PPKHNNBEOEL; // 0x3C
    ::RPG::MVector2 BJFOFLLEPAI; // 0x4C
    ::RPG::Client::LittleGame::Marble::ShapeType m_Shape_k_u_BackingField; // 0x54
    ::RPG::MVector2 BJFPDFGHJIG; // 0x58
    ::System::Boolean m_Enable_k_u_BackingField; // 0x60
    ::System::Boolean m_IsInside_k_u_BackingField; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::UInt32 m_Id_k_u_BackingField; // 0x64
    ::System::Single m_Radius_k_u_BackingField; // 0x68
    ::RPG::MVector2 HFOMPEEAPCG; // 0x6C
    ::RPG::MVector2 BKKKJLAGMEI; // 0x74
    ::IDJCEFPNPMM EFLBKPGNNPM; // 0x7C
    ::System::Single CAOIALIDCNN; // 0x88
    ::RPG::MVector2 LDDBFJDDNJO; // 0x8C
    ::RPG::MVector2 BBFOLEOPPPL; // 0x94
    ::RPG::Client::LittleGame::Marble::ItemType m_Type_k_u_BackingField; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NBIBOKEFKIH*, ::System::UInt32, ::RPG::Client::LittleGame::Marble::ItemType, ::RPG::MVector2, ::RPG::MVector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NBIBOKEFKIH* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::Marble::ItemType a3, ::RPG::MVector2 a4, ::RPG::MVector2 a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, ::System::UInt32, ::RPG::Client::LittleGame::Marble::ItemType, ::RPG::MVector2, ::RPG::MVector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NBIBOKEFKIH*, ::System::UInt32, ::Il2CppArray<::RPG::MVector2>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1EA5D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NBIBOKEFKIH* a1, ::System::UInt32 a2, ::Il2CppArray<::RPG::MVector2>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, ::System::UInt32, ::Il2CppArray<::RPG::MVector2>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DNFGFHMNDEF = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DNFGFHMNDEF { static constexpr ::std::uintptr_t rva = 0x1EA5D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFGFHMNDEF"; using Fn = Fn_DNFGFHMNDEF; };
    ::System::Void DNFGFHMNDEF(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_DNFGFHMNDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_DNFGFHMNDEF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x1EA5D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLABHHJHPNL = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_NLABHHJHPNL { static constexpr ::std::uintptr_t rva = 0x1EA5DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLABHHJHPNL"; using Fn = Fn_NLABHHJHPNL; };
    ::System::Void NLABHHJHPNL(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_NLABHHJHPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_NLABHHJHPNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x1EA5DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKPOGLAFADH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JKPOGLAFADH { static constexpr ::std::uintptr_t rva = 0x1EA5DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPOGLAFADH"; using Fn = Fn_JKPOGLAFADH; };
    ::System::Void JKPOGLAFADH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_JKPOGLAFADH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_JKPOGLAFADH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANDDAJKFLOB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANDDAJKFLOB { static constexpr ::std::uintptr_t rva = 0x1EA5DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANDDAJKFLOB"; using Fn = Fn_ANDDAJKFLOB; };
    ::System::Boolean ANDDAJKFLOB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_ANDDAJKFLOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_ANDDAJKFLOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELHHLIPLOJF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ELHHLIPLOJF { static constexpr ::std::uintptr_t rva = 0x1EA5DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELHHLIPLOJF"; using Fn = Fn_ELHHLIPLOJF; };
    ::System::Void ELHHLIPLOJF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_ELHHLIPLOJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_ELHHLIPLOJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPDCEBNEKCL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EPDCEBNEKCL { static constexpr ::std::uintptr_t rva = 0x1EA5DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDCEBNEKCL"; using Fn = Fn_EPDCEBNEKCL; };
    ::System::Void EPDCEBNEKCL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_EPDCEBNEKCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_EPDCEBNEKCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMEEFCBGGKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMEEFCBGGKA { static constexpr ::std::uintptr_t rva = 0x1EA5D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMEEFCBGGKA"; using Fn = Fn_FMEEFCBGGKA; };
    ::System::Void FMEEFCBGGKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_FMEEFCBGGKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_FMEEFCBGGKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDIAJFBINNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDIAJFBINNE { static constexpr ::std::uintptr_t rva = 0x1EA5CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDIAJFBINNE"; using Fn = Fn_BDIAJFBINNE; };
    ::System::Void BDIAJFBINNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_BDIAJFBINNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_BDIAJFBINNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::NBIBOKEFKIH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x1EA5DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::NBIBOKEFKIH* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBIBOKEFKIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0x1EA5DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1EA5DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Id = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Id { static constexpr ::std::uintptr_t rva = 0x1EA5DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Id"; using Fn = Fn_set_Id; };
    ::System::Void set_Id(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shape = ::RPG::Client::LittleGame::Marble::ShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shape { static constexpr ::std::uintptr_t rva = 0x1EA5DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shape"; using Fn = Fn_get_Shape; };
    ::RPG::Client::LittleGame::Marble::ShapeType get_Shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Marble::ShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shape = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Marble::ShapeType, const ::MethodInfo*);
    struct Hook_set_Shape { static constexpr ::std::uintptr_t rva = 0x1EA5DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shape"; using Fn = Fn_set_Shape; };
    ::System::Void set_Shape(::RPG::Client::LittleGame::Marble::ShapeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Marble::ShapeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::LittleGame::Marble::ItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1EA5DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::LittleGame::Marble::ItemType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Marble::ItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Marble::ItemType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x1EA5DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::LittleGame::Marble::ItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Marble::ItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radius { static constexpr ::std::uintptr_t rva = 0x1EA5DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radius"; using Fn = Fn_get_Radius; };
    ::System::Single get_Radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Radius { static constexpr ::std::uintptr_t rva = 0x1EA5DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radius"; using Fn = Fn_set_Radius; };
    ::System::Void set_Radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Points = ::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Points { static constexpr ::std::uintptr_t rva = 0x1EA5DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Points"; using Fn = Fn_get_Points; };
    ::Il2CppArray<::RPG::MVector2>* get_Points(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_POINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_POINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Points = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*);
    struct Hook_set_Points { static constexpr ::std::uintptr_t rva = 0x1EA5DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Points"; using Fn = Fn_set_Points; };
    ::System::Void set_Points(::Il2CppArray<::RPG::MVector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_POINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_POINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInside = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInside { static constexpr ::std::uintptr_t rva = 0x1EA5DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInside"; using Fn = Fn_get_IsInside; };
    ::System::Boolean get_IsInside(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_ISINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_ISINSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInside = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInside { static constexpr ::std::uintptr_t rva = 0x1EA5DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInside"; using Fn = Fn_set_IsInside; };
    ::System::Void set_IsInside(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_ISINSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_ISINSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mass = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mass { static constexpr ::std::uintptr_t rva = 0x1EA5DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mass"; using Fn = Fn_get_Mass; };
    ::System::Single get_Mass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_MASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_MASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mass = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Mass { static constexpr ::std::uintptr_t rva = 0x1EA5DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mass"; using Fn = Fn_set_Mass; };
    ::System::Void set_Mass(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_MASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_MASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enable { static constexpr ::std::uintptr_t rva = 0x1EA5DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enable"; using Fn = Fn_get_Enable; };
    ::System::Boolean get_Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_GET_ENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_GET_ENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enable { static constexpr ::std::uintptr_t rva = 0x1EA5DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enable"; using Fn = Fn_set_Enable; };
    ::System::Void set_Enable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFLEJMNGDL_SET_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFLEJMNGDL_SET_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHFLEJMNGDL) == 0xA0, "DHFLEJMNGDL size mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Owner_k_u_BackingField) == 0x10, "DHFLEJMNGDL.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, DJNNPKLFBGF) == 0x18, "DHFLEJMNGDL.DJNNPKLFBGF offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, HIMDGIKDMHP) == 0x20, "DHFLEJMNGDL.HIMDGIKDMHP offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Points_k_u_BackingField) == 0x28, "DHFLEJMNGDL.m_Points_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Mass_k_u_BackingField) == 0x30, "DHFLEJMNGDL.m_Mass_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, NIBGNGICDOO) == 0x34, "DHFLEJMNGDL.NIBGNGICDOO offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, PPKHNNBEOEL) == 0x3C, "DHFLEJMNGDL.PPKHNNBEOEL offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, BJFOFLLEPAI) == 0x4C, "DHFLEJMNGDL.BJFOFLLEPAI offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Shape_k_u_BackingField) == 0x54, "DHFLEJMNGDL.m_Shape_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, BJFPDFGHJIG) == 0x58, "DHFLEJMNGDL.BJFPDFGHJIG offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Enable_k_u_BackingField) == 0x60, "DHFLEJMNGDL.m_Enable_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_IsInside_k_u_BackingField) == 0x61, "DHFLEJMNGDL.m_IsInside_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Id_k_u_BackingField) == 0x64, "DHFLEJMNGDL.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Radius_k_u_BackingField) == 0x68, "DHFLEJMNGDL.m_Radius_k_u_BackingField offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, HFOMPEEAPCG) == 0x6C, "DHFLEJMNGDL.HFOMPEEAPCG offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, BKKKJLAGMEI) == 0x74, "DHFLEJMNGDL.BKKKJLAGMEI offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, EFLBKPGNNPM) == 0x7C, "DHFLEJMNGDL.EFLBKPGNNPM offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, CAOIALIDCNN) == 0x88, "DHFLEJMNGDL.CAOIALIDCNN offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, LDDBFJDDNJO) == 0x8C, "DHFLEJMNGDL.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, BBFOLEOPPPL) == 0x94, "DHFLEJMNGDL.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(DHFLEJMNGDL, m_Type_k_u_BackingField) == 0x9C, "DHFLEJMNGDL.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
