#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52443_METHOD_380078_OFFSET UNITYSDK_OFFSET(0xFEE6F50)
#define TYPE_52443_METHOD_380079_OFFSET UNITYSDK_OFFSET(0xFEE6D20)
#define TYPE_52443_METHOD_380080_OFFSET UNITYSDK_OFFSET(0xFEE6920)

namespace offsets {
struct Type_52443_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52443u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_380078 = 0xFEE6F50u;
    static constexpr ::std::uintptr_t kRva_Method_380079 = 0xFEE6D20u;
    static constexpr ::std::uintptr_t kRva_Method_380080 = 0xFEE6920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52443_TypeDefinitionIndex = 52443u;
#pragma pack(push, 1)
class Type_52443 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_380078 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_380078 { static constexpr ::std::uintptr_t rva = 0xFEE6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_380078"; using Fn = Fn_Method_380078; };
    ::System::Void Method_380078(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52443_METHOD_380078_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52443_METHOD_380078_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_380079 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_380079 { static constexpr ::std::uintptr_t rva = 0xFEE6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_380079"; using Fn = Fn_Method_380079; };
    static ::System::Void Method_380079(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52443_METHOD_380079_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52443_METHOD_380079_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_380080 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_380080 { static constexpr ::std::uintptr_t rva = 0xFEE6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_380080"; using Fn = Fn_Method_380080; };
    static ::System::Int32 Method_380080(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52443_METHOD_380080_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52443_METHOD_380080_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52443) == 0x10, "Type_52443 size mismatch");
UNITYSDK_DIAG_POP
