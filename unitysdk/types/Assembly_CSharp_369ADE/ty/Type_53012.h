#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53012_METHOD_510639_OFFSET UNITYSDK_OFFSET(0x161F1A00)
#define TYPE_53012_METHOD_510640_OFFSET UNITYSDK_OFFSET(0x161F17B0)
#define TYPE_53012_METHOD_510641_OFFSET UNITYSDK_OFFSET(0x161F13B0)

namespace offsets {
struct Type_53012_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510639 = 0x161F1A00u;
    static constexpr ::std::uintptr_t kRva_Method_510640 = 0x161F17B0u;
    static constexpr ::std::uintptr_t kRva_Method_510641 = 0x161F13B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53012_TypeDefinitionIndex = 53012u;
#pragma pack(push, 1)
class Type_53012 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510639 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510639 { static constexpr ::std::uintptr_t rva = 0x161F1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510639"; using Fn = Fn_Method_510639; };
    ::System::Void Method_510639(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53012_METHOD_510639_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53012_METHOD_510639_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510640 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510640 { static constexpr ::std::uintptr_t rva = 0x161F17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510640"; using Fn = Fn_Method_510640; };
    static ::System::Void Method_510640(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53012_METHOD_510640_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53012_METHOD_510640_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510641 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510641 { static constexpr ::std::uintptr_t rva = 0x161F13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510641"; using Fn = Fn_Method_510641; };
    static ::System::Int32 Method_510641(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53012_METHOD_510641_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53012_METHOD_510641_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53012) == 0x10, "Type_53012 size mismatch");
UNITYSDK_DIAG_POP
