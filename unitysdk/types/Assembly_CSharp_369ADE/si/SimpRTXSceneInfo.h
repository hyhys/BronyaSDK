#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_SIMPRTX_SIMPRTXSCENEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFD20420)

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXSceneInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53970u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_sceneName = 0x18u;
    static constexpr ::std::size_t kField_instanceCount = 0x20u;
    static constexpr ::std::size_t kField_geometryCount = 0x24u;
    static constexpr ::std::size_t kField_isReflection = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD20420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSceneInfo_TypeDefinitionIndex = 53970u;
#pragma pack(push, 1)
class SimpRTXSceneInfo : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::System::String* sceneName; // 0x18
    ::System::Int32 instanceCount; // 0x20
    ::System::Int32 geometryCount; // 0x24
    ::System::Boolean isReflection; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD20420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSceneInfo) == 0x30, "SimpRTXSceneInfo size mismatch");
static_assert(offsetof(SimpRTXSceneInfo, id) == 0x10, "SimpRTXSceneInfo.id offset mismatch");
static_assert(offsetof(SimpRTXSceneInfo, sceneName) == 0x18, "SimpRTXSceneInfo.sceneName offset mismatch");
static_assert(offsetof(SimpRTXSceneInfo, instanceCount) == 0x20, "SimpRTXSceneInfo.instanceCount offset mismatch");
static_assert(offsetof(SimpRTXSceneInfo, geometryCount) == 0x24, "SimpRTXSceneInfo.geometryCount offset mismatch");
static_assert(offsetof(SimpRTXSceneInfo, isReflection) == 0x28, "SimpRTXSceneInfo.isReflection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SimpRTX
