#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eg/EGPLHHDBEIP.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CABPFNJNACD_CTOR_OFFSET UNITYSDK_OFFSET(0xD51EA70)
#define CABPFNJNACD_GET_ACTIVITYSUBMODETYPE_OFFSET UNITYSDK_OFFSET(0xD51E220)
#define CABPFNJNACD_ONBATTLEINSTANCECREATED_OFFSET UNITYSDK_OFFSET(0xD51E230)
#define CABPFNJNACD_NLADBNPJPMG_OFFSET UNITYSDK_OFFSET(0xD51E2F0)
#define CABPFNJNACD_KCIGLFGLKHK_OFFSET UNITYSDK_OFFSET(0xD51E430)
#define CABPFNJNACD_IAGDCIIFDKL_OFFSET UNITYSDK_OFFSET(0xD51E3B0)
#define CABPFNJNACD_CBIBLIDOMDD_OFFSET UNITYSDK_OFFSET(0xD51E940)
#define CABPFNJNACD_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0xD51E9C0)
#define CABPFNJNACD_SET_STYLEID_OFFSET UNITYSDK_OFFSET(0xD51E9D0)
#define CABPFNJNACD_GET_STYLELEVEL_OFFSET UNITYSDK_OFFSET(0xD51E9E0)
#define CABPFNJNACD_SET_STYLELEVEL_OFFSET UNITYSDK_OFFSET(0xD51E9F0)
#define CABPFNJNACD_GET_STYLEEXP_OFFSET UNITYSDK_OFFSET(0xD51EA00)
#define CABPFNJNACD_SET_STYLEEXP_OFFSET UNITYSDK_OFFSET(0xD51EA10)
#define CABPFNJNACD_GET_CURSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xD51EA20)
#define CABPFNJNACD_SET_CURSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xD51EA30)
#define CABPFNJNACD_GET_MAXSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xD51EA40)
#define CABPFNJNACD_SET_MAXSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xD51EA50)
#define CABPFNJNACD_FJNIJBIIFGO_OFFSET UNITYSDK_OFFSET(0xD51E830)
#define CABPFNJNACD_KMAEMMIJGHC_OFFSET UNITYSDK_OFFSET(0xD51EA60)

namespace offsets {
struct CABPFNJNACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58351u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAELCJFONDB = 0x58u;
    static constexpr ::std::size_t kField_m_CurSpotlight_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_MaxSpotlight_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_StyleLevel_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_StyleExp_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_StyleID_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD51EA70u;
    static constexpr ::std::uintptr_t kRva_get_ActivitySubModeType = 0xD51E220u;
    static constexpr int kSlot_get_ActivitySubModeType = 37;
    static constexpr ::std::uintptr_t kRva_OnBattleInstanceCreated = 0xD51E230u;
    static constexpr int kSlot_OnBattleInstanceCreated = 27;
    static constexpr ::std::uintptr_t kRva_NLADBNPJPMG = 0xD51E2F0u;
    static constexpr ::std::uintptr_t kRva_KCIGLFGLKHK = 0xD51E430u;
    static constexpr ::std::uintptr_t kRva_IAGDCIIFDKL = 0xD51E3B0u;
    static constexpr ::std::uintptr_t kRva_CBIBLIDOMDD = 0xD51E940u;
    static constexpr ::std::uintptr_t kRva_get_StyleID = 0xD51E9C0u;
    static constexpr ::std::uintptr_t kRva_set_StyleID = 0xD51E9D0u;
    static constexpr ::std::uintptr_t kRva_get_StyleLevel = 0xD51E9E0u;
    static constexpr ::std::uintptr_t kRva_set_StyleLevel = 0xD51E9F0u;
    static constexpr ::std::uintptr_t kRva_get_StyleExp = 0xD51EA00u;
    static constexpr ::std::uintptr_t kRva_set_StyleExp = 0xD51EA10u;
    static constexpr ::std::uintptr_t kRva_get_CurSpotlight = 0xD51EA20u;
    static constexpr ::std::uintptr_t kRva_set_CurSpotlight = 0xD51EA30u;
    static constexpr ::std::uintptr_t kRva_get_MaxSpotlight = 0xD51EA40u;
    static constexpr ::std::uintptr_t kRva_set_MaxSpotlight = 0xD51EA50u;
    static constexpr ::std::uintptr_t kRva_FJNIJBIIFGO = 0xD51E830u;
    static constexpr ::std::uintptr_t kRva_KMAEMMIJGHC = 0xD51EA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CABPFNJNACD_TypeDefinitionIndex = 58351u;
#pragma pack(push, 1)
class CABPFNJNACD : public ::EGPLHHDBEIP {
public:
    ::RPG::GameCore::GameEntity* NAELCJFONDB; // 0x58
    ::RPG::GameCore::FixPoint m_CurSpotlight_k_u_BackingField; // 0x60
    ::RPG::GameCore::FixPoint m_MaxSpotlight_k_u_BackingField; // 0x68
    ::System::UInt32 m_StyleLevel_k_u_BackingField; // 0x70
    ::System::UInt32 m_StyleExp_k_u_BackingField; // 0x74
    ::System::UInt32 m_StyleID_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD51EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivitySubModeType = ::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivitySubModeType { static constexpr ::std::uintptr_t rva = 0xD51E220u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_ActivitySubModeType"; using Fn = Fn_get_ActivitySubModeType; };
    ::RPG::GameCore::ActivitySubModeType get_ActivitySubModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_GET_ACTIVITYSUBMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivitySubModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_GET_ACTIVITYSUBMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ActivitySubModeType CallVirtual_get_ActivitySubModeType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ActivitySubModeType>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_OnBattleInstanceCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBattleInstanceCreated { static constexpr ::std::uintptr_t rva = 0xD51E230u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnBattleInstanceCreated"; using Fn = Fn_OnBattleInstanceCreated; };
    ::System::Void OnBattleInstanceCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_ONBATTLEINSTANCECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_ONBATTLEINSTANCECREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBattleInstanceCreated() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_NLADBNPJPMG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NLADBNPJPMG { static constexpr ::std::uintptr_t rva = 0xD51E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLADBNPJPMG"; using Fn = Fn_NLADBNPJPMG; };
    ::System::Void NLADBNPJPMG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_NLADBNPJPMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_NLADBNPJPMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCIGLFGLKHK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KCIGLFGLKHK { static constexpr ::std::uintptr_t rva = 0xD51E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIGLFGLKHK"; using Fn = Fn_KCIGLFGLKHK; };
    ::System::Void KCIGLFGLKHK(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_KCIGLFGLKHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_KCIGLFGLKHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAGDCIIFDKL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IAGDCIIFDKL { static constexpr ::std::uintptr_t rva = 0xD51E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAGDCIIFDKL"; using Fn = Fn_IAGDCIIFDKL; };
    ::System::Void IAGDCIIFDKL(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_IAGDCIIFDKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_IAGDCIIFDKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBIBLIDOMDD = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CBIBLIDOMDD { static constexpr ::std::uintptr_t rva = 0xD51E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIBLIDOMDD"; using Fn = Fn_CBIBLIDOMDD; };
    ::System::Void CBIBLIDOMDD(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_CBIBLIDOMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_CBIBLIDOMDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StyleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleID { static constexpr ::std::uintptr_t rva = 0xD51E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleID"; using Fn = Fn_get_StyleID; };
    ::System::UInt32 get_StyleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_GET_STYLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_GET_STYLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StyleID { static constexpr ::std::uintptr_t rva = 0xD51E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleID"; using Fn = Fn_set_StyleID; };
    ::System::Void set_StyleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_SET_STYLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_SET_STYLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StyleLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleLevel { static constexpr ::std::uintptr_t rva = 0xD51E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleLevel"; using Fn = Fn_get_StyleLevel; };
    ::System::UInt32 get_StyleLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_GET_STYLELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_GET_STYLELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StyleLevel { static constexpr ::std::uintptr_t rva = 0xD51E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleLevel"; using Fn = Fn_set_StyleLevel; };
    ::System::Void set_StyleLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_SET_STYLELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_SET_STYLELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StyleExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleExp { static constexpr ::std::uintptr_t rva = 0xD51EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleExp"; using Fn = Fn_get_StyleExp; };
    ::System::UInt32 get_StyleExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_GET_STYLEEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_GET_STYLEEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StyleExp { static constexpr ::std::uintptr_t rva = 0xD51EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleExp"; using Fn = Fn_set_StyleExp; };
    ::System::Void set_StyleExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_SET_STYLEEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_SET_STYLEEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSpotlight = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSpotlight { static constexpr ::std::uintptr_t rva = 0xD51EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSpotlight"; using Fn = Fn_get_CurSpotlight; };
    ::RPG::GameCore::FixPoint get_CurSpotlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_GET_CURSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_GET_CURSPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSpotlight = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurSpotlight { static constexpr ::std::uintptr_t rva = 0xD51EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSpotlight"; using Fn = Fn_set_CurSpotlight; };
    ::System::Void set_CurSpotlight(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_SET_CURSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_SET_CURSPOTLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSpotlight = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSpotlight { static constexpr ::std::uintptr_t rva = 0xD51EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSpotlight"; using Fn = Fn_get_MaxSpotlight; };
    ::RPG::GameCore::FixPoint get_MaxSpotlight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_GET_MAXSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_GET_MAXSPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSpotlight = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxSpotlight { static constexpr ::std::uintptr_t rva = 0xD51EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSpotlight"; using Fn = Fn_set_MaxSpotlight; };
    ::System::Void set_MaxSpotlight(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_SET_MAXSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_SET_MAXSPOTLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJNIJBIIFGO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_FJNIJBIIFGO { static constexpr ::std::uintptr_t rva = 0xD51E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNIJBIIFGO"; using Fn = Fn_FJNIJBIIFGO; };
    ::RPG::GameCore::FixPoint FJNIJBIIFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_FJNIJBIIFGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_FJNIJBIIFGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMAEMMIJGHC = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KMAEMMIJGHC { static constexpr ::std::uintptr_t rva = 0xD51EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAEMMIJGHC"; using Fn = Fn_KMAEMMIJGHC; };
    ::RPG::GameCore::GameEntity* KMAEMMIJGHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABPFNJNACD_KMAEMMIJGHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABPFNJNACD_KMAEMMIJGHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CABPFNJNACD) == 0x80, "CABPFNJNACD size mismatch");
static_assert(offsetof(CABPFNJNACD, NAELCJFONDB) == 0x58, "CABPFNJNACD.NAELCJFONDB offset mismatch");
static_assert(offsetof(CABPFNJNACD, m_CurSpotlight_k_u_BackingField) == 0x60, "CABPFNJNACD.m_CurSpotlight_k_u_BackingField offset mismatch");
static_assert(offsetof(CABPFNJNACD, m_MaxSpotlight_k_u_BackingField) == 0x68, "CABPFNJNACD.m_MaxSpotlight_k_u_BackingField offset mismatch");
static_assert(offsetof(CABPFNJNACD, m_StyleLevel_k_u_BackingField) == 0x70, "CABPFNJNACD.m_StyleLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(CABPFNJNACD, m_StyleExp_k_u_BackingField) == 0x74, "CABPFNJNACD.m_StyleExp_k_u_BackingField offset mismatch");
static_assert(offsetof(CABPFNJNACD, m_StyleID_k_u_BackingField) == 0x78, "CABPFNJNACD.m_StyleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
