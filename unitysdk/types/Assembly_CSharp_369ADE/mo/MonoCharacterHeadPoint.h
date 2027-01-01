#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOCHARACTERHEADPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB79FC0)
#define RPG_CLIENT_MONOCHARACTERHEADPOINT_GET_WORLDPOS_OFFSET UNITYSDK_OFFSET(0xEB79D40)
#define RPG_CLIENT_MONOCHARACTERHEADPOINT_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEB79F80)

namespace RPG::Client {
namespace offsets {
struct MonoCharacterHeadPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x18u;
    static constexpr ::std::size_t kField_offset = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB79FC0u;
    static constexpr ::std::uintptr_t kRva_get_WorldPos = 0xEB79D40u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEB79F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCharacterHeadPoint_TypeDefinitionIndex = 71685u;
#pragma pack(push, 1)
class MonoCharacterHeadPoint : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single radius; // 0x18
    ::UnityEngine::Vector3 offset; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB79FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERHEADPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERHEADPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPos { static constexpr ::std::uintptr_t rva = 0xEB79D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPos"; using Fn = Fn_get_WorldPos; };
    ::UnityEngine::Vector3 get_WorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERHEADPOINT_GET_WORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERHEADPOINT_GET_WORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEB79F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERHEADPOINT_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERHEADPOINT_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCharacterHeadPoint) == 0x28, "MonoCharacterHeadPoint size mismatch");
static_assert(offsetof(MonoCharacterHeadPoint, radius) == 0x18, "MonoCharacterHeadPoint.radius offset mismatch");
static_assert(offsetof(MonoCharacterHeadPoint, offset) == 0x1C, "MonoCharacterHeadPoint.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
