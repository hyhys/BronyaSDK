#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMCONFIG_INGAMEPREVIEWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B890)

namespace CriWare {
namespace offsets {
struct CriAtomConfig__InGamePreviewConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41789u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxPreviewObjects = 0x10u;
    static constexpr ::std::size_t kField_communicationBufferSize = 0x14u;
    static constexpr ::std::size_t kField_playbackPositionUpdateInterval = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomConfig__InGamePreviewConfig_TypeDefinitionIndex = 41789u;
#pragma pack(push, 1)
class CriAtomConfig__InGamePreviewConfig : public ::Il2CppObject {
public:
    ::System::Int32 maxPreviewObjects; // 0x10
    ::System::Int32 communicationBufferSize; // 0x14
    ::System::Int32 playbackPositionUpdateInterval; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCONFIG_INGAMEPREVIEWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCONFIG_INGAMEPREVIEWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomConfig__InGamePreviewConfig) == 0x20, "CriAtomConfig__InGamePreviewConfig size mismatch");
static_assert(offsetof(CriAtomConfig__InGamePreviewConfig, maxPreviewObjects) == 0x10, "CriAtomConfig__InGamePreviewConfig.maxPreviewObjects offset mismatch");
static_assert(offsetof(CriAtomConfig__InGamePreviewConfig, communicationBufferSize) == 0x14, "CriAtomConfig__InGamePreviewConfig.communicationBufferSize offset mismatch");
static_assert(offsetof(CriAtomConfig__InGamePreviewConfig, playbackPositionUpdateInterval) == 0x18, "CriAtomConfig__InGamePreviewConfig.playbackPositionUpdateInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
