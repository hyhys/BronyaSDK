#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/EntitasException.h"

#define ENTITAS_ENTITYDOESNOTHAVECOMPONENTEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x17E99010)

namespace Entitas {
namespace offsets {
struct EntityDoesNotHaveComponentException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10144u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E99010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityDoesNotHaveComponentException_TypeDefinitionIndex = 10144u;
#pragma pack(push, 1)
class EntityDoesNotHaveComponentException : public ::Entitas::EntitasException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E99010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITYDOESNOTHAVECOMPONENTEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITYDOESNOTHAVECOMPONENTEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityDoesNotHaveComponentException) == 0x88, "EntityDoesNotHaveComponentException size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
