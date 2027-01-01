#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SIMPRTXGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1038D0)

namespace RPG::Client {
namespace offsets {
struct SimpRTXGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73366u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_rotateY = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x10u;
    static constexpr ::std::size_t kField_proxyCount = 0x18u;
    static constexpr ::std::size_t kField_atlasIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1038D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXGroupData_TypeDefinitionIndex = 73366u;
#pragma pack(push, 1)
struct SimpRTXGroupData {
    ::UnityEngine::Vector3 position; // 0x0
    ::System::Single rotateY; // 0xC
    ::UnityEngine::Vector2 scale; // 0x10
    ::System::Int32 proxyCount; // 0x18
    ::System::Int32 atlasIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SimpRTXGroup*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1038D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SimpRTXGroup* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPRTXGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SimpRTXGroup*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPRTXGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXGroupData) == 0x20, "SimpRTXGroupData size mismatch");
static_assert(offsetof(SimpRTXGroupData, position) == 0x0, "SimpRTXGroupData.position offset mismatch");
static_assert(offsetof(SimpRTXGroupData, rotateY) == 0xC, "SimpRTXGroupData.rotateY offset mismatch");
static_assert(offsetof(SimpRTXGroupData, scale) == 0x10, "SimpRTXGroupData.scale offset mismatch");
static_assert(offsetof(SimpRTXGroupData, proxyCount) == 0x18, "SimpRTXGroupData.proxyCount offset mismatch");
static_assert(offsetof(SimpRTXGroupData, atlasIndex) == 0x1C, "SimpRTXGroupData.atlasIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
