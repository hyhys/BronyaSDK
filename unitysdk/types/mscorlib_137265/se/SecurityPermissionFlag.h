#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Permissions {
namespace offsets {
struct SecurityPermissionFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 969u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SecurityPermissionFlag : ::System::Int32 {
    NoFlags = 0,
    Assertion = 1,
    UnmanagedCode = 2,
    SkipVerification = 4,
    Execution = 8,
    ControlThread = 16,
    ControlEvidence = 32,
    ControlPolicy = 64,
    SerializationFormatter = 128,
    ControlDomainPolicy = 256,
    ControlPrincipal = 512,
    ControlAppDomain = 1024,
    RemotingConfiguration = 2048,
    Infrastructure = 4096,
    BindingRedirects = 8192,
    AllFlags = 16383,
};
static_assert(sizeof(SecurityPermissionFlag) == 0x4, "SecurityPermissionFlag enum size mismatch");
} // namespace System::Security::Permissions
