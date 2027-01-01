#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52913_METHOD_510297_OFFSET UNITYSDK_OFFSET(0x161BB820)
#define TYPE_52913_METHOD_510298_OFFSET UNITYSDK_OFFSET(0x161BB5D0)
#define TYPE_52913_METHOD_510299_OFFSET UNITYSDK_OFFSET(0x161BB1D0)

namespace offsets {
struct Type_52913_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52913u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510297 = 0x161BB820u;
    static constexpr ::std::uintptr_t kRva_Method_510298 = 0x161BB5D0u;
    static constexpr ::std::uintptr_t kRva_Method_510299 = 0x161BB1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52913_TypeDefinitionIndex = 52913u;
#pragma pack(push, 1)
class Type_52913 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510297 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510297 { static constexpr ::std::uintptr_t rva = 0x161BB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510297"; using Fn = Fn_Method_510297; };
    ::System::Void Method_510297(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52913_METHOD_510297_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52913_METHOD_510297_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510298 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510298 { static constexpr ::std::uintptr_t rva = 0x161BB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510298"; using Fn = Fn_Method_510298; };
    static ::System::Void Method_510298(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52913_METHOD_510298_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52913_METHOD_510298_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510299 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510299 { static constexpr ::std::uintptr_t rva = 0x161BB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510299"; using Fn = Fn_Method_510299; };
    static ::System::Int32 Method_510299(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52913_METHOD_510299_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52913_METHOD_510299_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52913) == 0x10, "Type_52913 size mismatch");
UNITYSDK_DIAG_POP
