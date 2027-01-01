#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52962_METHOD_510489_OFFSET UNITYSDK_OFFSET(0x161DDC00)
#define TYPE_52962_METHOD_510490_OFFSET UNITYSDK_OFFSET(0x161DD9D0)
#define TYPE_52962_METHOD_510491_OFFSET UNITYSDK_OFFSET(0x161DD5D0)

namespace offsets {
struct Type_52962_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52962u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510489 = 0x161DDC00u;
    static constexpr ::std::uintptr_t kRva_Method_510490 = 0x161DD9D0u;
    static constexpr ::std::uintptr_t kRva_Method_510491 = 0x161DD5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52962_TypeDefinitionIndex = 52962u;
#pragma pack(push, 1)
class Type_52962 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510489 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510489 { static constexpr ::std::uintptr_t rva = 0x161DDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510489"; using Fn = Fn_Method_510489; };
    ::System::Void Method_510489(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52962_METHOD_510489_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52962_METHOD_510489_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510490 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510490 { static constexpr ::std::uintptr_t rva = 0x161DD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510490"; using Fn = Fn_Method_510490; };
    static ::System::Void Method_510490(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52962_METHOD_510490_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52962_METHOD_510490_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510491 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510491 { static constexpr ::std::uintptr_t rva = 0x161DD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510491"; using Fn = Fn_Method_510491; };
    static ::System::Int32 Method_510491(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52962_METHOD_510491_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52962_METHOD_510491_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52962) == 0x10, "Type_52962 size mismatch");
UNITYSDK_DIAG_POP
