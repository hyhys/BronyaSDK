#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53213_METHOD_511245_OFFSET UNITYSDK_OFFSET(0x16241D50)
#define TYPE_53213_METHOD_511246_OFFSET UNITYSDK_OFFSET(0x16241B00)
#define TYPE_53213_METHOD_511247_OFFSET UNITYSDK_OFFSET(0x16241700)

namespace offsets {
struct Type_53213_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511245 = 0x16241D50u;
    static constexpr ::std::uintptr_t kRva_Method_511246 = 0x16241B00u;
    static constexpr ::std::uintptr_t kRva_Method_511247 = 0x16241700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53213_TypeDefinitionIndex = 53213u;
#pragma pack(push, 1)
class Type_53213 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511245 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511245 { static constexpr ::std::uintptr_t rva = 0x16241D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511245"; using Fn = Fn_Method_511245; };
    ::System::Void Method_511245(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53213_METHOD_511245_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53213_METHOD_511245_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511246 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511246 { static constexpr ::std::uintptr_t rva = 0x16241B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511246"; using Fn = Fn_Method_511246; };
    static ::System::Void Method_511246(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53213_METHOD_511246_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53213_METHOD_511246_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511247 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511247 { static constexpr ::std::uintptr_t rva = 0x16241700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511247"; using Fn = Fn_Method_511247; };
    static ::System::Int32 Method_511247(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53213_METHOD_511247_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53213_METHOD_511247_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53213) == 0x10, "Type_53213 size mismatch");
UNITYSDK_DIAG_POP
