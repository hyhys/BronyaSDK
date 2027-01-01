#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MFGGGCLCOLD_BBPAFFJGJLI_OFFSET UNITYSDK_OFFSET(0xC92AF70)
#define MFGGGCLCOLD_MHNABLFEMNE_OFFSET UNITYSDK_OFFSET(0xC92B0E0)
#define MFGGGCLCOLD_NADOLFLPGEN_OFFSET UNITYSDK_OFFSET(0xC92B210)
#define MFGGGCLCOLD_OIOEJBOGGBL_OFFSET UNITYSDK_OFFSET(0xC92B420)
#define MFGGGCLCOLD_GGFLPGANAIL_OFFSET UNITYSDK_OFFSET(0xC92B5D0)
#define MFGGGCLCOLD_GGFLPGANAIL_OFFSET_2 UNITYSDK_OFFSET(0xC92B760)
#define MFGGGCLCOLD_ODMCPHCGJNM_OFFSET UNITYSDK_OFFSET(0xC92B8C0)
#define MFGGGCLCOLD_KODHJIJCKFJ_OFFSET UNITYSDK_OFFSET(0xC92BF50)
#define MFGGGCLCOLD_FHONNDIPNKB_OFFSET UNITYSDK_OFFSET(0xC92D840)
#define MFGGGCLCOLD_DBPMKHEFHNO_OFFSET UNITYSDK_OFFSET(0xC92DD30)
#define MFGGGCLCOLD_MOLPHNGCDDI_OFFSET UNITYSDK_OFFSET(0xC92DDA0)
#define MFGGGCLCOLD_GFKGDBEINDI_OFFSET UNITYSDK_OFFSET(0xC92DE20)
#define MFGGGCLCOLD_FPODGDOHDCD_OFFSET UNITYSDK_OFFSET(0xC92E6D0)

namespace offsets {
struct MFGGGCLCOLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BBPAFFJGJLI = 0xC92AF70u;
    static constexpr ::std::uintptr_t kRva_MHNABLFEMNE = 0xC92B0E0u;
    static constexpr ::std::uintptr_t kRva_NADOLFLPGEN = 0xC92B210u;
    static constexpr ::std::uintptr_t kRva_OIOEJBOGGBL = 0xC92B420u;
    static constexpr ::std::uintptr_t kRva_GGFLPGANAIL = 0xC92B5D0u;
    static constexpr ::std::uintptr_t kRva_GGFLPGANAIL_2 = 0xC92B760u;
    static constexpr ::std::uintptr_t kRva_ODMCPHCGJNM = 0xC92B8C0u;
    static constexpr ::std::uintptr_t kRva_KODHJIJCKFJ = 0xC92BF50u;
    static constexpr ::std::uintptr_t kRva_FHONNDIPNKB = 0xC92D840u;
    static constexpr ::std::uintptr_t kRva_DBPMKHEFHNO = 0xC92DD30u;
    static constexpr ::std::uintptr_t kRva_MOLPHNGCDDI = 0xC92DDA0u;
    static constexpr ::std::uintptr_t kRva_GFKGDBEINDI = 0xC92DE20u;
    static constexpr ::std::uintptr_t kRva_FPODGDOHDCD = 0xC92E6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFGGGCLCOLD_TypeDefinitionIndex = 64762u;
#pragma pack(push, 1)
class MFGGGCLCOLD : public ::Il2CppObject {
public:
    using IntersectType = ::MFGGGCLCOLD__IntersectType;
    using COFABLCLCKN = ::MFGGGCLCOLD__COFABLCLCKN;
    using u_u_c = ::MFGGGCLCOLD__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BBPAFFJGJLI = ::System::Void (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BBPAFFJGJLI { static constexpr ::std::uintptr_t rva = 0xC92AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPAFFJGJLI"; using Fn = Fn_BBPAFFJGJLI; };
    static ::System::Void BBPAFFJGJLI(::Il2CppList<::UnityEngine::Vector3>* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_BBPAFFJGJLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_BBPAFFJGJLI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MHNABLFEMNE = ::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_MHNABLFEMNE { static constexpr ::std::uintptr_t rva = 0xC92B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNABLFEMNE"; using Fn = Fn_MHNABLFEMNE; };
    static ::UnityEngine::Vector3 MHNABLFEMNE(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_MHNABLFEMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_MHNABLFEMNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NADOLFLPGEN = ::RPG::Client::RuntimeRegionVolume* (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_NADOLFLPGEN { static constexpr ::std::uintptr_t rva = 0xC92B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NADOLFLPGEN"; using Fn = Fn_NADOLFLPGEN; };
    static ::RPG::Client::RuntimeRegionVolume* NADOLFLPGEN(::Il2CppList<::UnityEngine::Vector3>* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::GameObject* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_NADOLFLPGEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeRegionVolume* (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_NADOLFLPGEN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OIOEJBOGGBL = ::RPG::Client::RuntimeRegionVolume* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OIOEJBOGGBL { static constexpr ::std::uintptr_t rva = 0xC92B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIOEJBOGGBL"; using Fn = Fn_OIOEJBOGGBL; };
    static ::RPG::Client::RuntimeRegionVolume* OIOEJBOGGBL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, ::System::Single a4, ::UnityEngine::GameObject* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_OIOEJBOGGBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeRegionVolume* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_OIOEJBOGGBL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GGFLPGANAIL = ::RPG::Client::RuntimeRegionVolume* (*)(::RPG::GameCore::StageVolumeConfigV2*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_GGFLPGANAIL { static constexpr ::std::uintptr_t rva = 0xC92B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFLPGANAIL"; using Fn = Fn_GGFLPGANAIL; };
    static ::RPG::Client::RuntimeRegionVolume* GGFLPGANAIL(::RPG::GameCore::StageVolumeConfigV2* a1, ::UnityEngine::Transform* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_GGFLPGANAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeRegionVolume* (*)(::RPG::GameCore::StageVolumeConfigV2*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_GGFLPGANAIL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GGFLPGANAIL_2 = ::RPG::Client::RuntimeRegionVolume* (*)(::RPG::GameCore::StageVolumeConfigV2*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GGFLPGANAIL_2 { static constexpr ::std::uintptr_t rva = 0xC92B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGFLPGANAIL"; using Fn = Fn_GGFLPGANAIL_2; };
    static ::RPG::Client::RuntimeRegionVolume* GGFLPGANAIL_2(::RPG::GameCore::StageVolumeConfigV2* a1, ::UnityEngine::GameObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_GGFLPGANAIL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeRegionVolume* (*)(::RPG::GameCore::StageVolumeConfigV2*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_GGFLPGANAIL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ODMCPHCGJNM = ::System::Boolean (*)(::RPG::Client::RegionVolume*, ::UnityEngine::Ray, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ODMCPHCGJNM { static constexpr ::std::uintptr_t rva = 0xC92B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMCPHCGJNM"; using Fn = Fn_ODMCPHCGJNM; };
    static ::System::Boolean ODMCPHCGJNM(::RPG::Client::RegionVolume* a1, ::UnityEngine::Ray a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_ODMCPHCGJNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RegionVolume*, ::UnityEngine::Ray, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_ODMCPHCGJNM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KODHJIJCKFJ = ::System::Boolean (*)(::RPG::Client::RegionVolume*, ::UnityEngine::Ray, ::MFGGGCLCOLD__COFABLCLCKN**, ::System::Int32, const ::MethodInfo*);
    struct Hook_KODHJIJCKFJ { static constexpr ::std::uintptr_t rva = 0xC92BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KODHJIJCKFJ"; using Fn = Fn_KODHJIJCKFJ; };
    static ::System::Boolean KODHJIJCKFJ(::RPG::Client::RegionVolume* a1, ::UnityEngine::Ray a2, ::MFGGGCLCOLD__COFABLCLCKN** a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_KODHJIJCKFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RegionVolume*, ::UnityEngine::Ray, ::MFGGGCLCOLD__COFABLCLCKN**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_KODHJIJCKFJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FHONNDIPNKB = ::System::Boolean (*)(::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_FHONNDIPNKB { static constexpr ::std::uintptr_t rva = 0xC92D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHONNDIPNKB"; using Fn = Fn_FHONNDIPNKB; };
    static ::System::Boolean FHONNDIPNKB(::UnityEngine::Vector2 a1, ::Il2CppList<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_FHONNDIPNKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_FHONNDIPNKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBPMKHEFHNO = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_DBPMKHEFHNO { static constexpr ::std::uintptr_t rva = 0xC92DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPMKHEFHNO"; using Fn = Fn_DBPMKHEFHNO; };
    static ::System::Boolean DBPMKHEFHNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_DBPMKHEFHNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_DBPMKHEFHNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MOLPHNGCDDI = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MOLPHNGCDDI { static constexpr ::std::uintptr_t rva = 0xC92DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLPHNGCDDI"; using Fn = Fn_MOLPHNGCDDI; };
    static ::System::Boolean MOLPHNGCDDI(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_MOLPHNGCDDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_MOLPHNGCDDI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GFKGDBEINDI = ::Il2CppList<::System::Int32>* (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GFKGDBEINDI { static constexpr ::std::uintptr_t rva = 0xC92DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFKGDBEINDI"; using Fn = Fn_GFKGDBEINDI; };
    static ::Il2CppList<::System::Int32>* GFKGDBEINDI(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_GFKGDBEINDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_GFKGDBEINDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPODGDOHDCD = ::System::Int32 (*)(::RPG::Client::RegionVolume*, ::UnityEngine::Ray, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_FPODGDOHDCD { static constexpr ::std::uintptr_t rva = 0xC92E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPODGDOHDCD"; using Fn = Fn_FPODGDOHDCD; };
    static ::System::Int32 FPODGDOHDCD(::RPG::Client::RegionVolume* a1, ::UnityEngine::Ray a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_FPODGDOHDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::RegionVolume*, ::UnityEngine::Ray, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_FPODGDOHDCD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFGGGCLCOLD) == 0x10, "MFGGGCLCOLD size mismatch");
UNITYSDK_DIAG_POP
