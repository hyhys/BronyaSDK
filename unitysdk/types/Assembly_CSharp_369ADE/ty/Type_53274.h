#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53274_METHOD_511428_OFFSET UNITYSDK_OFFSET(0x1625A050)
#define TYPE_53274_METHOD_511429_OFFSET UNITYSDK_OFFSET(0x16259E00)
#define TYPE_53274_METHOD_511430_OFFSET UNITYSDK_OFFSET(0x16259A00)

namespace offsets {
struct Type_53274_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511428 = 0x1625A050u;
    static constexpr ::std::uintptr_t kRva_Method_511429 = 0x16259E00u;
    static constexpr ::std::uintptr_t kRva_Method_511430 = 0x16259A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53274_TypeDefinitionIndex = 53274u;
#pragma pack(push, 1)
class Type_53274 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511428 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511428 { static constexpr ::std::uintptr_t rva = 0x1625A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511428"; using Fn = Fn_Method_511428; };
    ::System::Void Method_511428(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53274_METHOD_511428_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53274_METHOD_511428_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511429 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511429 { static constexpr ::std::uintptr_t rva = 0x16259E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511429"; using Fn = Fn_Method_511429; };
    static ::System::Void Method_511429(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53274_METHOD_511429_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53274_METHOD_511429_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511430 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511430 { static constexpr ::std::uintptr_t rva = 0x16259A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511430"; using Fn = Fn_Method_511430; };
    static ::System::Int32 Method_511430(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53274_METHOD_511430_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53274_METHOD_511430_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53274) == 0x10, "Type_53274 size mismatch");
UNITYSDK_DIAG_POP
