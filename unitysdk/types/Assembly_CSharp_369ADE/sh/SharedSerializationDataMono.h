#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lg/LGPFGDFHIOM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE586F0)
#define RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_APPLY_OFFSET UNITYSDK_OFFSET(0xEE584C0)
#define RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_REVERT_OFFSET UNITYSDK_OFFSET(0xEE4F580)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct SharedSerializationDataMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77204u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIMMOFHCEFG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE586F0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xEE584C0u;
    static constexpr ::std::uintptr_t kRva_Revert = 0xEE4F580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SharedSerializationDataMono_TypeDefinitionIndex = 77204u;
#pragma pack(push, 1)
class SharedSerializationDataMono : public ::UnityEngine::MonoBehaviour {
public:
    ::LGPFGDFHIOM EIMMOFHCEFG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE586F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::LGPFGDFHIOM, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xEE584C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::LGPFGDFHIOM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGPFGDFHIOM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Revert = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Revert { static constexpr ::std::uintptr_t rva = 0xEE4F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Revert"; using Fn = Fn_Revert; };
    ::System::Void Revert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_REVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_SHAREDSERIALIZATIONDATAMONO_REVERT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SharedSerializationDataMono) == 0x28, "SharedSerializationDataMono size mismatch");
static_assert(offsetof(SharedSerializationDataMono, EIMMOFHCEFG) == 0x18, "SharedSerializationDataMono.EIMMOFHCEFG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld
