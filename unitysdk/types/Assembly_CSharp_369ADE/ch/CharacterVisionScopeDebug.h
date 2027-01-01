#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA2160)
#define RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xDEA1EF0)
#define RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_FHOLKJCPOGP_OFFSET UNITYSDK_OFFSET(0xDEA2020)
#define RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_FDMINJAIMEL_OFFSET UNITYSDK_OFFSET(0xDEA2090)

namespace RPG::Client::Debugging {
namespace offsets {
struct CharacterVisionScopeDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88361u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Angle = 0x18u;
    static constexpr ::std::size_t kField_Distance = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA2160u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xDEA1EF0u;
    static constexpr ::std::uintptr_t kRva_FHOLKJCPOGP = 0xDEA2020u;
    static constexpr ::std::uintptr_t kRva_FDMINJAIMEL = 0xDEA2090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterVisionScopeDebug_TypeDefinitionIndex = 88361u;
#pragma pack(push, 1)
class CharacterVisionScopeDebug : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Angle; // 0x18
    ::System::Single Distance; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xDEA1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHOLKJCPOGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHOLKJCPOGP { static constexpr ::std::uintptr_t rva = 0xDEA2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOLKJCPOGP"; using Fn = Fn_FHOLKJCPOGP; };
    ::System::Void FHOLKJCPOGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_FHOLKJCPOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_FHOLKJCPOGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDMINJAIMEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDMINJAIMEL { static constexpr ::std::uintptr_t rva = 0xDEA2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMINJAIMEL"; using Fn = Fn_FDMINJAIMEL; };
    ::System::Void FDMINJAIMEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_FDMINJAIMEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEBUGGING_CHARACTERVISIONSCOPEDEBUG_FDMINJAIMEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterVisionScopeDebug) == 0x20, "CharacterVisionScopeDebug size mismatch");
static_assert(offsetof(CharacterVisionScopeDebug, Angle) == 0x18, "CharacterVisionScopeDebug.Angle offset mismatch");
static_assert(offsetof(CharacterVisionScopeDebug, Distance) == 0x1C, "CharacterVisionScopeDebug.Distance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Debugging
