#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52780_METHOD_509898_OFFSET UNITYSDK_OFFSET(0x16186C00)
#define TYPE_52780_METHOD_509899_OFFSET UNITYSDK_OFFSET(0x161869D0)
#define TYPE_52780_METHOD_509900_OFFSET UNITYSDK_OFFSET(0x161865D0)

namespace offsets {
struct Type_52780_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52780u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509898 = 0x16186C00u;
    static constexpr ::std::uintptr_t kRva_Method_509899 = 0x161869D0u;
    static constexpr ::std::uintptr_t kRva_Method_509900 = 0x161865D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52780_TypeDefinitionIndex = 52780u;
#pragma pack(push, 1)
class Type_52780 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509898 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509898 { static constexpr ::std::uintptr_t rva = 0x16186C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509898"; using Fn = Fn_Method_509898; };
    ::System::Void Method_509898(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52780_METHOD_509898_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52780_METHOD_509898_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509899 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509899 { static constexpr ::std::uintptr_t rva = 0x161869D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509899"; using Fn = Fn_Method_509899; };
    static ::System::Void Method_509899(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52780_METHOD_509899_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52780_METHOD_509899_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509900 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509900 { static constexpr ::std::uintptr_t rva = 0x161865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509900"; using Fn = Fn_Method_509900; };
    static ::System::Int32 Method_509900(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52780_METHOD_509900_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52780_METHOD_509900_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52780) == 0x10, "Type_52780 size mismatch");
UNITYSDK_DIAG_POP
