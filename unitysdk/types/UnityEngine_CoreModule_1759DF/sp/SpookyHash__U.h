#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SPOOKYHASH_U_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)

namespace UnityEngine {
namespace offsets {
struct SpookyHash__U_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4209u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_p8 = 0x0u;
    static constexpr ::std::size_t kField_p32 = 0x0u;
    static constexpr ::std::size_t kField_p64 = 0x0u;
    static constexpr ::std::size_t kField_i = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpookyHash__U_TypeDefinitionIndex = 4209u;
#pragma pack(push, 1)
struct SpookyHash__U {
    ::System::UInt16* p8; // 0x0
    [[nodiscard]] ::System::UInt32*& p32() noexcept { return *reinterpret_cast<::System::UInt32**>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt32* const& p32() const noexcept { return *reinterpret_cast<::System::UInt32* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64*& p64() noexcept { return *reinterpret_cast<::System::UInt64**>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64* const& p64() const noexcept { return *reinterpret_cast<::System::UInt64* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64& i() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64 const& i() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt16*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt16* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPOOKYHASH_U_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPOOKYHASH_U_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpookyHash__U) == 0x8, "SpookyHash__U size mismatch");
static_assert(offsetof(SpookyHash__U, p8) == 0x0, "SpookyHash__U.p8 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
