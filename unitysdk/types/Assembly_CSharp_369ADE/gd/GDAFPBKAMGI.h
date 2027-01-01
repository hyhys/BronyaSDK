#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDAFPBKAMGI_CTOR_OFFSET UNITYSDK_OFFSET(0x17410BE0)
#define GDAFPBKAMGI_FOBIBIDLPDF_OFFSET UNITYSDK_OFFSET(0x17410ED0)
#define GDAFPBKAMGI_NIALNKDEBPC_OFFSET UNITYSDK_OFFSET(0x174113D0)
#define GDAFPBKAMGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17411520)
#define GDAFPBKAMGI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17411790)
#define GDAFPBKAMGI_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0x17411800)
#define GDAFPBKAMGI_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0x17411BF0)
#define GDAFPBKAMGI_GKOIKCBJICD_OFFSET UNITYSDK_OFFSET(0x17411EE0)
#define GDAFPBKAMGI_IPBLDBIEPDJ_OFFSET UNITYSDK_OFFSET(0x174120C0)
#define GDAFPBKAMGI_GET_ROADMAP_OFFSET UNITYSDK_OFFSET(0x17412150)
#define GDAFPBKAMGI_KFJGIKDLMBN_OFFSET UNITYSDK_OFFSET(0x17412160)
#define GDAFPBKAMGI_HGKIDGABIOL_OFFSET UNITYSDK_OFFSET(0x17412170)
#define GDAFPBKAMGI_ICDMGDBDIKF_OFFSET UNITYSDK_OFFSET(0x17412220)
#define GDAFPBKAMGI_HDEOMAEPOMK_OFFSET UNITYSDK_OFFSET(0x17412240)
#define GDAFPBKAMGI_IPHBABLIKOE_OFFSET UNITYSDK_OFFSET(0x17412820)

namespace offsets {
struct GDAFPBKAMGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71916u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMAFKIEHMBB = 0x10u;
    static constexpr ::std::size_t kField_m_RoadMap_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LAEMELONLDO = 0x20u;
    static constexpr ::std::size_t kField_EKODGCDDPNI = 0x28u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x30u;
    static constexpr ::std::size_t kField_KHNHANNJFBH = 0x38u;
    static constexpr ::std::size_t kField_GJGBBOBGACM = 0x40u;
    static constexpr ::std::size_t kField_PLKDOIPKLHO = 0x44u;
    static constexpr ::std::size_t kField_KBNLFEJALEO = 0x54u;
    static constexpr ::std::size_t kField_HACBICLKMDA = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17410BE0u;
    static constexpr ::std::uintptr_t kRva_FOBIBIDLPDF = 0x17410ED0u;
    static constexpr ::std::uintptr_t kRva_NIALNKDEBPC = 0x174113D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17411520u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17411790u;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0x17411800u;
    static constexpr int kSlot_AEGMLJMJBDO = 4;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0x17411BF0u;
    static constexpr ::std::uintptr_t kRva_GKOIKCBJICD = 0x17411EE0u;
    static constexpr ::std::uintptr_t kRva_IPBLDBIEPDJ = 0x174120C0u;
    static constexpr ::std::uintptr_t kRva_get_RoadMap = 0x17412150u;
    static constexpr ::std::uintptr_t kRva_KFJGIKDLMBN = 0x17412160u;
    static constexpr ::std::uintptr_t kRva_HGKIDGABIOL = 0x17412170u;
    static constexpr ::std::uintptr_t kRva_ICDMGDBDIKF = 0x17412220u;
    static constexpr ::std::uintptr_t kRva_HDEOMAEPOMK = 0x17412240u;
    static constexpr ::std::uintptr_t kRva_IPHBABLIKOE = 0x17412820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDAFPBKAMGI_TypeDefinitionIndex = 71916u;
#pragma pack(push, 1)
class GDAFPBKAMGI : public ::Il2CppObject {
public:
    ::RPG::Client::MonoWolfBroBulletPoint* NMAFKIEHMBB; // 0x10
    ::FICJADOJGMF* m_RoadMap_k_u_BackingField; // 0x18
    ::RPG::Client::WolfBroGunPlayerProjectile* LAEMELONLDO; // 0x20
    ::UnityEngine::Transform* EKODGCDDPNI; // 0x28
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x30
    ::RPG::Client::MonoWolfBroBulletLine* KHNHANNJFBH; // 0x38
    ::System::Single GJGBBOBGACM; // 0x40
    ::UnityEngine::Quaternion PLKDOIPKLHO; // 0x44
    ::UnityEngine::Vector3 KBNLFEJALEO; // 0x54
    ::System::Single HACBICLKMDA; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, ::RPG::Client::WolfBroGunPlayerProjectile*, ::FICJADOJGMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17410BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Transform* a2, ::RPG::Client::WolfBroGunPlayerProjectile* a3, ::FICJADOJGMF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, ::RPG::Client::WolfBroGunPlayerProjectile*, ::FICJADOJGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FOBIBIDLPDF = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::MonoWolfBroBulletLine*, ::RPG::Client::MonoWolfBroBulletPoint*, const ::MethodInfo*);
    struct Hook_FOBIBIDLPDF { static constexpr ::std::uintptr_t rva = 0x17410ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBIBIDLPDF"; using Fn = Fn_FOBIBIDLPDF; };
    ::System::Void FOBIBIDLPDF(::System::String* a1, ::RPG::Client::MonoWolfBroBulletLine* a2, ::RPG::Client::MonoWolfBroBulletPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_FOBIBIDLPDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::MonoWolfBroBulletLine*, ::RPG::Client::MonoWolfBroBulletPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_FOBIBIDLPDF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NIALNKDEBPC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NIALNKDEBPC { static constexpr ::std::uintptr_t rva = 0x174113D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIALNKDEBPC"; using Fn = Fn_NIALNKDEBPC; };
    ::System::Void NIALNKDEBPC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_NIALNKDEBPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_NIALNKDEBPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17411520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17411790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEGMLJMJBDO = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0x17411800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Boolean AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_AEGMLJMJBDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_AEGMLJMJBDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AEGMLJMJBDO(::RPG::GameCore::AdventureCharacterController* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EPHFABNKFGJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0x17411BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::System::Void EPHFABNKFGJ(::UnityEngine::Vector3 a1, ::KFELGAIGHAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_EPHFABNKFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_EPHFABNKFGJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKOIKCBJICD = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunTargetProjectile*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKOIKCBJICD { static constexpr ::std::uintptr_t rva = 0x17411EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOIKCBJICD"; using Fn = Fn_GKOIKCBJICD; };
    ::System::Void GKOIKCBJICD(::RPG::Client::WolfBroGunTargetProjectile* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_GKOIKCBJICD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunTargetProjectile*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_GKOIKCBJICD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPBLDBIEPDJ = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_IPBLDBIEPDJ { static constexpr ::std::uintptr_t rva = 0x174120C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPBLDBIEPDJ"; using Fn = Fn_IPBLDBIEPDJ; };
    ::UnityEngine::Quaternion IPBLDBIEPDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_IPBLDBIEPDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_IPBLDBIEPDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoadMap = ::FICJADOJGMF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoadMap { static constexpr ::std::uintptr_t rva = 0x17412150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoadMap"; using Fn = Fn_get_RoadMap; };
    ::FICJADOJGMF* get_RoadMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_GET_ROADMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICJADOJGMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_GET_ROADMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFJGIKDLMBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFJGIKDLMBN { static constexpr ::std::uintptr_t rva = 0x17412160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFJGIKDLMBN"; using Fn = Fn_KFJGIKDLMBN; };
    ::System::Boolean KFJGIKDLMBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_KFJGIKDLMBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_KFJGIKDLMBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGKIDGABIOL = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HGKIDGABIOL { static constexpr ::std::uintptr_t rva = 0x17412170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKIDGABIOL"; using Fn = Fn_HGKIDGABIOL; };
    ::UnityEngine::Vector3 HGKIDGABIOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_HGKIDGABIOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_HGKIDGABIOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICDMGDBDIKF = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_ICDMGDBDIKF { static constexpr ::std::uintptr_t rva = 0x17412220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDMGDBDIKF"; using Fn = Fn_ICDMGDBDIKF; };
    ::RPG::GameCore::GameEntity* ICDMGDBDIKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_ICDMGDBDIKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_ICDMGDBDIKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDEOMAEPOMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDEOMAEPOMK { static constexpr ::std::uintptr_t rva = 0x17412240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEOMAEPOMK"; using Fn = Fn_HDEOMAEPOMK; };
    ::System::Void HDEOMAEPOMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_HDEOMAEPOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_HDEOMAEPOMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPHBABLIKOE = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_IPHBABLIKOE { static constexpr ::std::uintptr_t rva = 0x17412820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHBABLIKOE"; using Fn = Fn_IPHBABLIKOE; };
    ::System::Void IPHBABLIKOE(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDAFPBKAMGI_IPHBABLIKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDAFPBKAMGI_IPHBABLIKOE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDAFPBKAMGI) == 0x68, "GDAFPBKAMGI size mismatch");
static_assert(offsetof(GDAFPBKAMGI, NMAFKIEHMBB) == 0x10, "GDAFPBKAMGI.NMAFKIEHMBB offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, m_RoadMap_k_u_BackingField) == 0x18, "GDAFPBKAMGI.m_RoadMap_k_u_BackingField offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, LAEMELONLDO) == 0x20, "GDAFPBKAMGI.LAEMELONLDO offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, EKODGCDDPNI) == 0x28, "GDAFPBKAMGI.EKODGCDDPNI offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, CPIIOIPAAKK) == 0x30, "GDAFPBKAMGI.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, KHNHANNJFBH) == 0x38, "GDAFPBKAMGI.KHNHANNJFBH offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, GJGBBOBGACM) == 0x40, "GDAFPBKAMGI.GJGBBOBGACM offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, PLKDOIPKLHO) == 0x44, "GDAFPBKAMGI.PLKDOIPKLHO offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, KBNLFEJALEO) == 0x54, "GDAFPBKAMGI.KBNLFEJALEO offset mismatch");
static_assert(offsetof(GDAFPBKAMGI, HACBICLKMDA) == 0x60, "GDAFPBKAMGI.HACBICLKMDA offset mismatch");
UNITYSDK_DIAG_POP
