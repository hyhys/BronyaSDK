#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_SIPHASH_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB65CB0)
#define MESSAGEPACK_SIPHASH_COMPUTE_OFFSET UNITYSDK_OFFSET(0x1DB65110)

namespace MessagePack {
namespace offsets {
struct SipHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7268u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initialState0 = 0x10u;
    static constexpr ::std::size_t kField_initialState1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB65CB0u;
    static constexpr ::std::uintptr_t kRva_Compute = 0x1DB65110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SipHash_TypeDefinitionIndex = 7268u;
#pragma pack(push, 1)
class SipHash : public ::Il2CppObject {
public:
    ::System::UInt64 initialState0; // 0x10
    ::System::UInt64 initialState1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB65CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SIPHASH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SIPHASH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compute = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compute { static constexpr ::std::uintptr_t rva = 0x1DB65110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute; };
    ::System::Int64 Compute(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SIPHASH_COMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SIPHASH_COMPUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SipHash) == 0x20, "SipHash size mismatch");
static_assert(offsetof(SipHash, initialState0) == 0x10, "SipHash.initialState0 offset mismatch");
static_assert(offsetof(SipHash, initialState1) == 0x18, "SipHash.initialState1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
