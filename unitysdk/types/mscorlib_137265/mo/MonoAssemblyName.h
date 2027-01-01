#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mo/MonoAssemblyName___public_key_token_e_u_Fixe.h"

namespace Mono {
namespace offsets {
struct MonoAssemblyName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_culture = 0x8u;
    static constexpr ::std::size_t kField_hash_value = 0x10u;
    static constexpr ::std::size_t kField_public_key = 0x18u;
    static constexpr ::std::size_t kField_public_key_token = 0x20u;
    static constexpr ::std::size_t kField_hash_alg = 0x34u;
    static constexpr ::std::size_t kField_hash_len = 0x38u;
    static constexpr ::std::size_t kField_flags = 0x3Cu;
    static constexpr ::std::size_t kField_major_ = 0x40u;
    static constexpr ::std::size_t kField_minor_ = 0x42u;
    static constexpr ::std::size_t kField_build = 0x44u;
    static constexpr ::std::size_t kField_revision = 0x46u;
    static constexpr ::std::size_t kField_arch = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAssemblyName_TypeDefinitionIndex = 19u;
#pragma pack(push, 1)
struct MonoAssemblyName {
    using _public_key_token_e_u_FixedBuffer = ::Mono::MonoAssemblyName___public_key_token_e_u_FixedBuffer;
    ::System::IntPtr name; // 0x0
    ::System::IntPtr culture; // 0x8
    ::System::IntPtr hash_value; // 0x10
    ::System::IntPtr public_key; // 0x18
    ::Mono::MonoAssemblyName___public_key_token_e_u_FixedBuffer public_key_token; // 0x20
    ::System::UInt32 hash_alg; // 0x34
    ::System::UInt32 hash_len; // 0x38
    ::System::UInt32 flags; // 0x3C
    ::System::UInt16 major_; // 0x40
    ::System::UInt16 minor_; // 0x42
    ::System::UInt16 build; // 0x44
    ::System::UInt16 revision; // 0x46
    ::System::UInt16 arch; // 0x48
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAssemblyName) == 0x50, "MonoAssemblyName size mismatch");
static_assert(offsetof(MonoAssemblyName, name) == 0x0, "MonoAssemblyName.name offset mismatch");
static_assert(offsetof(MonoAssemblyName, culture) == 0x8, "MonoAssemblyName.culture offset mismatch");
static_assert(offsetof(MonoAssemblyName, hash_value) == 0x10, "MonoAssemblyName.hash_value offset mismatch");
static_assert(offsetof(MonoAssemblyName, public_key) == 0x18, "MonoAssemblyName.public_key offset mismatch");
static_assert(offsetof(MonoAssemblyName, public_key_token) == 0x20, "MonoAssemblyName.public_key_token offset mismatch");
static_assert(offsetof(MonoAssemblyName, hash_alg) == 0x34, "MonoAssemblyName.hash_alg offset mismatch");
static_assert(offsetof(MonoAssemblyName, hash_len) == 0x38, "MonoAssemblyName.hash_len offset mismatch");
static_assert(offsetof(MonoAssemblyName, flags) == 0x3C, "MonoAssemblyName.flags offset mismatch");
static_assert(offsetof(MonoAssemblyName, major_) == 0x40, "MonoAssemblyName.major_ offset mismatch");
static_assert(offsetof(MonoAssemblyName, minor_) == 0x42, "MonoAssemblyName.minor_ offset mismatch");
static_assert(offsetof(MonoAssemblyName, build) == 0x44, "MonoAssemblyName.build offset mismatch");
static_assert(offsetof(MonoAssemblyName, revision) == 0x46, "MonoAssemblyName.revision offset mismatch");
static_assert(offsetof(MonoAssemblyName, arch) == 0x48, "MonoAssemblyName.arch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
