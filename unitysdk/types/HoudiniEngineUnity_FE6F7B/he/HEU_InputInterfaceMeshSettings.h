#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8DAFE0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_GET_EXPORTCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x1D8DAFC0)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_SET_EXPORTCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x1D8DAFD0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterfaceMeshSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42277u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__exportColliders = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8DAFE0u;
    static constexpr ::std::uintptr_t kRva_get_ExportColliders = 0x1D8DAFC0u;
    static constexpr ::std::uintptr_t kRva_set_ExportColliders = 0x1D8DAFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterfaceMeshSettings_TypeDefinitionIndex = 42277u;
#pragma pack(push, 1)
class HEU_InputInterfaceMeshSettings : public ::Il2CppObject {
public:
    ::System::Boolean _exportColliders; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8DAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExportColliders = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExportColliders { static constexpr ::std::uintptr_t rva = 0x1D8DAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExportColliders"; using Fn = Fn_get_ExportColliders; };
    ::System::Boolean get_ExportColliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_GET_EXPORTCOLLIDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_GET_EXPORTCOLLIDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExportColliders = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExportColliders { static constexpr ::std::uintptr_t rva = 0x1D8DAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExportColliders"; using Fn = Fn_set_ExportColliders; };
    ::System::Void set_ExportColliders(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_SET_EXPORTCOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACEMESHSETTINGS_SET_EXPORTCOLLIDERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterfaceMeshSettings) == 0x18, "HEU_InputInterfaceMeshSettings size mismatch");
static_assert(offsetof(HEU_InputInterfaceMeshSettings, _exportColliders) == 0x10, "HEU_InputInterfaceMeshSettings._exportColliders offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
