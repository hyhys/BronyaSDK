#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CONSTELLATIONEFFECTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF59E200)
#define CONSTELLATIONEFFECTGROUP_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0xF59C6F0)
#define CONSTELLATIONEFFECTGROUP_ADDALLCHILD_OFFSET UNITYSDK_OFFSET(0xF59CF40)
#define CONSTELLATIONEFFECTGROUP_BDCNKJAKJCC_OFFSET UNITYSDK_OFFSET(0xF59D1A0)
#define CONSTELLATIONEFFECTGROUP_EHOJKDMMFEF_OFFSET UNITYSDK_OFFSET(0xF59D790)
#define CONSTELLATIONEFFECTGROUP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xF59C960)
#define CONSTELLATIONEFFECTGROUP_ONCCEFAHFLI_OFFSET UNITYSDK_OFFSET(0xF59DAB0)
#define CONSTELLATIONEFFECTGROUP_IOKEFGKJLMF_OFFSET UNITYSDK_OFFSET(0xF59C740)
#define CONSTELLATIONEFFECTGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0xF59E1B0)

namespace offsets {
struct ConstellationEffectGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49203u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StarPrefab = 0x18u;
    static constexpr ::std::size_t kField_LineMat = 0x20u;
    static constexpr ::std::size_t kField_StarAnchorList = 0x28u;
    static constexpr ::std::size_t kField_LineList = 0x30u;
    static constexpr ::std::size_t kField_m_ConstellationLineRenderer = 0x38u;
    static constexpr ::std::size_t kField_m_ConstellationStarList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59E200u;
    static constexpr ::std::uintptr_t kRva_ForceUpdate = 0xF59C6F0u;
    static constexpr ::std::uintptr_t kRva_AddAllChild = 0xF59CF40u;
    static constexpr ::std::uintptr_t kRva_BDCNKJAKJCC = 0xF59D1A0u;
    static constexpr ::std::uintptr_t kRva_EHOJKDMMFEF = 0xF59D790u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xF59C960u;
    static constexpr ::std::uintptr_t kRva_ONCCEFAHFLI = 0xF59DAB0u;
    static constexpr ::std::uintptr_t kRva_IOKEFGKJLMF = 0xF59C740u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF59E1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstellationEffectGroup_TypeDefinitionIndex = 49203u;
#pragma pack(push, 1)
class ConstellationEffectGroup : public ::UnityEngine::MonoBehaviour {
public:
    using ConstellationLine = ::ConstellationEffectGroup__ConstellationLine;
    using ConstellationAnchor = ::ConstellationEffectGroup__ConstellationAnchor;
    using GODNOHNNEDA = ::ConstellationEffectGroup__GODNOHNNEDA;
    ::UnityEngine::GameObject* StarPrefab; // 0x18
    ::UnityEngine::Material* LineMat; // 0x20
    ::Il2CppList<::ConstellationEffectGroup__ConstellationAnchor*>* StarAnchorList; // 0x28
    ::Il2CppList<::ConstellationEffectGroup__ConstellationLine*>* LineList; // 0x30
    ::Il2CppList<::UnityEngine::LineRenderer*>* m_ConstellationLineRenderer; // 0x38
    ::Il2CppList<::ConstellationEffectGroup__GODNOHNNEDA*>* m_ConstellationStarList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdate { static constexpr ::std::uintptr_t rva = 0xF59C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdate"; using Fn = Fn_ForceUpdate; };
    ::System::Void ForceUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_FORCEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_FORCEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAllChild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddAllChild { static constexpr ::std::uintptr_t rva = 0xF59CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAllChild"; using Fn = Fn_AddAllChild; };
    ::System::Void AddAllChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_ADDALLCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_ADDALLCHILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDCNKJAKJCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDCNKJAKJCC { static constexpr ::std::uintptr_t rva = 0xF59D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCNKJAKJCC"; using Fn = Fn_BDCNKJAKJCC; };
    ::System::Void BDCNKJAKJCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_BDCNKJAKJCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_BDCNKJAKJCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHOJKDMMFEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHOJKDMMFEF { static constexpr ::std::uintptr_t rva = 0xF59D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHOJKDMMFEF"; using Fn = Fn_EHOJKDMMFEF; };
    ::System::Void EHOJKDMMFEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_EHOJKDMMFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_EHOJKDMMFEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xF59C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONCCEFAHFLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONCCEFAHFLI { static constexpr ::std::uintptr_t rva = 0xF59DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCCEFAHFLI"; using Fn = Fn_ONCCEFAHFLI; };
    ::System::Void ONCCEFAHFLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_ONCCEFAHFLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_ONCCEFAHFLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOKEFGKJLMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOKEFGKJLMF { static constexpr ::std::uintptr_t rva = 0xF59C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKEFGKJLMF"; using Fn = Fn_IOKEFGKJLMF; };
    ::System::Void IOKEFGKJLMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_IOKEFGKJLMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_IOKEFGKJLMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF59E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstellationEffectGroup) == 0x48, "ConstellationEffectGroup size mismatch");
static_assert(offsetof(ConstellationEffectGroup, StarPrefab) == 0x18, "ConstellationEffectGroup.StarPrefab offset mismatch");
static_assert(offsetof(ConstellationEffectGroup, LineMat) == 0x20, "ConstellationEffectGroup.LineMat offset mismatch");
static_assert(offsetof(ConstellationEffectGroup, StarAnchorList) == 0x28, "ConstellationEffectGroup.StarAnchorList offset mismatch");
static_assert(offsetof(ConstellationEffectGroup, LineList) == 0x30, "ConstellationEffectGroup.LineList offset mismatch");
static_assert(offsetof(ConstellationEffectGroup, m_ConstellationLineRenderer) == 0x38, "ConstellationEffectGroup.m_ConstellationLineRenderer offset mismatch");
static_assert(offsetof(ConstellationEffectGroup, m_ConstellationStarList) == 0x40, "ConstellationEffectGroup.m_ConstellationStarList offset mismatch");
UNITYSDK_DIAG_POP
