#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_BaseSync.h"

#define HOUDINIENGINEUNITY_HEU_GEOSYNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A0B40)
#define HOUDINIENGINEUNITY_HEU_GEOSYNC_SETUPLOADTASK_OFFSET UNITYSDK_OFFSET(0x1D8A0A80)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GeoSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42230u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__filePath = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8A0B40u;
    static constexpr ::std::uintptr_t kRva_SetupLoadTask = 0x1D8A0A80u;
    static constexpr int kSlot_SetupLoadTask = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GeoSync_TypeDefinitionIndex = 42230u;
#pragma pack(push, 1)
class HEU_GeoSync : public ::HoudiniEngineUnity::HEU_BaseSync {
public:
    ::System::String* _filePath; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8A0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOSYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOSYNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupLoadTask = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SetupLoadTask { static constexpr ::std::uintptr_t rva = 0x1D8A0A80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetupLoadTask"; using Fn = Fn_SetupLoadTask; };
    ::System::Void SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GEOSYNC_SETUPLOADTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GEOSYNC_SETUPLOADTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GeoSync) == 0x90, "HEU_GeoSync size mismatch");
static_assert(offsetof(HEU_GeoSync, _filePath) == 0x88, "HEU_GeoSync._filePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
