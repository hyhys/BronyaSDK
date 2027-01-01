#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53426_METHOD_511884_OFFSET UNITYSDK_OFFSET(0x162965B0)
#define TYPE_53426_METHOD_511885_OFFSET UNITYSDK_OFFSET(0x16296380)
#define TYPE_53426_METHOD_511886_OFFSET UNITYSDK_OFFSET(0x16295F80)

namespace offsets {
struct Type_53426_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511884 = 0x162965B0u;
    static constexpr ::std::uintptr_t kRva_Method_511885 = 0x16296380u;
    static constexpr ::std::uintptr_t kRva_Method_511886 = 0x16295F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53426_TypeDefinitionIndex = 53426u;
#pragma pack(push, 1)
class Type_53426 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511884 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511884 { static constexpr ::std::uintptr_t rva = 0x162965B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511884"; using Fn = Fn_Method_511884; };
    ::System::Void Method_511884(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53426_METHOD_511884_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53426_METHOD_511884_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511885 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511885 { static constexpr ::std::uintptr_t rva = 0x16296380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511885"; using Fn = Fn_Method_511885; };
    static ::System::Void Method_511885(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53426_METHOD_511885_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53426_METHOD_511885_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511886 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511886 { static constexpr ::std::uintptr_t rva = 0x16295F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511886"; using Fn = Fn_Method_511886; };
    static ::System::Int32 Method_511886(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53426_METHOD_511886_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53426_METHOD_511886_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53426) == 0x10, "Type_53426 size mismatch");
UNITYSDK_DIAG_POP
