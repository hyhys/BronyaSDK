#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F3FE0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_EENGGACDAIG_OFFSET UNITYSDK_OFFSET(0xF5F16D0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_CMMMBHIGGJP_OFFSET UNITYSDK_OFFSET(0xF5F1890)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_MFMDOGELIMI_OFFSET UNITYSDK_OFFSET(0xF5F27F0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_FALIKDPHDIG_OFFSET UNITYSDK_OFFSET(0xF5F1810)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_PHGKMCLFKOK_OFFSET UNITYSDK_OFFSET(0xF5F2EC0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_PLKHPKOMIKB_OFFSET UNITYSDK_OFFSET(0xF5F2FA0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_MEMKNOPJGDD_OFFSET UNITYSDK_OFFSET(0xF5F33B0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_KFKOBNICBKH_OFFSET UNITYSDK_OFFSET(0xF5F3490)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_OMCBBCPMLNN_OFFSET UNITYSDK_OFFSET(0xF5F2A40)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_HABLGNJLPAG_OFFSET UNITYSDK_OFFSET(0xF5F3570)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_DDCDEFNPBNB_OFFSET UNITYSDK_OFFSET(0xF5F36C0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF5F38B0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF5F38F0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF5F3930)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_GAEACJPAMEA_OFFSET UNITYSDK_OFFSET(0xF5F3AA0)

namespace RPG::Client::Subway {
namespace offsets {
struct AirshipSubwayCarriage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88433u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MemberAttachPointName = 0x18u;
    static constexpr ::std::size_t kField_AnchorsAnimGroupMaps = 0x20u;
    static constexpr ::std::size_t kField_MemberQualityPercents = 0x28u;
    static constexpr ::std::size_t kField_IncludeAreas = 0x30u;
    static constexpr ::std::size_t kField_ExcludeAreas = 0x38u;
    static constexpr ::std::size_t kField_SpawnPrefab = 0x40u;
    static constexpr ::std::size_t kField_SpawnCount = 0x48u;
    static constexpr ::std::size_t kField_MinDistanceBetweenPoints = 0x4Cu;
    static constexpr ::std::size_t kField_AttemptsPerFrame = 0x50u;
    static constexpr ::std::size_t kField_WarningAfterFailures = 0x54u;
    static constexpr ::std::size_t kField_JCCMFKNPCHF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F3FE0u;
    static constexpr ::std::uintptr_t kRva_EENGGACDAIG = 0xF5F16D0u;
    static constexpr ::std::uintptr_t kRva_CMMMBHIGGJP = 0xF5F1890u;
    static constexpr ::std::uintptr_t kRva_MFMDOGELIMI = 0xF5F27F0u;
    static constexpr ::std::uintptr_t kRva_FALIKDPHDIG = 0xF5F1810u;
    static constexpr ::std::uintptr_t kRva_PHGKMCLFKOK = 0xF5F2EC0u;
    static constexpr ::std::uintptr_t kRva_PLKHPKOMIKB = 0xF5F2FA0u;
    static constexpr ::std::uintptr_t kRva_MEMKNOPJGDD = 0xF5F33B0u;
    static constexpr ::std::uintptr_t kRva_KFKOBNICBKH = 0xF5F3490u;
    static constexpr ::std::uintptr_t kRva_OMCBBCPMLNN = 0xF5F2A40u;
    static constexpr ::std::uintptr_t kRva_HABLGNJLPAG = 0xF5F3570u;
    static constexpr ::std::uintptr_t kRva_DDCDEFNPBNB = 0xF5F36C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF5F38B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF5F38F0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF5F3930u;
    static constexpr ::std::uintptr_t kRva_GAEACJPAMEA = 0xF5F3AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipSubwayCarriage_TypeDefinitionIndex = 88433u;
#pragma pack(push, 1)
class AirshipSubwayCarriage : public ::UnityEngine::MonoBehaviour {
public:
    using AnchorsAnimGroupMap = ::RPG::Client::Subway::AirshipSubwayCarriage__AnchorsAnimGroupMap;
    using m_GeneratePointsInAreaCoroutine_d_u_15 = ::RPG::Client::Subway::AirshipSubwayCarriage__m_GeneratePointsInAreaCoroutine_d_u_15;
    ::System::String* MemberAttachPointName; // 0x18
    ::Il2CppArray<::RPG::Client::Subway::AirshipSubwayCarriage__AnchorsAnimGroupMap>* AnchorsAnimGroupMaps; // 0x20
    ::Il2CppArray<::System::Single>* MemberQualityPercents; // 0x28
    ::Il2CppArray<::UnityEngine::Transform*>* IncludeAreas; // 0x30
    ::Il2CppArray<::UnityEngine::Transform*>* ExcludeAreas; // 0x38
    ::UnityEngine::GameObject* SpawnPrefab; // 0x40
    ::System::Int32 SpawnCount; // 0x48
    ::System::Single MinDistanceBetweenPoints; // 0x4C
    ::System::Int32 AttemptsPerFrame; // 0x50
    ::System::Int32 WarningAfterFailures; // 0x54
    ::UnityEngine::Coroutine* JCCMFKNPCHF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EENGGACDAIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EENGGACDAIG { static constexpr ::std::uintptr_t rva = 0xF5F16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EENGGACDAIG"; using Fn = Fn_EENGGACDAIG; };
    ::System::Void EENGGACDAIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_EENGGACDAIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_EENGGACDAIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMMBHIGGJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMMMBHIGGJP { static constexpr ::std::uintptr_t rva = 0xF5F1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMMBHIGGJP"; using Fn = Fn_CMMMBHIGGJP; };
    ::System::Void CMMMBHIGGJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_CMMMBHIGGJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_CMMMBHIGGJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFMDOGELIMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFMDOGELIMI { static constexpr ::std::uintptr_t rva = 0xF5F27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMDOGELIMI"; using Fn = Fn_MFMDOGELIMI; };
    ::System::Void MFMDOGELIMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_MFMDOGELIMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_MFMDOGELIMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FALIKDPHDIG = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_FALIKDPHDIG { static constexpr ::std::uintptr_t rva = 0xF5F1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALIKDPHDIG"; using Fn = Fn_FALIKDPHDIG; };
    ::System::Collections::IEnumerator* FALIKDPHDIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_FALIKDPHDIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_FALIKDPHDIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHGKMCLFKOK = ::UnityEngine::Transform* (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::System::Single>*, ::System::Single, const ::MethodInfo*);
    struct Hook_PHGKMCLFKOK { static constexpr ::std::uintptr_t rva = 0xF5F2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGKMCLFKOK"; using Fn = Fn_PHGKMCLFKOK; };
    ::UnityEngine::Transform* PHGKMCLFKOK(::Il2CppArray<::UnityEngine::Transform*>* a1, ::Il2CppArray<::System::Single>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_PHGKMCLFKOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::Il2CppArray<::UnityEngine::Transform*>*, ::Il2CppArray<::System::Single>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_PHGKMCLFKOK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PLKHPKOMIKB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PLKHPKOMIKB { static constexpr ::std::uintptr_t rva = 0xF5F2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKHPKOMIKB"; using Fn = Fn_PLKHPKOMIKB; };
    ::UnityEngine::Vector3 PLKHPKOMIKB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_PLKHPKOMIKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_PLKHPKOMIKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEMKNOPJGDD = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MEMKNOPJGDD { static constexpr ::std::uintptr_t rva = 0xF5F33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMKNOPJGDD"; using Fn = Fn_MEMKNOPJGDD; };
    ::System::Boolean MEMKNOPJGDD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_MEMKNOPJGDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_MEMKNOPJGDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFKOBNICBKH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KFKOBNICBKH { static constexpr ::std::uintptr_t rva = 0xF5F3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKOBNICBKH"; using Fn = Fn_KFKOBNICBKH; };
    ::System::Boolean KFKOBNICBKH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_KFKOBNICBKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_KFKOBNICBKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMCBBCPMLNN = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OMCBBCPMLNN { static constexpr ::std::uintptr_t rva = 0xF5F2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCBBCPMLNN"; using Fn = Fn_OMCBBCPMLNN; };
    ::System::Boolean OMCBBCPMLNN(::UnityEngine::Vector3 a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_OMCBBCPMLNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_OMCBBCPMLNN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HABLGNJLPAG = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_HABLGNJLPAG { static constexpr ::std::uintptr_t rva = 0xF5F3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABLGNJLPAG"; using Fn = Fn_HABLGNJLPAG; };
    ::System::Boolean HABLGNJLPAG(::UnityEngine::Vector3 a1, ::Il2CppList<::UnityEngine::Vector3>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_HABLGNJLPAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_HABLGNJLPAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDCDEFNPBNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDCDEFNPBNB { static constexpr ::std::uintptr_t rva = 0xF5F36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCDEFNPBNB"; using Fn = Fn_DDCDEFNPBNB; };
    ::System::Void DDCDEFNPBNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_DDCDEFNPBNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_DDCDEFNPBNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF5F38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF5F38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF5F3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAEACJPAMEA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_GAEACJPAMEA { static constexpr ::std::uintptr_t rva = 0xF5F3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEACJPAMEA"; using Fn = Fn_GAEACJPAMEA; };
    ::System::Void GAEACJPAMEA(::UnityEngine::Transform* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_GAEACJPAMEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYCARRIAGE_GAEACJPAMEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipSubwayCarriage) == 0x60, "AirshipSubwayCarriage size mismatch");
static_assert(offsetof(AirshipSubwayCarriage, MemberAttachPointName) == 0x18, "AirshipSubwayCarriage.MemberAttachPointName offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, AnchorsAnimGroupMaps) == 0x20, "AirshipSubwayCarriage.AnchorsAnimGroupMaps offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, MemberQualityPercents) == 0x28, "AirshipSubwayCarriage.MemberQualityPercents offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, IncludeAreas) == 0x30, "AirshipSubwayCarriage.IncludeAreas offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, ExcludeAreas) == 0x38, "AirshipSubwayCarriage.ExcludeAreas offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, SpawnPrefab) == 0x40, "AirshipSubwayCarriage.SpawnPrefab offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, SpawnCount) == 0x48, "AirshipSubwayCarriage.SpawnCount offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, MinDistanceBetweenPoints) == 0x4C, "AirshipSubwayCarriage.MinDistanceBetweenPoints offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, AttemptsPerFrame) == 0x50, "AirshipSubwayCarriage.AttemptsPerFrame offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, WarningAfterFailures) == 0x54, "AirshipSubwayCarriage.WarningAfterFailures offset mismatch");
static_assert(offsetof(AirshipSubwayCarriage, JCCMFKNPCHF) == 0x58, "AirshipSubwayCarriage.JCCMFKNPCHF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
