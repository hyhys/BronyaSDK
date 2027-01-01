#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_TILEMESHCACHEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3B290)

namespace RPG::Client {
namespace offsets {
struct CoastinfoWaveMonoPlugin__TileMeshCacheEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74125u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resolution = 0x10u;
    static constexpr ::std::size_t kField_skirtDepth = 0x14u;
    static constexpr ::std::size_t kField_mesh = 0x18u;
    static constexpr ::std::size_t kField_generatedByTileBaker = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3B290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoastinfoWaveMonoPlugin__TileMeshCacheEntry_TypeDefinitionIndex = 74125u;
#pragma pack(push, 1)
class CoastinfoWaveMonoPlugin__TileMeshCacheEntry : public ::Il2CppObject {
public:
    ::System::Int32 resolution; // 0x10
    ::System::Single skirtDepth; // 0x14
    ::UnityEngine::Mesh* mesh; // 0x18
    ::System::Boolean generatedByTileBaker; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_TILEMESHCACHEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COASTINFOWAVEMONOPLUGIN_TILEMESHCACHEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoastinfoWaveMonoPlugin__TileMeshCacheEntry) == 0x28, "CoastinfoWaveMonoPlugin__TileMeshCacheEntry size mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin__TileMeshCacheEntry, resolution) == 0x10, "CoastinfoWaveMonoPlugin__TileMeshCacheEntry.resolution offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin__TileMeshCacheEntry, skirtDepth) == 0x14, "CoastinfoWaveMonoPlugin__TileMeshCacheEntry.skirtDepth offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin__TileMeshCacheEntry, mesh) == 0x18, "CoastinfoWaveMonoPlugin__TileMeshCacheEntry.mesh offset mismatch");
static_assert(offsetof(CoastinfoWaveMonoPlugin__TileMeshCacheEntry, generatedByTileBaker) == 0x20, "CoastinfoWaveMonoPlugin__TileMeshCacheEntry.generatedByTileBaker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
