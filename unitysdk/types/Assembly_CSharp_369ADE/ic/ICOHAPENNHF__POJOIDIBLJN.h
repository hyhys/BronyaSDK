#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ICOHAPENNHF_POJOIDIBLJN_CTOR_OFFSET UNITYSDK_OFFSET(0x307FD90)
#define ICOHAPENNHF_POJOIDIBLJN_BJEPBNPGMNP_OFFSET UNITYSDK_OFFSET(0x307FDA0)
#define ICOHAPENNHF_POJOIDIBLJN_LIJBLJLAGAD_OFFSET UNITYSDK_OFFSET(0x307FDC0)
#define ICOHAPENNHF_POJOIDIBLJN_GHNLIKDPCNP_OFFSET UNITYSDK_OFFSET(0x307FE30)
#define ICOHAPENNHF_POJOIDIBLJN_AJIEMHCFFMB_OFFSET UNITYSDK_OFFSET(0x307FE40)

namespace offsets {
struct ICOHAPENNHF__POJOIDIBLJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72487u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJINIMPHFH = 0x0u;
    static constexpr ::std::size_t kField_AHMPPCLODGL = 0x8u;
    static constexpr ::std::size_t kField_BFNFPKJIFOP = 0x10u;
    static constexpr ::std::size_t kField_BECDIKBLMEO = 0x18u;
    static constexpr ::std::size_t kField_AONMMNAAAGO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307FD90u;
    static constexpr ::std::uintptr_t kRva_BJEPBNPGMNP = 0x307FDA0u;
    static constexpr ::std::uintptr_t kRva_LIJBLJLAGAD = 0x307FDC0u;
    static constexpr ::std::uintptr_t kRva_GHNLIKDPCNP = 0x307FE30u;
    static constexpr ::std::uintptr_t kRva_AJIEMHCFFMB = 0x307FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICOHAPENNHF__POJOIDIBLJN_TypeDefinitionIndex = 72487u;
#pragma pack(push, 1)
struct ICOHAPENNHF__POJOIDIBLJN {
    ::MNIADKMONBH* NDJINIMPHFH; // 0x0
    ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* AHMPPCLODGL; // 0x8
    ::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo* BFNFPKJIFOP; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* BECDIKBLMEO; // 0x18
    ::Il2CppArray<::Il2CppObject*>* AONMMNAAAGO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNIADKMONBH*, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*, ::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNIADKMONBH* a1, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* a2, ::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_POJOIDIBLJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNIADKMONBH*, ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*, ::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_POJOIDIBLJN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BJEPBNPGMNP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BJEPBNPGMNP { static constexpr ::std::uintptr_t rva = 0x307FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEPBNPGMNP"; using Fn = Fn_BJEPBNPGMNP; };
    ::UnityEngine::Vector3 BJEPBNPGMNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_POJOIDIBLJN_BJEPBNPGMNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_POJOIDIBLJN_BJEPBNPGMNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIJBLJLAGAD = ::JOGBIBJLPJB (*)(void*, const ::MethodInfo*);
    struct Hook_LIJBLJLAGAD { static constexpr ::std::uintptr_t rva = 0x307FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIJBLJLAGAD"; using Fn = Fn_LIJBLJLAGAD; };
    ::JOGBIBJLPJB LIJBLJLAGAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_POJOIDIBLJN_LIJBLJLAGAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JOGBIBJLPJB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_POJOIDIBLJN_LIJBLJLAGAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHNLIKDPCNP = ::System::Void (*)(void*, ::ICOHAPENNHF__POJOIDIBLJN*, const ::MethodInfo*);
    struct Hook_GHNLIKDPCNP { static constexpr ::std::uintptr_t rva = 0x307FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHNLIKDPCNP"; using Fn = Fn_GHNLIKDPCNP; };
    ::System::Void GHNLIKDPCNP(::ICOHAPENNHF__POJOIDIBLJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_POJOIDIBLJN_GHNLIKDPCNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICOHAPENNHF__POJOIDIBLJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_POJOIDIBLJN_GHNLIKDPCNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJIEMHCFFMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJIEMHCFFMB { static constexpr ::std::uintptr_t rva = 0x307FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJIEMHCFFMB"; using Fn = Fn_AJIEMHCFFMB; };
    ::System::Void AJIEMHCFFMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICOHAPENNHF_POJOIDIBLJN_AJIEMHCFFMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICOHAPENNHF_POJOIDIBLJN_AJIEMHCFFMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICOHAPENNHF__POJOIDIBLJN) == 0x28, "ICOHAPENNHF__POJOIDIBLJN size mismatch");
static_assert(offsetof(ICOHAPENNHF__POJOIDIBLJN, NDJINIMPHFH) == 0x0, "ICOHAPENNHF__POJOIDIBLJN.NDJINIMPHFH offset mismatch");
static_assert(offsetof(ICOHAPENNHF__POJOIDIBLJN, AHMPPCLODGL) == 0x8, "ICOHAPENNHF__POJOIDIBLJN.AHMPPCLODGL offset mismatch");
static_assert(offsetof(ICOHAPENNHF__POJOIDIBLJN, BFNFPKJIFOP) == 0x10, "ICOHAPENNHF__POJOIDIBLJN.BFNFPKJIFOP offset mismatch");
static_assert(offsetof(ICOHAPENNHF__POJOIDIBLJN, BECDIKBLMEO) == 0x18, "ICOHAPENNHF__POJOIDIBLJN.BECDIKBLMEO offset mismatch");
static_assert(offsetof(ICOHAPENNHF__POJOIDIBLJN, AONMMNAAAGO) == 0x20, "ICOHAPENNHF__POJOIDIBLJN.AONMMNAAAGO offset mismatch");
UNITYSDK_DIAG_POP
