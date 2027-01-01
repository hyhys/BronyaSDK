#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NERDBANK_STREAMS_VERIFY_OPERATION_OFFSET UNITYSDK_OFFSET(0x1DB7D930)

namespace Nerdbank::Streams {
namespace offsets {
struct Verify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7182u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Operation = 0x1DB7D930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Verify_TypeDefinitionIndex = 7182u;
#pragma pack(push, 1)
class Verify : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Operation = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Operation { static constexpr ::std::uintptr_t rva = 0x1DB7D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Operation"; using Fn = Fn_Operation; };
    static ::System::Void Operation(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NERDBANK_STREAMS_VERIFY_OPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NERDBANK_STREAMS_VERIFY_OPERATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Verify) == 0x10, "Verify size mismatch");
UNITYSDK_DIAG_POP
} // namespace Nerdbank::Streams
