#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NERDBANK_STREAMS_REQUIRES_RANGE_OFFSET UNITYSDK_OFFSET(0x1DB7D870)
#define NERDBANK_STREAMS_REQUIRES_FAILRANGE_OFFSET UNITYSDK_OFFSET(0x1DB7D890)

namespace Nerdbank::Streams {
namespace offsets {
struct Requires_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7181u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Range = 0x1DB7D870u;
    static constexpr ::std::uintptr_t kRva_FailRange = 0x1DB7D890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Requires_TypeDefinitionIndex = 7181u;
#pragma pack(push, 1)
class Requires : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Range = ::System::Void (*)(::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Range { static constexpr ::std::uintptr_t rva = 0x1DB7D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Range"; using Fn = Fn_Range; };
    static ::System::Void Range(::System::Boolean a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NERDBANK_STREAMS_REQUIRES_RANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NERDBANK_STREAMS_REQUIRES_RANGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FailRange = ::System::Exception* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FailRange { static constexpr ::std::uintptr_t rva = 0x1DB7D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailRange"; using Fn = Fn_FailRange; };
    static ::System::Exception* FailRange(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NERDBANK_STREAMS_REQUIRES_FAILRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NERDBANK_STREAMS_REQUIRES_FAILRANGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Requires) == 0x10, "Requires size mismatch");
UNITYSDK_DIAG_POP
} // namespace Nerdbank::Streams
