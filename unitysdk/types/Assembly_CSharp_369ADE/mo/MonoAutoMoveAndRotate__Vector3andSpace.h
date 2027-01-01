#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/Space.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOAUTOMOVEANDROTATE_VECTOR3ANDSPACE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB739A0)

namespace RPG::Client {
namespace offsets {
struct MonoAutoMoveAndRotate__Vector3andSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::size_t kField_space = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB739A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAutoMoveAndRotate__Vector3andSpace_TypeDefinitionIndex = 73017u;
#pragma pack(push, 1)
class MonoAutoMoveAndRotate__Vector3andSpace : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 value; // 0x10
    ::UnityEngine::Space space; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB739A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOAUTOMOVEANDROTATE_VECTOR3ANDSPACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOAUTOMOVEANDROTATE_VECTOR3ANDSPACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAutoMoveAndRotate__Vector3andSpace) == 0x20, "MonoAutoMoveAndRotate__Vector3andSpace size mismatch");
static_assert(offsetof(MonoAutoMoveAndRotate__Vector3andSpace, value) == 0x10, "MonoAutoMoveAndRotate__Vector3andSpace.value offset mismatch");
static_assert(offsetof(MonoAutoMoveAndRotate__Vector3andSpace, space) == 0x1C, "MonoAutoMoveAndRotate__Vector3andSpace.space offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
