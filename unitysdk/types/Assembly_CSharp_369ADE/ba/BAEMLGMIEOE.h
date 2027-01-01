#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BAEMLGMIEOE_MMMMMMFGCFC_OFFSET UNITYSDK_OFFSET(0x176B8D10)
#define BAEMLGMIEOE_LDHFGDGFNEI_OFFSET UNITYSDK_OFFSET(0x176C12B0)
#define BAEMLGMIEOE_GBEOEBHPLCN_OFFSET UNITYSDK_OFFSET(0x176C1330)
#define BAEMLGMIEOE_CGKAAKGCJKL_OFFSET UNITYSDK_OFFSET(0x17943140)
#define BAEMLGMIEOE_ODCBCGAMIKC_OFFSET UNITYSDK_OFFSET(0x179432D0)
#define BAEMLGMIEOE_IIDPGIMFPDH_OFFSET UNITYSDK_OFFSET(0x17943480)

namespace offsets {
struct BAEMLGMIEOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MMMMMMFGCFC = 0x176B8D10u;
    static constexpr ::std::uintptr_t kRva_LDHFGDGFNEI = 0x176C12B0u;
    static constexpr ::std::uintptr_t kRva_GBEOEBHPLCN = 0x176C1330u;
    static constexpr ::std::uintptr_t kRva_CGKAAKGCJKL = 0x17943140u;
    static constexpr ::std::uintptr_t kRva_ODCBCGAMIKC = 0x179432D0u;
    static constexpr ::std::uintptr_t kRva_IIDPGIMFPDH = 0x17943480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAEMLGMIEOE_TypeDefinitionIndex = 77231u;
#pragma pack(push, 1)
class BAEMLGMIEOE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MMMMMMFGCFC = ::UnityEngine::Vector3 (*)(::RPG::MVector3, const ::MethodInfo*);
    struct Hook_MMMMMMFGCFC { static constexpr ::std::uintptr_t rva = 0x176B8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMMMMFGCFC"; using Fn = Fn_MMMMMMFGCFC; };
    static ::UnityEngine::Vector3 MMMMMMFGCFC(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEMLGMIEOE_MMMMMMFGCFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEMLGMIEOE_MMMMMMFGCFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDHFGDGFNEI = ::RPG::MVector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LDHFGDGFNEI { static constexpr ::std::uintptr_t rva = 0x176C12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHFGDGFNEI"; using Fn = Fn_LDHFGDGFNEI; };
    static ::RPG::MVector3 LDHFGDGFNEI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEMLGMIEOE_LDHFGDGFNEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEMLGMIEOE_LDHFGDGFNEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GBEOEBHPLCN = ::RPG::GameCore::MeshBound* (*)(::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_GBEOEBHPLCN { static constexpr ::std::uintptr_t rva = 0x176C1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBEOEBHPLCN"; using Fn = Fn_GBEOEBHPLCN; };
    static ::RPG::GameCore::MeshBound* GBEOEBHPLCN(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEMLGMIEOE_GBEOEBHPLCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MeshBound* (*)(::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEMLGMIEOE_GBEOEBHPLCN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGKAAKGCJKL = ::UnityEngine::Bounds (*)(::RPG::GameCore::MeshBound*, const ::MethodInfo*);
    struct Hook_CGKAAKGCJKL { static constexpr ::std::uintptr_t rva = 0x17943140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGKAAKGCJKL"; using Fn = Fn_CGKAAKGCJKL; };
    static ::UnityEngine::Bounds CGKAAKGCJKL(::RPG::GameCore::MeshBound* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEMLGMIEOE_CGKAAKGCJKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::RPG::GameCore::MeshBound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEMLGMIEOE_CGKAAKGCJKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODCBCGAMIKC = ::RPG::GameCore::LodTemplate* (*)(::RPG::GameCore::LodConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_ODCBCGAMIKC { static constexpr ::std::uintptr_t rva = 0x179432D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODCBCGAMIKC"; using Fn = Fn_ODCBCGAMIKC; };
    static ::RPG::GameCore::LodTemplate* ODCBCGAMIKC(::RPG::GameCore::LodConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEMLGMIEOE_ODCBCGAMIKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LodTemplate* (*)(::RPG::GameCore::LodConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEMLGMIEOE_ODCBCGAMIKC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIDPGIMFPDH = ::RPG::GameCore::NormDistanceLodTemplate* (*)(::RPG::GameCore::LodConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_IIDPGIMFPDH { static constexpr ::std::uintptr_t rva = 0x17943480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDPGIMFPDH"; using Fn = Fn_IIDPGIMFPDH; };
    static ::RPG::GameCore::NormDistanceLodTemplate* IIDPGIMFPDH(::RPG::GameCore::LodConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAEMLGMIEOE_IIDPGIMFPDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NormDistanceLodTemplate* (*)(::RPG::GameCore::LodConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAEMLGMIEOE_IIDPGIMFPDH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAEMLGMIEOE) == 0x10, "BAEMLGMIEOE size mismatch");
UNITYSDK_DIAG_POP
