#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53346_METHOD_511644_OFFSET UNITYSDK_OFFSET(0x162769B0)
#define TYPE_53346_METHOD_511645_OFFSET UNITYSDK_OFFSET(0x16276760)
#define TYPE_53346_METHOD_511646_OFFSET UNITYSDK_OFFSET(0x16276360)

namespace offsets {
struct Type_53346_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53346u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511644 = 0x162769B0u;
    static constexpr ::std::uintptr_t kRva_Method_511645 = 0x16276760u;
    static constexpr ::std::uintptr_t kRva_Method_511646 = 0x16276360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53346_TypeDefinitionIndex = 53346u;
#pragma pack(push, 1)
class Type_53346 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511644 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511644 { static constexpr ::std::uintptr_t rva = 0x162769B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511644"; using Fn = Fn_Method_511644; };
    ::System::Void Method_511644(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53346_METHOD_511644_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53346_METHOD_511644_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511645 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511645 { static constexpr ::std::uintptr_t rva = 0x16276760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511645"; using Fn = Fn_Method_511645; };
    static ::System::Void Method_511645(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53346_METHOD_511645_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53346_METHOD_511645_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511646 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511646 { static constexpr ::std::uintptr_t rva = 0x16276360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511646"; using Fn = Fn_Method_511646; };
    static ::System::Int32 Method_511646(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53346_METHOD_511646_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53346_METHOD_511646_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53346) == 0x10, "Type_53346 size mismatch");
UNITYSDK_DIAG_POP
