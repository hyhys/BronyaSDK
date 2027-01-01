#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_OCINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC49330)
#define RPG_CUSTOMRP_OCINFO_SETOCENABLE_OFFSET UNITYSDK_OFFSET(0x1EC49320)

namespace RPG::CustomRP {
namespace offsets {
struct OCInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39168u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_outerFrustumList = 0x10u;
    static constexpr ::std::size_t kField_ocList = 0x18u;
    static constexpr ::std::size_t kField_instanceList = 0x20u;
    static constexpr ::std::size_t kField_mapInstances = 0x28u;
    static constexpr ::std::size_t kField_ocLightCount = 0x30u;
    static constexpr ::std::size_t kField_enableOC = 0x34u;
    static constexpr ::std::size_t kField_maxDepth01 = 0x38u;
    static constexpr ::std::size_t kField_focusDepth = 0x3Cu;
    static constexpr ::std::size_t kField_innerFrustumCount = 0x40u;
    static constexpr ::std::size_t kField_frustumLightCount = 0x44u;
    static constexpr ::std::size_t kField_maxDepth = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC49330u;
    static constexpr ::std::uintptr_t kRva_SetOCEnable = 0x1EC49320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCInfo_TypeDefinitionIndex = 39168u;
#pragma pack(push, 1)
class OCInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* outerFrustumList; // 0x10
    ::Il2CppList<::UnityEngine::GameObject*>* ocList; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* instanceList; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::CustomRP::InstanceInfo*>* mapInstances; // 0x28
    ::System::Int32 ocLightCount; // 0x30
    ::System::Boolean enableOC; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 maxDepth01; // 0x38
    ::System::Int32 focusDepth; // 0x3C
    ::System::Int32 innerFrustumCount; // 0x40
    ::System::Int32 frustumLightCount; // 0x44
    ::System::Int32 maxDepth; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC49330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_OCINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_OCINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOCEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOCEnable { static constexpr ::std::uintptr_t rva = 0x1EC49320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOCEnable"; using Fn = Fn_SetOCEnable; };
    ::System::Void SetOCEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_OCINFO_SETOCENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_OCINFO_SETOCENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCInfo) == 0x50, "OCInfo size mismatch");
static_assert(offsetof(OCInfo, outerFrustumList) == 0x10, "OCInfo.outerFrustumList offset mismatch");
static_assert(offsetof(OCInfo, ocList) == 0x18, "OCInfo.ocList offset mismatch");
static_assert(offsetof(OCInfo, instanceList) == 0x20, "OCInfo.instanceList offset mismatch");
static_assert(offsetof(OCInfo, mapInstances) == 0x28, "OCInfo.mapInstances offset mismatch");
static_assert(offsetof(OCInfo, ocLightCount) == 0x30, "OCInfo.ocLightCount offset mismatch");
static_assert(offsetof(OCInfo, enableOC) == 0x34, "OCInfo.enableOC offset mismatch");
static_assert(offsetof(OCInfo, maxDepth01) == 0x38, "OCInfo.maxDepth01 offset mismatch");
static_assert(offsetof(OCInfo, focusDepth) == 0x3C, "OCInfo.focusDepth offset mismatch");
static_assert(offsetof(OCInfo, innerFrustumCount) == 0x40, "OCInfo.innerFrustumCount offset mismatch");
static_assert(offsetof(OCInfo, frustumLightCount) == 0x44, "OCInfo.frustumLightCount offset mismatch");
static_assert(offsetof(OCInfo, maxDepth) == 0x48, "OCInfo.maxDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
