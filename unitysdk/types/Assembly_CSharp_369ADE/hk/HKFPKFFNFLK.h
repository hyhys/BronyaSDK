#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aa/AAHCFLAFJAK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oa/OAAHPONNBNJ.h"

#define HKFPKFFNFLK_CTOR_OFFSET UNITYSDK_OFFSET(0x307E0E0)
#define HKFPKFFNFLK_GET_SOURCECONTAINER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define HKFPKFFNFLK_GET_TARGETCONTAINER_OFFSET UNITYSDK_OFFSET(0x1D40)
#define HKFPKFFNFLK_GET_EXECUTORCONTAINER_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define HKFPKFFNFLK_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0x13740)
#define HKFPKFFNFLK_GET_TARGETPOINT_OFFSET UNITYSDK_OFFSET(0x307DFA0)
#define HKFPKFFNFLK_GET_ACTIONBLACKBOARD_OFFSET UNITYSDK_OFFSET(0xEF830)
#define HKFPKFFNFLK_GET_PROJECTILE_OFFSET UNITYSDK_OFFSET(0xEF850)
#define HKFPKFFNFLK_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0x307DFC0)
#define HKFPKFFNFLK_DJMOOLAIGEO_OFFSET UNITYSDK_OFFSET(0x307E020)
#define HKFPKFFNFLK_JGOEOHLKBCL_OFFSET UNITYSDK_OFFSET(0x307E080)
#define HKFPKFFNFLK_CCFIMAAPLID_OFFSET UNITYSDK_OFFSET(0x307E150)
#define HKFPKFFNFLK_PDCOAMKOPAH_OFFSET UNITYSDK_OFFSET(0x307E290)
#define HKFPKFFNFLK_LIPOJOOLNIF_OFFSET UNITYSDK_OFFSET(0x307E3D0)
#define HKFPKFFNFLK_LEPPENKBKIP_OFFSET UNITYSDK_OFFSET(0x307E510)
#define HKFPKFFNFLK_ANNGEIHALOD_OFFSET UNITYSDK_OFFSET(0x307E660)
#define HKFPKFFNFLK_GEMLHAGDHKA_OFFSET UNITYSDK_OFFSET(0x307E7B0)
#define HKFPKFFNFLK_KKEGOPAGPEN_OFFSET UNITYSDK_OFFSET(0x307E8F0)
#define HKFPKFFNFLK_GKIDEPMPFHJ_OFFSET UNITYSDK_OFFSET(0x17813D70)

namespace offsets {
struct HKFPKFFNFLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82499u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SourceContainer_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TargetContainer_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_ExecutorContainer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetPoint_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ActionBlackboard_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Projectile_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307E0E0u;
    static constexpr ::std::uintptr_t kRva_get_SourceContainer = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_TargetContainer = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_ExecutorContainer = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0x13740u;
    static constexpr ::std::uintptr_t kRva_get_TargetPoint = 0x307DFA0u;
    static constexpr ::std::uintptr_t kRva_get_ActionBlackboard = 0xEF830u;
    static constexpr ::std::uintptr_t kRva_get_Projectile = 0xEF850u;
    static constexpr ::std::uintptr_t kRva_IOIFPHAMFDF = 0x307DFC0u;
    static constexpr ::std::uintptr_t kRva_DJMOOLAIGEO = 0x307E020u;
    static constexpr ::std::uintptr_t kRva_JGOEOHLKBCL = 0x307E080u;
    static constexpr ::std::uintptr_t kRva_CCFIMAAPLID = 0x307E150u;
    static constexpr ::std::uintptr_t kRva_PDCOAMKOPAH = 0x307E290u;
    static constexpr ::std::uintptr_t kRva_LIPOJOOLNIF = 0x307E3D0u;
    static constexpr ::std::uintptr_t kRva_LEPPENKBKIP = 0x307E510u;
    static constexpr ::std::uintptr_t kRva_ANNGEIHALOD = 0x307E660u;
    static constexpr ::std::uintptr_t kRva_GEMLHAGDHKA = 0x307E7B0u;
    static constexpr ::std::uintptr_t kRva_KKEGOPAGPEN = 0x307E8F0u;
    static constexpr ::std::uintptr_t kRva_GKIDEPMPFHJ = 0x17813D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKFPKFFNFLK_TypeDefinitionIndex = 82499u;
#pragma pack(push, 1)
struct HKFPKFFNFLK {
    ::PAOIOEJOHEJ* m_SourceContainer_k_u_BackingField; // 0x0
    ::PAOIOEJOHEJ* m_TargetContainer_k_u_BackingField; // 0x8
    ::PAOIOEJOHEJ* m_ExecutorContainer_k_u_BackingField; // 0x10
    ::OAAHPONNBNJ m_Damage_k_u_BackingField; // 0x18
    ::AAHCFLAFJAK m_TargetPoint_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x44[0x4];
    ::BMKBCAEIOIJ* m_ActionBlackboard_k_u_BackingField; // 0x48
    ::RPG::GameCore::BangbooVsChenlingProjectileConfig* m_Projectile_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAOIOEJOHEJ*, ::PAOIOEJOHEJ*, ::PAOIOEJOHEJ*, ::OAAHPONNBNJ, ::AAHCFLAFJAK, ::BMKBCAEIOIJ*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAOIOEJOHEJ* a1, ::PAOIOEJOHEJ* a2, ::PAOIOEJOHEJ* a3, ::OAAHPONNBNJ a4, ::AAHCFLAFJAK a5, ::BMKBCAEIOIJ* a6, ::RPG::GameCore::BangbooVsChenlingProjectileConfig* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAOIOEJOHEJ*, ::PAOIOEJOHEJ*, ::PAOIOEJOHEJ*, ::OAAHPONNBNJ, ::AAHCFLAFJAK, ::BMKBCAEIOIJ*, ::RPG::GameCore::BangbooVsChenlingProjectileConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_SourceContainer = ::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceContainer { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceContainer"; using Fn = Fn_get_SourceContainer; };
    ::PAOIOEJOHEJ* get_SourceContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GET_SOURCECONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GET_SOURCECONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetContainer = ::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetContainer { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetContainer"; using Fn = Fn_get_TargetContainer; };
    ::PAOIOEJOHEJ* get_TargetContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GET_TARGETCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GET_TARGETCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExecutorContainer = ::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecutorContainer { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecutorContainer"; using Fn = Fn_get_ExecutorContainer; };
    ::PAOIOEJOHEJ* get_ExecutorContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GET_EXECUTORCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAOIOEJOHEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GET_EXECUTORCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Damage = ::OAAHPONNBNJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0x13740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::OAAHPONNBNJ get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OAAHPONNBNJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetPoint = ::AAHCFLAFJAK (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPoint { static constexpr ::std::uintptr_t rva = 0x307DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPoint"; using Fn = Fn_get_TargetPoint; };
    ::AAHCFLAFJAK get_TargetPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GET_TARGETPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AAHCFLAFJAK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GET_TARGETPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionBlackboard = ::BMKBCAEIOIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionBlackboard { static constexpr ::std::uintptr_t rva = 0xEF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionBlackboard"; using Fn = Fn_get_ActionBlackboard; };
    ::BMKBCAEIOIJ* get_ActionBlackboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GET_ACTIONBLACKBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMKBCAEIOIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GET_ACTIONBLACKBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Projectile = ::RPG::GameCore::BangbooVsChenlingProjectileConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Projectile { static constexpr ::std::uintptr_t rva = 0xEF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Projectile"; using Fn = Fn_get_Projectile; };
    ::RPG::GameCore::BangbooVsChenlingProjectileConfig* get_Projectile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GET_PROJECTILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingProjectileConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GET_PROJECTILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOIFPHAMFDF = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_IOIFPHAMFDF { static constexpr ::std::uintptr_t rva = 0x307DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIFPHAMFDF"; using Fn = Fn_IOIFPHAMFDF; };
    ::AOPFJGOELGI* IOIFPHAMFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_IOIFPHAMFDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_IOIFPHAMFDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJMOOLAIGEO = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_DJMOOLAIGEO { static constexpr ::std::uintptr_t rva = 0x307E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMOOLAIGEO"; using Fn = Fn_DJMOOLAIGEO; };
    ::AOPFJGOELGI* DJMOOLAIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_DJMOOLAIGEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_DJMOOLAIGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGOEOHLKBCL = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_JGOEOHLKBCL { static constexpr ::std::uintptr_t rva = 0x307E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGOEOHLKBCL"; using Fn = Fn_JGOEOHLKBCL; };
    ::AOPFJGOELGI* JGOEOHLKBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_JGOEOHLKBCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_JGOEOHLKBCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCFIMAAPLID = ::HKFPKFFNFLK (*)(void*, ::PAOIOEJOHEJ*, const ::MethodInfo*);
    struct Hook_CCFIMAAPLID { static constexpr ::std::uintptr_t rva = 0x307E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCFIMAAPLID"; using Fn = Fn_CCFIMAAPLID; };
    ::HKFPKFFNFLK CCFIMAAPLID(::PAOIOEJOHEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_CCFIMAAPLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKFPKFFNFLK (*)(void*, ::PAOIOEJOHEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_CCFIMAAPLID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDCOAMKOPAH = ::HKFPKFFNFLK (*)(void*, ::PAOIOEJOHEJ*, const ::MethodInfo*);
    struct Hook_PDCOAMKOPAH { static constexpr ::std::uintptr_t rva = 0x307E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDCOAMKOPAH"; using Fn = Fn_PDCOAMKOPAH; };
    ::HKFPKFFNFLK PDCOAMKOPAH(::PAOIOEJOHEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_PDCOAMKOPAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKFPKFFNFLK (*)(void*, ::PAOIOEJOHEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_PDCOAMKOPAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIPOJOOLNIF = ::HKFPKFFNFLK (*)(void*, ::OAAHPONNBNJ*, const ::MethodInfo*);
    struct Hook_LIPOJOOLNIF { static constexpr ::std::uintptr_t rva = 0x307E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPOJOOLNIF"; using Fn = Fn_LIPOJOOLNIF; };
    ::HKFPKFFNFLK LIPOJOOLNIF(::OAAHPONNBNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_LIPOJOOLNIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKFPKFFNFLK (*)(void*, ::OAAHPONNBNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_LIPOJOOLNIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEPPENKBKIP = ::HKFPKFFNFLK (*)(void*, ::AAHCFLAFJAK*, const ::MethodInfo*);
    struct Hook_LEPPENKBKIP { static constexpr ::std::uintptr_t rva = 0x307E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPPENKBKIP"; using Fn = Fn_LEPPENKBKIP; };
    ::HKFPKFFNFLK LEPPENKBKIP(::AAHCFLAFJAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_LEPPENKBKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKFPKFFNFLK (*)(void*, ::AAHCFLAFJAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_LEPPENKBKIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANNGEIHALOD = ::HKFPKFFNFLK (*)(void*, ::BMKBCAEIOIJ*, const ::MethodInfo*);
    struct Hook_ANNGEIHALOD { static constexpr ::std::uintptr_t rva = 0x307E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNGEIHALOD"; using Fn = Fn_ANNGEIHALOD; };
    ::HKFPKFFNFLK ANNGEIHALOD(::BMKBCAEIOIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_ANNGEIHALOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKFPKFFNFLK (*)(void*, ::BMKBCAEIOIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_ANNGEIHALOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEMLHAGDHKA = ::HKFPKFFNFLK (*)(void*, const ::MethodInfo*);
    struct Hook_GEMLHAGDHKA { static constexpr ::std::uintptr_t rva = 0x307E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMLHAGDHKA"; using Fn = Fn_GEMLHAGDHKA; };
    ::HKFPKFFNFLK GEMLHAGDHKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GEMLHAGDHKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKFPKFFNFLK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GEMLHAGDHKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKEGOPAGPEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKEGOPAGPEN { static constexpr ::std::uintptr_t rva = 0x307E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKEGOPAGPEN"; using Fn = Fn_KKEGOPAGPEN; };
    ::System::Boolean KKEGOPAGPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_KKEGOPAGPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_KKEGOPAGPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKIDEPMPFHJ = ::System::Boolean (*)(::PAOIOEJOHEJ*, const ::MethodInfo*);
    struct Hook_GKIDEPMPFHJ { static constexpr ::std::uintptr_t rva = 0x17813D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKIDEPMPFHJ"; using Fn = Fn_GKIDEPMPFHJ; };
    static ::System::Boolean GKIDEPMPFHJ(::PAOIOEJOHEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFPKFFNFLK_GKIDEPMPFHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PAOIOEJOHEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFPKFFNFLK_GKIDEPMPFHJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKFPKFFNFLK) == 0x58, "HKFPKFFNFLK size mismatch");
static_assert(offsetof(HKFPKFFNFLK, m_SourceContainer_k_u_BackingField) == 0x0, "HKFPKFFNFLK.m_SourceContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(HKFPKFFNFLK, m_TargetContainer_k_u_BackingField) == 0x8, "HKFPKFFNFLK.m_TargetContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(HKFPKFFNFLK, m_ExecutorContainer_k_u_BackingField) == 0x10, "HKFPKFFNFLK.m_ExecutorContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(HKFPKFFNFLK, m_Damage_k_u_BackingField) == 0x18, "HKFPKFFNFLK.m_Damage_k_u_BackingField offset mismatch");
static_assert(offsetof(HKFPKFFNFLK, m_TargetPoint_k_u_BackingField) == 0x30, "HKFPKFFNFLK.m_TargetPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(HKFPKFFNFLK, m_ActionBlackboard_k_u_BackingField) == 0x48, "HKFPKFFNFLK.m_ActionBlackboard_k_u_BackingField offset mismatch");
static_assert(offsetof(HKFPKFFNFLK, m_Projectile_k_u_BackingField) == 0x50, "HKFPKFFNFLK.m_Projectile_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
