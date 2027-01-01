#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AJDJIIKGLFD_CTOR_OFFSET UNITYSDK_OFFSET(0x12A4D690)
#define AJDJIIKGLFD_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x12A4D5E0)
#define AJDJIIKGLFD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x12A4D5F0)
#define AJDJIIKGLFD_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x12A4D760)
#define AJDJIIKGLFD_JKOFBAECIHD_OFFSET UNITYSDK_OFFSET(0x12A4DCE0)
#define AJDJIIKGLFD_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0x12A4DDA0)
#define AJDJIIKGLFD_LADNBLPENHJ_OFFSET UNITYSDK_OFFSET(0x12A4DE80)
#define AJDJIIKGLFD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x12A4E030)
#define AJDJIIKGLFD_PFPABOPCDAF_OFFSET UNITYSDK_OFFSET(0x12A4E0B0)
#define AJDJIIKGLFD_ELNNOIAABLK_OFFSET UNITYSDK_OFFSET(0x12A4E1B0)
#define AJDJIIKGLFD_ELNNOIAABLK_OFFSET_2 UNITYSDK_OFFSET(0x12A4E2E0)
#define AJDJIIKGLFD_NGPKKMKMHEB_OFFSET UNITYSDK_OFFSET(0x12A4E3D0)
#define AJDJIIKGLFD_ELNNOIAABLK_OFFSET_3 UNITYSDK_OFFSET(0x12A4E550)
#define AJDJIIKGLFD_EOOOJAIEIBH_OFFSET UNITYSDK_OFFSET(0x12A4E670)
#define AJDJIIKGLFD_ALMIDCMMKIL_OFFSET UNITYSDK_OFFSET(0x12A4E7B0)
#define AJDJIIKGLFD_ALMIDCMMKIL_OFFSET_2 UNITYSDK_OFFSET(0x12A4E8B0)
#define AJDJIIKGLFD_BFBEAKANHDD_OFFSET UNITYSDK_OFFSET(0x12A4EA00)
#define AJDJIIKGLFD_ADHDMEGAHOI_OFFSET UNITYSDK_OFFSET(0x12A4EA50)

namespace offsets {
struct AJDJIIKGLFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82343u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x10u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GDEEJGLLLHA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A4D690u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x12A4D5E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x12A4D5F0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x12A4D760u;
    static constexpr ::std::uintptr_t kRva_JKOFBAECIHD = 0x12A4DCE0u;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0x12A4DDA0u;
    static constexpr ::std::uintptr_t kRva_LADNBLPENHJ = 0x12A4DE80u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x12A4E030u;
    static constexpr ::std::uintptr_t kRva_PFPABOPCDAF = 0x12A4E0B0u;
    static constexpr ::std::uintptr_t kRva_ELNNOIAABLK = 0x12A4E1B0u;
    static constexpr ::std::uintptr_t kRva_ELNNOIAABLK_2 = 0x12A4E2E0u;
    static constexpr ::std::uintptr_t kRva_NGPKKMKMHEB = 0x12A4E3D0u;
    static constexpr ::std::uintptr_t kRva_ELNNOIAABLK_3 = 0x12A4E550u;
    static constexpr ::std::uintptr_t kRva_EOOOJAIEIBH = 0x12A4E670u;
    static constexpr ::std::uintptr_t kRva_ALMIDCMMKIL = 0x12A4E7B0u;
    static constexpr ::std::uintptr_t kRva_ALMIDCMMKIL_2 = 0x12A4E8B0u;
    static constexpr ::std::uintptr_t kRva_BFBEAKANHDD = 0x12A4EA00u;
    static constexpr ::std::uintptr_t kRva_ADHDMEGAHOI = 0x12A4EA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJDJIIKGLFD_TypeDefinitionIndex = 82343u;
#pragma pack(push, 1)
class AJDJIIKGLFD : public ::Il2CppObject {
public:
    ::Il2CppObject* CBIGPGKJAEI; // 0x10
    ::JBACCAGFHON* m_Services_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType, ::EFENAEKOKBI*>* GDEEJGLLLHA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A4D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Services = ::JBACCAGFHON* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x12A4D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::JBACCAGFHON* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBACCAGFHON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AJDJIIKGLFD* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x12A4D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::AJDJIIKGLFD* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJDJIIKGLFD* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x12A4D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOFBAECIHD = ::EFENAEKOKBI* (*)(void*, const ::MethodInfo*);
    struct Hook_JKOFBAECIHD { static constexpr ::std::uintptr_t rva = 0x12A4DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOFBAECIHD"; using Fn = Fn_JKOFBAECIHD; };
    ::EFENAEKOKBI* JKOFBAECIHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_JKOFBAECIHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFENAEKOKBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_JKOFBAECIHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKCABJFHEA = ::EFENAEKOKBI* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0x12A4DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::EFENAEKOKBI* LCKCABJFHEA(::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_LCKCABJFHEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFENAEKOKBI* (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LADNBLPENHJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType, const ::MethodInfo*);
    struct Hook_LADNBLPENHJ { static constexpr ::std::uintptr_t rva = 0x12A4DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADNBLPENHJ"; using Fn = Fn_LADNBLPENHJ; };
    ::System::Void LADNBLPENHJ(::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_LADNBLPENHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_LADNBLPENHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x12A4E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFPABOPCDAF = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PFPABOPCDAF { static constexpr ::std::uintptr_t rva = 0x12A4E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFPABOPCDAF"; using Fn = Fn_PFPABOPCDAF; };
    ::System::Void PFPABOPCDAF(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_PFPABOPCDAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_PFPABOPCDAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELNNOIAABLK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELNNOIAABLK { static constexpr ::std::uintptr_t rva = 0x12A4E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNNOIAABLK"; using Fn = Fn_ELNNOIAABLK; };
    ::System::Void ELNNOIAABLK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_ELNNOIAABLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_ELNNOIAABLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELNNOIAABLK_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ELNNOIAABLK_2 { static constexpr ::std::uintptr_t rva = 0x12A4E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNNOIAABLK"; using Fn = Fn_ELNNOIAABLK_2; };
    ::System::Void ELNNOIAABLK_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_ELNNOIAABLK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_ELNNOIAABLK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGPKKMKMHEB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NGPKKMKMHEB { static constexpr ::std::uintptr_t rva = 0x12A4E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPKKMKMHEB"; using Fn = Fn_NGPKKMKMHEB; };
    ::System::Void NGPKKMKMHEB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_NGPKKMKMHEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_NGPKKMKMHEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELNNOIAABLK_3 = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ELNNOIAABLK_3 { static constexpr ::std::uintptr_t rva = 0x12A4E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNNOIAABLK"; using Fn = Fn_ELNNOIAABLK_3; };
    ::System::Void ELNNOIAABLK_3(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_ELNNOIAABLK_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_ELNNOIAABLK_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EOOOJAIEIBH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EOOOJAIEIBH { static constexpr ::std::uintptr_t rva = 0x12A4E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOOOJAIEIBH"; using Fn = Fn_EOOOJAIEIBH; };
    ::System::Void EOOOJAIEIBH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_EOOOJAIEIBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_EOOOJAIEIBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALMIDCMMKIL = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ALMIDCMMKIL { static constexpr ::std::uintptr_t rva = 0x12A4E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMIDCMMKIL"; using Fn = Fn_ALMIDCMMKIL; };
    ::System::Void ALMIDCMMKIL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_ALMIDCMMKIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_ALMIDCMMKIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALMIDCMMKIL_2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ALMIDCMMKIL_2 { static constexpr ::std::uintptr_t rva = 0x12A4E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMIDCMMKIL"; using Fn = Fn_ALMIDCMMKIL_2; };
    ::System::Void ALMIDCMMKIL_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_ALMIDCMMKIL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_ALMIDCMMKIL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFBEAKANHDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFBEAKANHDD { static constexpr ::std::uintptr_t rva = 0x12A4EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFBEAKANHDD"; using Fn = Fn_BFBEAKANHDD; };
    ::System::Void BFBEAKANHDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_BFBEAKANHDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_BFBEAKANHDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADHDMEGAHOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADHDMEGAHOI { static constexpr ::std::uintptr_t rva = 0x12A4EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHDMEGAHOI"; using Fn = Fn_ADHDMEGAHOI; };
    ::System::Void ADHDMEGAHOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDJIIKGLFD_ADHDMEGAHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDJIIKGLFD_ADHDMEGAHOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJDJIIKGLFD) == 0x28, "AJDJIIKGLFD size mismatch");
static_assert(offsetof(AJDJIIKGLFD, CBIGPGKJAEI) == 0x10, "AJDJIIKGLFD.CBIGPGKJAEI offset mismatch");
static_assert(offsetof(AJDJIIKGLFD, m_Services_k_u_BackingField) == 0x18, "AJDJIIKGLFD.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(AJDJIIKGLFD, GDEEJGLLLHA) == 0x20, "AJDJIIKGLFD.GDEEJGLLLHA offset mismatch");
UNITYSDK_DIAG_POP
