#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ob/ObjectDisposedException.h"

#define UNITY_THROWSTUB_T2343_THROWNOTSUPPORTEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20F32FE0)

namespace Unity {
namespace offsets {
struct ThrowStub_T2343_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2343u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowNotSupportedException = 0x20F32FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThrowStub_T2343_TypeDefinitionIndex = 2343u;
#pragma pack(push, 1)
class ThrowStub_T2343 : public ::System::ObjectDisposedException {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowNotSupportedException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowNotSupportedException { static constexpr ::std::uintptr_t rva = 0x20F32FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowNotSupportedException"; using Fn = Fn_ThrowNotSupportedException; };
    static ::System::Void ThrowNotSupportedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_THROWSTUB_T2343_THROWNOTSUPPORTEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_THROWSTUB_T2343_THROWNOTSUPPORTEDEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThrowStub_T2343) == 0x90, "ThrowStub_T2343 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity
