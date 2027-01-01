#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52545_METHOD_422116_OFFSET UNITYSDK_OFFSET(0xBFE2510)
#define TYPE_52545_METHOD_422117_OFFSET UNITYSDK_OFFSET(0xBFE2280)
#define TYPE_52545_METHOD_422118_OFFSET UNITYSDK_OFFSET(0xBFE1E50)

namespace offsets {
struct Type_52545_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422116 = 0xBFE2510u;
    static constexpr ::std::uintptr_t kRva_Method_422117 = 0xBFE2280u;
    static constexpr ::std::uintptr_t kRva_Method_422118 = 0xBFE1E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52545_TypeDefinitionIndex = 52545u;
#pragma pack(push, 1)
class Type_52545 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422116 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422116 { static constexpr ::std::uintptr_t rva = 0xBFE2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422116"; using Fn = Fn_Method_422116; };
    ::System::Void Method_422116(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52545_METHOD_422116_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52545_METHOD_422116_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422117 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422117 { static constexpr ::std::uintptr_t rva = 0xBFE2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422117"; using Fn = Fn_Method_422117; };
    static ::System::Void Method_422117(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52545_METHOD_422117_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52545_METHOD_422117_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422118 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422118 { static constexpr ::std::uintptr_t rva = 0xBFE1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422118"; using Fn = Fn_Method_422118; };
    static ::System::Int32 Method_422118(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52545_METHOD_422118_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52545_METHOD_422118_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52545) == 0x10, "Type_52545 size mismatch");
UNITYSDK_DIAG_POP
