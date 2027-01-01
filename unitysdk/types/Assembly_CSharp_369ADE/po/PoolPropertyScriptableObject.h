#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_POOLPROPERTYSCRIPTABLEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF057270)

namespace RPG::Client {
namespace offsets {
struct PoolPropertyScriptableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_records = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF057270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PoolPropertyScriptableObject_TypeDefinitionIndex = 75918u;
#pragma pack(push, 1)
class PoolPropertyScriptableObject : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::PoolPropertyRecord*>* records; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF057270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POOLPROPERTYSCRIPTABLEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POOLPROPERTYSCRIPTABLEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PoolPropertyScriptableObject) == 0x20, "PoolPropertyScriptableObject size mismatch");
static_assert(offsetof(PoolPropertyScriptableObject, records) == 0x18, "PoolPropertyScriptableObject.records offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
