#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define LOADJSON_CTOR_OFFSET UNITYSDK_OFFSET(0xC850580)

namespace offsets {
struct LoadJson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49467u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC850580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadJson_TypeDefinitionIndex = 49467u;
#pragma pack(push, 1)
class LoadJson : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* path; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC850580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOADJSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOADJSON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadJson) == 0x20, "LoadJson size mismatch");
static_assert(offsetof(LoadJson, path) == 0x18, "LoadJson.path offset mismatch");
UNITYSDK_DIAG_POP
