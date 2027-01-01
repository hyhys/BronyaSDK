#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadS.h"

#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_HEU_LOADDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D936FB0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadedTaskLoadGeo__HEU_LoadData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42248u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__session = 0x10u;
    static constexpr ::std::size_t kField__logStr = 0x18u;
    static constexpr ::std::size_t kField__loadedObjects = 0x20u;
    static constexpr ::std::size_t kField__idBuffersMap = 0x28u;
    static constexpr ::std::size_t kField__loadStatus = 0x30u;
    static constexpr ::std::size_t kField__cookNodeID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D936FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ThreadedTaskLoadGeo__HEU_LoadData_TypeDefinitionIndex = 42248u;
#pragma pack(push, 1)
class HEU_ThreadedTaskLoadGeo__HEU_LoadData : public ::Il2CppObject {
public:
    using LoadStatus = ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus;
    ::HoudiniEngineUnity::HEU_SessionBase* _session; // 0x10
    ::System::Text::StringBuilder* _logStr; // 0x18
    ::Il2CppList<::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadObject*>* _loadedObjects; // 0x20
    ::Il2CppDictionary<::System::Int32, ::HoudiniEngineUnity::HEU_LoadBufferBase*>* _idBuffersMap; // 0x28
    ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData__LoadStatus _loadStatus; // 0x30
    ::System::Int32 _cookNodeID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D936FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_HEU_LOADDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_HEU_LOADDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ThreadedTaskLoadGeo__HEU_LoadData) == 0x38, "HEU_ThreadedTaskLoadGeo__HEU_LoadData size mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadData, _session) == 0x10, "HEU_ThreadedTaskLoadGeo__HEU_LoadData._session offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadData, _logStr) == 0x18, "HEU_ThreadedTaskLoadGeo__HEU_LoadData._logStr offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadData, _loadedObjects) == 0x20, "HEU_ThreadedTaskLoadGeo__HEU_LoadData._loadedObjects offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadData, _idBuffersMap) == 0x28, "HEU_ThreadedTaskLoadGeo__HEU_LoadData._idBuffersMap offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadData, _loadStatus) == 0x30, "HEU_ThreadedTaskLoadGeo__HEU_LoadData._loadStatus offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadData, _cookNodeID) == 0x34, "HEU_ThreadedTaskLoadGeo__HEU_LoadData._cookNodeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
