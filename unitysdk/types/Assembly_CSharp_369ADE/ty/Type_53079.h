#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53079_METHOD_510840_OFFSET UNITYSDK_OFFSET(0x1620BCE0)
#define TYPE_53079_METHOD_510841_OFFSET UNITYSDK_OFFSET(0x1620BAB0)
#define TYPE_53079_METHOD_510842_OFFSET UNITYSDK_OFFSET(0x1620B6B0)

namespace offsets {
struct Type_53079_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510840 = 0x1620BCE0u;
    static constexpr ::std::uintptr_t kRva_Method_510841 = 0x1620BAB0u;
    static constexpr ::std::uintptr_t kRva_Method_510842 = 0x1620B6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53079_TypeDefinitionIndex = 53079u;
#pragma pack(push, 1)
class Type_53079 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510840 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510840 { static constexpr ::std::uintptr_t rva = 0x1620BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510840"; using Fn = Fn_Method_510840; };
    ::System::Void Method_510840(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53079_METHOD_510840_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53079_METHOD_510840_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510841 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510841 { static constexpr ::std::uintptr_t rva = 0x1620BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510841"; using Fn = Fn_Method_510841; };
    static ::System::Void Method_510841(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53079_METHOD_510841_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53079_METHOD_510841_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510842 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510842 { static constexpr ::std::uintptr_t rva = 0x1620B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510842"; using Fn = Fn_Method_510842; };
    static ::System::Int32 Method_510842(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53079_METHOD_510842_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53079_METHOD_510842_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53079) == 0x10, "Type_53079 size mismatch");
UNITYSDK_DIAG_POP
