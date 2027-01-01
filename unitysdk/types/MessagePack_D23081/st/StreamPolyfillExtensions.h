#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_STREAMPOLYFILLEXTENSIONS_READ_OFFSET UNITYSDK_OFFSET(0x1DB7C690)
#define MESSAGEPACK_STREAMPOLYFILLEXTENSIONS_WRITE_OFFSET UNITYSDK_OFFSET(0x1DB7CA40)

namespace MessagePack {
namespace offsets {
struct StreamPolyfillExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Read = 0x1DB7C690u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1DB7CA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StreamPolyfillExtensions_TypeDefinitionIndex = 7269u;
#pragma pack(push, 1)
class StreamPolyfillExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Read = ::System::Int32 (*)(::System::IO::Stream*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1DB7C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    static ::System::Int32 Read(::System::IO::Stream* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_STREAMPOLYFILLEXTENSIONS_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IO::Stream*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_STREAMPOLYFILLEXTENSIONS_READ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(::System::IO::Stream*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1DB7CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    static ::System::Void Write(::System::IO::Stream* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_STREAMPOLYFILLEXTENSIONS_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::Stream*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_STREAMPOLYFILLEXTENSIONS_WRITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StreamPolyfillExtensions) == 0x10, "StreamPolyfillExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
