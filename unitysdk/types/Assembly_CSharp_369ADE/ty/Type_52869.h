#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52869_METHOD_510165_OFFSET UNITYSDK_OFFSET(0x161AA020)
#define TYPE_52869_METHOD_510166_OFFSET UNITYSDK_OFFSET(0x161A9DD0)
#define TYPE_52869_METHOD_510167_OFFSET UNITYSDK_OFFSET(0x161A99D0)

namespace offsets {
struct Type_52869_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52869u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510165 = 0x161AA020u;
    static constexpr ::std::uintptr_t kRva_Method_510166 = 0x161A9DD0u;
    static constexpr ::std::uintptr_t kRva_Method_510167 = 0x161A99D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52869_TypeDefinitionIndex = 52869u;
#pragma pack(push, 1)
class Type_52869 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510165 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510165 { static constexpr ::std::uintptr_t rva = 0x161AA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510165"; using Fn = Fn_Method_510165; };
    ::System::Void Method_510165(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52869_METHOD_510165_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52869_METHOD_510165_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510166 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510166 { static constexpr ::std::uintptr_t rva = 0x161A9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510166"; using Fn = Fn_Method_510166; };
    static ::System::Void Method_510166(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52869_METHOD_510166_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52869_METHOD_510166_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510167 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510167 { static constexpr ::std::uintptr_t rva = 0x161A99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510167"; using Fn = Fn_Method_510167; };
    static ::System::Int32 Method_510167(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52869_METHOD_510167_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52869_METHOD_510167_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52869) == 0x10, "Type_52869 size mismatch");
UNITYSDK_DIAG_POP
