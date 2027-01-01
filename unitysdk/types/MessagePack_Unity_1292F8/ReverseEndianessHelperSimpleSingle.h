#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_UNITY_EXTENSION_REVERSEENDIANESSHELPERSIMPLESINGLE_REVERSEENDIANESS_OFFSET UNITYSDK_OFFSET(0x3EA98D0)

namespace MessagePack::Unity::Extension {
namespace offsets {
struct ReverseEndianessHelperSimpleSingle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10292u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ReverseEndianess = 0x3EA98D0u;
    static constexpr int kSlot_ReverseEndianess = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReverseEndianessHelperSimpleSingle_TypeDefinitionIndex = 10292u;
#pragma pack(push, 1)
struct ReverseEndianessHelperSimpleSingle {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ReverseEndianess = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReverseEndianess { static constexpr ::std::uintptr_t rva = 0x3EA98D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ReverseEndianess"; using Fn = Fn_ReverseEndianess; };
    ::System::Void ReverseEndianess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_EXTENSION_REVERSEENDIANESSHELPERSIMPLESINGLE_REVERSEENDIANESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_EXTENSION_REVERSEENDIANESSHELPERSIMPLESINGLE_REVERSEENDIANESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReverseEndianess(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReverseEndianessHelperSimpleSingle) == 0x1, "ReverseEndianessHelperSimpleSingle size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Unity::Extension
