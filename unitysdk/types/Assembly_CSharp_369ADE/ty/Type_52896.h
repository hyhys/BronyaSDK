#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52896_METHOD_510246_OFFSET UNITYSDK_OFFSET(0x161B4C00)
#define TYPE_52896_METHOD_510247_OFFSET UNITYSDK_OFFSET(0x161B49B0)
#define TYPE_52896_METHOD_510248_OFFSET UNITYSDK_OFFSET(0x161B45B0)

namespace offsets {
struct Type_52896_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52896u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510246 = 0x161B4C00u;
    static constexpr ::std::uintptr_t kRva_Method_510247 = 0x161B49B0u;
    static constexpr ::std::uintptr_t kRva_Method_510248 = 0x161B45B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52896_TypeDefinitionIndex = 52896u;
#pragma pack(push, 1)
class Type_52896 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510246 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510246 { static constexpr ::std::uintptr_t rva = 0x161B4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510246"; using Fn = Fn_Method_510246; };
    ::System::Void Method_510246(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52896_METHOD_510246_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52896_METHOD_510246_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510247 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510247 { static constexpr ::std::uintptr_t rva = 0x161B49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510247"; using Fn = Fn_Method_510247; };
    static ::System::Void Method_510247(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52896_METHOD_510247_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52896_METHOD_510247_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510248 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510248 { static constexpr ::std::uintptr_t rva = 0x161B45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510248"; using Fn = Fn_Method_510248; };
    static ::System::Int32 Method_510248(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52896_METHOD_510248_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52896_METHOD_510248_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52896) == 0x10, "Type_52896 size mismatch");
UNITYSDK_DIAG_POP
