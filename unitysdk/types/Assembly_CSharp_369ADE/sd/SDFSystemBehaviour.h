#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sd/SDFCompressionMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sd/SDFSectorCoord.h"

#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xF94ADE0)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF94AFC0)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_START_OFFSET UNITYSDK_OFFSET(0xF94A3E0)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xF94A430)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_ADBIKLLADHL_OFFSET UNITYSDK_OFFSET(0xF94A5C0)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_GETSECTORDATASUBPATH_OFFSET UNITYSDK_OFFSET(0xF94AAB0)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_UNLOADSECTORDATA_OFFSET UNITYSDK_OFFSET(0xF94A9D0)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_GET_SECTORCOORDS_OFFSET UNITYSDK_OFFSET(0xF94AD60)

namespace RPG::CustomRP {
namespace offsets {
struct SDFSystemBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54066u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BakeDataRootPath = 0x18u;
    static constexpr ::std::size_t kField_CompressionMethod = 0x20u;
    static constexpr ::std::size_t kField_LOFMGNCEFCF = 0x28u;
    static constexpr ::std::size_t kField_m_SectorPaths = 0x30u;
    static constexpr ::std::size_t kField_ALFOOCGEBAI = 0x38u;
    static constexpr ::std::uint32_t kStatic_kEmptySectorDataPath = 0x4DC20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94ADE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF94AFC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF94A3E0u;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xF94A430u;
    static constexpr ::std::uintptr_t kRva_ADBIKLLADHL = 0xF94A5C0u;
    static constexpr ::std::uintptr_t kRva_GetSectorDataSubPath = 0xF94AAB0u;
    static constexpr ::std::uintptr_t kRva_UnloadSectorData = 0xF94A9D0u;
    static constexpr ::std::uintptr_t kRva_get_SectorCoords = 0xF94AD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFSystemBehaviour_TypeDefinitionIndex = 54066u;
#pragma pack(push, 1)
class SDFSystemBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    using UInt64StringDict = ::RPG::CustomRP::SDFSystemBehaviour__UInt64StringDict;
    using u_u_c_u_DisplayClass2_0 = ::RPG::CustomRP::SDFSystemBehaviour__u_u_c_u_DisplayClass2_0;
    ::System::String* BakeDataRootPath; // 0x18
    ::UnityEngine::SDFCompressionMethod CompressionMethod; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::SDFSystem* LOFMGNCEFCF; // 0x28
    ::RPG::CustomRP::SDFSystemBehaviour__UInt64StringDict* m_SectorPaths; // 0x30
    ::Il2CppDictionary<::UnityEngine::SDFSectorCoord, ::UnityEngine::SDFSectorData*>* ALFOOCGEBAI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_kEmptySectorDataPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(SDFSystemBehaviour_TypeDefinitionIndex, 0x4DC20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF94AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF94A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xF94A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBIKLLADHL = ::System::Void (*)(void*, ::UnityEngine::SDFStreamingParams*, const ::MethodInfo*);
    struct Hook_ADBIKLLADHL { static constexpr ::std::uintptr_t rva = 0xF94A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBIKLLADHL"; using Fn = Fn_ADBIKLLADHL; };
    ::System::Void ADBIKLLADHL(::UnityEngine::SDFStreamingParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_ADBIKLLADHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SDFStreamingParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_ADBIKLLADHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSectorDataSubPath = ::System::String* (*)(::UnityEngine::SDFSectorCoord*, const ::MethodInfo*);
    struct Hook_GetSectorDataSubPath { static constexpr ::std::uintptr_t rva = 0xF94AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSectorDataSubPath"; using Fn = Fn_GetSectorDataSubPath; };
    static ::System::String* GetSectorDataSubPath(::UnityEngine::SDFSectorCoord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_GETSECTORDATASUBPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::SDFSectorCoord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_GETSECTORDATASUBPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadSectorData = ::System::Void (*)(void*, ::UnityEngine::SDFSectorData*, ::UnityEngine::SDFSectorCoord, const ::MethodInfo*);
    struct Hook_UnloadSectorData { static constexpr ::std::uintptr_t rva = 0xF94A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadSectorData"; using Fn = Fn_UnloadSectorData; };
    ::System::Void UnloadSectorData(::UnityEngine::SDFSectorData* a1, ::UnityEngine::SDFSectorCoord a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_UNLOADSECTORDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SDFSectorData*, ::UnityEngine::SDFSectorCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_UNLOADSECTORDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SectorCoords = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectorCoords { static constexpr ::std::uintptr_t rva = 0xF94AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectorCoords"; using Fn = Fn_get_SectorCoords; };
    ::Il2CppObject* get_SectorCoords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_GET_SECTORCOORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_GET_SECTORCOORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFSystemBehaviour) == 0x40, "SDFSystemBehaviour size mismatch");
static_assert(offsetof(SDFSystemBehaviour, BakeDataRootPath) == 0x18, "SDFSystemBehaviour.BakeDataRootPath offset mismatch");
static_assert(offsetof(SDFSystemBehaviour, CompressionMethod) == 0x20, "SDFSystemBehaviour.CompressionMethod offset mismatch");
static_assert(offsetof(SDFSystemBehaviour, LOFMGNCEFCF) == 0x28, "SDFSystemBehaviour.LOFMGNCEFCF offset mismatch");
static_assert(offsetof(SDFSystemBehaviour, m_SectorPaths) == 0x30, "SDFSystemBehaviour.m_SectorPaths offset mismatch");
static_assert(offsetof(SDFSystemBehaviour, ALFOOCGEBAI) == 0x38, "SDFSystemBehaviour.ALFOOCGEBAI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
