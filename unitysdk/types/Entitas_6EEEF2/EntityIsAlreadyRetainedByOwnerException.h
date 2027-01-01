#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/EntitasException.h"

#define ENTITAS_ENTITYISALREADYRETAINEDBYOWNEREXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9A950)

namespace Entitas {
namespace offsets {
struct EntityIsAlreadyRetainedByOwnerException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10145u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityIsAlreadyRetainedByOwnerException_TypeDefinitionIndex = 10145u;
#pragma pack(push, 1)
class EntityIsAlreadyRetainedByOwnerException : public ::Entitas::EntitasException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::IEntity* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITYISALREADYRETAINEDBYOWNEREXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITYISALREADYRETAINEDBYOWNEREXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityIsAlreadyRetainedByOwnerException) == 0x88, "EntityIsAlreadyRetainedByOwnerException size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
