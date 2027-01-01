#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53452_METHOD_511962_OFFSET UNITYSDK_OFFSET(0x162A0AF0)
#define TYPE_53452_METHOD_511963_OFFSET UNITYSDK_OFFSET(0x162A08A0)
#define TYPE_53452_METHOD_511964_OFFSET UNITYSDK_OFFSET(0x162A04A0)

namespace offsets {
struct Type_53452_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53452u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511962 = 0x162A0AF0u;
    static constexpr ::std::uintptr_t kRva_Method_511963 = 0x162A08A0u;
    static constexpr ::std::uintptr_t kRva_Method_511964 = 0x162A04A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53452_TypeDefinitionIndex = 53452u;
#pragma pack(push, 1)
class Type_53452 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511962 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511962 { static constexpr ::std::uintptr_t rva = 0x162A0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511962"; using Fn = Fn_Method_511962; };
    ::System::Void Method_511962(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53452_METHOD_511962_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53452_METHOD_511962_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511963 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511963 { static constexpr ::std::uintptr_t rva = 0x162A08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511963"; using Fn = Fn_Method_511963; };
    static ::System::Void Method_511963(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53452_METHOD_511963_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53452_METHOD_511963_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511964 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511964 { static constexpr ::std::uintptr_t rva = 0x162A04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511964"; using Fn = Fn_Method_511964; };
    static ::System::Int32 Method_511964(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53452_METHOD_511964_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53452_METHOD_511964_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53452) == 0x10, "Type_53452 size mismatch");
UNITYSDK_DIAG_POP
