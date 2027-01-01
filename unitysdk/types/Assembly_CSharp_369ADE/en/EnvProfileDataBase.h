#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define ENVIROMENTSYSTEMV2SPACE_ENVPROFILEDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0x17028FA0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvProfileDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51314u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_version = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17028FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvProfileDataBase_TypeDefinitionIndex = 51314u;
#pragma pack(push, 1)
class EnvProfileDataBase : public ::UnityEngine::ScriptableObject {
public:
    ::System::Int32 version; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17028FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ENVPROFILEDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ENVPROFILEDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvProfileDataBase) == 0x20, "EnvProfileDataBase size mismatch");
static_assert(offsetof(EnvProfileDataBase, version) == 0x18, "EnvProfileDataBase.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
