#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53641_METHOD_512529_OFFSET UNITYSDK_OFFSET(0x1632F9B0)
#define TYPE_53641_METHOD_512530_OFFSET UNITYSDK_OFFSET(0x1632F760)
#define TYPE_53641_METHOD_512531_OFFSET UNITYSDK_OFFSET(0x1632F360)

namespace offsets {
struct Type_53641_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53641u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512529 = 0x1632F9B0u;
    static constexpr ::std::uintptr_t kRva_Method_512530 = 0x1632F760u;
    static constexpr ::std::uintptr_t kRva_Method_512531 = 0x1632F360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53641_TypeDefinitionIndex = 53641u;
#pragma pack(push, 1)
class Type_53641 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512529 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512529 { static constexpr ::std::uintptr_t rva = 0x1632F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512529"; using Fn = Fn_Method_512529; };
    ::System::Void Method_512529(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53641_METHOD_512529_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53641_METHOD_512529_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512530 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512530 { static constexpr ::std::uintptr_t rva = 0x1632F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512530"; using Fn = Fn_Method_512530; };
    static ::System::Void Method_512530(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53641_METHOD_512530_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53641_METHOD_512530_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512531 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512531 { static constexpr ::std::uintptr_t rva = 0x1632F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512531"; using Fn = Fn_Method_512531; };
    static ::System::Int32 Method_512531(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53641_METHOD_512531_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53641_METHOD_512531_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53641) == 0x10, "Type_53641 size mismatch");
UNITYSDK_DIAG_POP
