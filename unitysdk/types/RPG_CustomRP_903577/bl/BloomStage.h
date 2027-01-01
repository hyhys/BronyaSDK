#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_BLOOMSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFB6A0)

namespace RPG::CustomRP {
namespace offsets {
struct BloomStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KernelSize = 0x10u;
    static constexpr ::std::size_t kField_KernelSigma = 0x14u;
    static constexpr ::std::size_t kField_LayerIntensity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFB6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BloomStage_TypeDefinitionIndex = 39376u;
#pragma pack(push, 1)
class BloomStage : public ::Il2CppObject {
public:
    ::System::Int32 KernelSize; // 0x10
    ::System::Single KernelSigma; // 0x14
    ::System::Single LayerIntensity; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BLOOMSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BLOOMSTAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BloomStage) == 0x20, "BloomStage size mismatch");
static_assert(offsetof(BloomStage, KernelSize) == 0x10, "BloomStage.KernelSize offset mismatch");
static_assert(offsetof(BloomStage, KernelSigma) == 0x14, "BloomStage.KernelSigma offset mismatch");
static_assert(offsetof(BloomStage, LayerIntensity) == 0x18, "BloomStage.LayerIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
