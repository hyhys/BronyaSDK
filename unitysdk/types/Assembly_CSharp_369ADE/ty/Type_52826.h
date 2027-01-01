#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52826_METHOD_510036_OFFSET UNITYSDK_OFFSET(0x16198F00)
#define TYPE_52826_METHOD_510037_OFFSET UNITYSDK_OFFSET(0x16198CD0)
#define TYPE_52826_METHOD_510038_OFFSET UNITYSDK_OFFSET(0x161988D0)

namespace offsets {
struct Type_52826_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52826u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510036 = 0x16198F00u;
    static constexpr ::std::uintptr_t kRva_Method_510037 = 0x16198CD0u;
    static constexpr ::std::uintptr_t kRva_Method_510038 = 0x161988D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52826_TypeDefinitionIndex = 52826u;
#pragma pack(push, 1)
class Type_52826 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510036 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510036 { static constexpr ::std::uintptr_t rva = 0x16198F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510036"; using Fn = Fn_Method_510036; };
    ::System::Void Method_510036(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52826_METHOD_510036_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52826_METHOD_510036_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510037 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510037 { static constexpr ::std::uintptr_t rva = 0x16198CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510037"; using Fn = Fn_Method_510037; };
    static ::System::Void Method_510037(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52826_METHOD_510037_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52826_METHOD_510037_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510038 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510038 { static constexpr ::std::uintptr_t rva = 0x161988D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510038"; using Fn = Fn_Method_510038; };
    static ::System::Int32 Method_510038(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52826_METHOD_510038_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52826_METHOD_510038_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52826) == 0x10, "Type_52826 size mismatch");
UNITYSDK_DIAG_POP
