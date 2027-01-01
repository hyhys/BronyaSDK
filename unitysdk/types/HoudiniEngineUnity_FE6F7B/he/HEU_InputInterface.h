#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8D0780)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1D8D0770)
#define HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_REGISTERINTERFACE_OFFSET UNITYSDK_OFFSET(0x1D8D0790)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42276u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__priority = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8D0780u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x1D8D0770u;
    static constexpr ::std::uintptr_t kRva_RegisterInterface = 0x1D8D0790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputInterface_TypeDefinitionIndex = 42276u;
#pragma pack(push, 1)
class HEU_InputInterface : public ::Il2CppObject {
public:
    ::System::Int32 _priority; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8D0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x1D8D0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterInterface = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterInterface { static constexpr ::std::uintptr_t rva = 0x1D8D0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInterface"; using Fn = Fn_RegisterInterface; };
    ::System::Void RegisterInterface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_REGISTERINTERFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTINTERFACE_REGISTERINTERFACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputInterface) == 0x18, "HEU_InputInterface size mismatch");
static_assert(offsetof(HEU_InputInterface, _priority) == 0x10, "HEU_InputInterface._priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
