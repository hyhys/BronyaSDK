#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ATTACHMENTBONE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F6440)

namespace RPG::Client {
namespace offsets {
struct AttachmentBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71589u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_AllowUpdate = 0x18u;
    static constexpr ::std::size_t kField_AttachmentRootName = 0x20u;
    static constexpr ::std::size_t kField_AttachmentRoot = 0x28u;
    static constexpr ::std::size_t kField_TargetBoneName = 0x30u;
    static constexpr ::std::size_t kField_TargetBone = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F6440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachmentBone_TypeDefinitionIndex = 71589u;
#pragma pack(push, 1)
class AttachmentBone : public ::Il2CppObject {
public:
    ::System::String* UniqueName; // 0x10
    ::System::Boolean AllowUpdate; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* AttachmentRootName; // 0x20
    ::UnityEngine::Transform* AttachmentRoot; // 0x28
    ::System::String* TargetBoneName; // 0x30
    ::UnityEngine::Transform* TargetBone; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHMENTBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHMENTBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachmentBone) == 0x40, "AttachmentBone size mismatch");
static_assert(offsetof(AttachmentBone, UniqueName) == 0x10, "AttachmentBone.UniqueName offset mismatch");
static_assert(offsetof(AttachmentBone, AllowUpdate) == 0x18, "AttachmentBone.AllowUpdate offset mismatch");
static_assert(offsetof(AttachmentBone, AttachmentRootName) == 0x20, "AttachmentBone.AttachmentRootName offset mismatch");
static_assert(offsetof(AttachmentBone, AttachmentRoot) == 0x28, "AttachmentBone.AttachmentRoot offset mismatch");
static_assert(offsetof(AttachmentBone, TargetBoneName) == 0x30, "AttachmentBone.TargetBoneName offset mismatch");
static_assert(offsetof(AttachmentBone, TargetBone) == 0x38, "AttachmentBone.TargetBone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
