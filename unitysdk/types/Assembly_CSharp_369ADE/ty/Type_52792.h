#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52792_METHOD_509934_OFFSET UNITYSDK_OFFSET(0x1618B820)
#define TYPE_52792_METHOD_509935_OFFSET UNITYSDK_OFFSET(0x1618B5D0)
#define TYPE_52792_METHOD_509936_OFFSET UNITYSDK_OFFSET(0x1618B1D0)

namespace offsets {
struct Type_52792_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52792u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509934 = 0x1618B820u;
    static constexpr ::std::uintptr_t kRva_Method_509935 = 0x1618B5D0u;
    static constexpr ::std::uintptr_t kRva_Method_509936 = 0x1618B1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52792_TypeDefinitionIndex = 52792u;
#pragma pack(push, 1)
class Type_52792 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509934 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509934 { static constexpr ::std::uintptr_t rva = 0x1618B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509934"; using Fn = Fn_Method_509934; };
    ::System::Void Method_509934(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52792_METHOD_509934_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52792_METHOD_509934_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509935 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509935 { static constexpr ::std::uintptr_t rva = 0x1618B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509935"; using Fn = Fn_Method_509935; };
    static ::System::Void Method_509935(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52792_METHOD_509935_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52792_METHOD_509935_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509936 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509936 { static constexpr ::std::uintptr_t rva = 0x1618B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509936"; using Fn = Fn_Method_509936; };
    static ::System::Int32 Method_509936(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52792_METHOD_509936_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52792_METHOD_509936_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52792) == 0x10, "Type_52792 size mismatch");
UNITYSDK_DIAG_POP
