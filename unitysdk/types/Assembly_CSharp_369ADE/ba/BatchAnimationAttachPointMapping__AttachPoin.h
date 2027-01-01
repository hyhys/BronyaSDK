#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_ATTACHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F6DE0)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationAttachPointMapping__AttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72678u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_BoneIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F6DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationAttachPointMapping__AttachPoint_TypeDefinitionIndex = 72678u;
#pragma pack(push, 1)
class BatchAnimationAttachPointMapping__AttachPoint : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::Int32 BoneIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_ATTACHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONATTACHPOINTMAPPING_ATTACHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationAttachPointMapping__AttachPoint) == 0x20, "BatchAnimationAttachPointMapping__AttachPoint size mismatch");
static_assert(offsetof(BatchAnimationAttachPointMapping__AttachPoint, Name) == 0x10, "BatchAnimationAttachPointMapping__AttachPoint.Name offset mismatch");
static_assert(offsetof(BatchAnimationAttachPointMapping__AttachPoint, BoneIndex) == 0x18, "BatchAnimationAttachPointMapping__AttachPoint.BoneIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
