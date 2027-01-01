#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53050_METHOD_510753_OFFSET UNITYSDK_OFFSET(0x16200B00)
#define TYPE_53050_METHOD_510754_OFFSET UNITYSDK_OFFSET(0x162008B0)
#define TYPE_53050_METHOD_510755_OFFSET UNITYSDK_OFFSET(0x162004B0)

namespace offsets {
struct Type_53050_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53050u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510753 = 0x16200B00u;
    static constexpr ::std::uintptr_t kRva_Method_510754 = 0x162008B0u;
    static constexpr ::std::uintptr_t kRva_Method_510755 = 0x162004B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53050_TypeDefinitionIndex = 53050u;
#pragma pack(push, 1)
class Type_53050 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510753 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510753 { static constexpr ::std::uintptr_t rva = 0x16200B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510753"; using Fn = Fn_Method_510753; };
    ::System::Void Method_510753(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53050_METHOD_510753_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53050_METHOD_510753_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510754 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510754 { static constexpr ::std::uintptr_t rva = 0x162008B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510754"; using Fn = Fn_Method_510754; };
    static ::System::Void Method_510754(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53050_METHOD_510754_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53050_METHOD_510754_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510755 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510755 { static constexpr ::std::uintptr_t rva = 0x162004B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510755"; using Fn = Fn_Method_510755; };
    static ::System::Int32 Method_510755(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53050_METHOD_510755_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53050_METHOD_510755_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53050) == 0x10, "Type_53050 size mismatch");
UNITYSDK_DIAG_POP
