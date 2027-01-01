#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICOHAPENNHF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKMKHFACFCE_CTOR_OFFSET UNITYSDK_OFFSET(0x16D33E20)
#define AKMKHFACFCE_GET_BINDPROPGROUPID_OFFSET UNITYSDK_OFFSET(0x16D33DF0)
#define AKMKHFACFCE_GET_BINDPROPGROUPENTITYID_OFFSET UNITYSDK_OFFSET(0x16D33E00)
#define AKMKHFACFCE_FCMKHIPNDPG_OFFSET UNITYSDK_OFFSET(0x16D33E10)
#define AKMKHFACFCE_FJOCLMDBABC_OFFSET UNITYSDK_OFFSET(0x16D34150)
#define AKMKHFACFCE_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0x16D344A0)
#define AKMKHFACFCE_KKHAEKMFIOC_OFFSET UNITYSDK_OFFSET(0x16D34600)
#define AKMKHFACFCE_LOHIFEMCGMP_OFFSET UNITYSDK_OFFSET(0x16D346A0)
#define AKMKHFACFCE_FPPEKOPFAMO_OFFSET UNITYSDK_OFFSET(0x16D34730)
#define AKMKHFACFCE_LEAKKKGGIMF_OFFSET UNITYSDK_OFFSET(0x16D34820)
#define AKMKHFACFCE_GET_WORLDUP_OFFSET UNITYSDK_OFFSET(0x16D34830)

namespace offsets {
struct AKMKHFACFCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72480u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x80u;
    static constexpr ::std::size_t kField_m_BindPropGroupID_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_WorldUp_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_EGGNNPNDIDD = 0x98u;
    static constexpr ::std::size_t kField_m_BindPropGroupEntityID_k_u_BackingField = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D33E20u;
    static constexpr ::std::uintptr_t kRva_get_BindPropGroupID = 0x16D33DF0u;
    static constexpr ::std::uintptr_t kRva_get_BindPropGroupEntityID = 0x16D33E00u;
    static constexpr ::std::uintptr_t kRva_FCMKHIPNDPG = 0x16D33E10u;
    static constexpr int kSlot_FCMKHIPNDPG = 9;
    static constexpr ::std::uintptr_t kRva_FJOCLMDBABC = 0x16D34150u;
    static constexpr int kSlot_FJOCLMDBABC = 5;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0x16D344A0u;
    static constexpr int kSlot_MHFNJCLKNMG = 8;
    static constexpr ::std::uintptr_t kRva_KKHAEKMFIOC = 0x16D34600u;
    static constexpr ::std::uintptr_t kRva_LOHIFEMCGMP = 0x16D346A0u;
    static constexpr ::std::uintptr_t kRva_FPPEKOPFAMO = 0x16D34730u;
    static constexpr ::std::uintptr_t kRva_LEAKKKGGIMF = 0x16D34820u;
    static constexpr ::std::uintptr_t kRva_get_WorldUp = 0x16D34830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKMKHFACFCE_TypeDefinitionIndex = 72480u;
#pragma pack(push, 1)
class AKMKHFACFCE : public ::ICOHAPENNHF {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x80
    ::System::UInt32 m_BindPropGroupID_k_u_BackingField; // 0x88
    ::UnityEngine::Vector3 m_WorldUp_k_u_BackingField; // 0x8C
    ::System::Boolean EGGNNPNDIDD; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::UInt32 m_BindPropGroupEntityID_k_u_BackingField; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionEscalatorInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D33E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MHHBDDMJOII* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionEscalatorInfo* a2, ::System::Int32 a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionEscalatorInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_BindPropGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindPropGroupID { static constexpr ::std::uintptr_t rva = 0x16D33DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindPropGroupID"; using Fn = Fn_get_BindPropGroupID; };
    ::System::UInt32 get_BindPropGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_GET_BINDPROPGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_GET_BINDPROPGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindPropGroupEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindPropGroupEntityID { static constexpr ::std::uintptr_t rva = 0x16D33E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindPropGroupEntityID"; using Fn = Fn_get_BindPropGroupEntityID; };
    ::System::UInt32 get_BindPropGroupEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_GET_BINDPROPGROUPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_GET_BINDPROPGROUPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCMKHIPNDPG = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_FCMKHIPNDPG { static constexpr ::std::uintptr_t rva = 0x16D33E10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FCMKHIPNDPG"; using Fn = Fn_FCMKHIPNDPG; };
    ::RPG::Client::EPedestrianV2MotionState FCMKHIPNDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_FCMKHIPNDPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_FCMKHIPNDPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_FCMKHIPNDPG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FJOCLMDBABC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJOCLMDBABC { static constexpr ::std::uintptr_t rva = 0x16D34150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FJOCLMDBABC"; using Fn = Fn_FJOCLMDBABC; };
    ::System::Void FJOCLMDBABC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_FJOCLMDBABC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_FJOCLMDBABC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJOCLMDBABC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0x16D344A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KKHAEKMFIOC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KKHAEKMFIOC { static constexpr ::std::uintptr_t rva = 0x16D34600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHAEKMFIOC"; using Fn = Fn_KKHAEKMFIOC; };
    ::System::Void KKHAEKMFIOC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_KKHAEKMFIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_KKHAEKMFIOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOHIFEMCGMP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LOHIFEMCGMP { static constexpr ::std::uintptr_t rva = 0x16D346A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOHIFEMCGMP"; using Fn = Fn_LOHIFEMCGMP; };
    ::System::Void LOHIFEMCGMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_LOHIFEMCGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_LOHIFEMCGMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPPEKOPFAMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPPEKOPFAMO { static constexpr ::std::uintptr_t rva = 0x16D34730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPEKOPFAMO"; using Fn = Fn_FPPEKOPFAMO; };
    ::System::Void FPPEKOPFAMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_FPPEKOPFAMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_FPPEKOPFAMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEAKKKGGIMF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEAKKKGGIMF { static constexpr ::std::uintptr_t rva = 0x16D34820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEAKKKGGIMF"; using Fn = Fn_LEAKKKGGIMF; };
    ::System::Boolean LEAKKKGGIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_LEAKKKGGIMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_LEAKKKGGIMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldUp = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldUp { static constexpr ::std::uintptr_t rva = 0x16D34830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldUp"; using Fn = Fn_get_WorldUp; };
    ::UnityEngine::Vector3 get_WorldUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMKHFACFCE_GET_WORLDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMKHFACFCE_GET_WORLDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKMKHFACFCE) == 0xA0, "AKMKHFACFCE size mismatch");
static_assert(offsetof(AKMKHFACFCE, KAKEIDJDNHJ) == 0x80, "AKMKHFACFCE.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(AKMKHFACFCE, m_BindPropGroupID_k_u_BackingField) == 0x88, "AKMKHFACFCE.m_BindPropGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMKHFACFCE, m_WorldUp_k_u_BackingField) == 0x8C, "AKMKHFACFCE.m_WorldUp_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMKHFACFCE, EGGNNPNDIDD) == 0x98, "AKMKHFACFCE.EGGNNPNDIDD offset mismatch");
static_assert(offsetof(AKMKHFACFCE, m_BindPropGroupEntityID_k_u_BackingField) == 0x9C, "AKMKHFACFCE.m_BindPropGroupEntityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
