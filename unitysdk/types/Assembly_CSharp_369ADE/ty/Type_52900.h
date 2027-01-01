#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52900_METHOD_510258_OFFSET UNITYSDK_OFFSET(0x161B6580)
#define TYPE_52900_METHOD_510259_OFFSET UNITYSDK_OFFSET(0x161B6330)
#define TYPE_52900_METHOD_510260_OFFSET UNITYSDK_OFFSET(0x161B5F30)

namespace offsets {
struct Type_52900_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52900u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510258 = 0x161B6580u;
    static constexpr ::std::uintptr_t kRva_Method_510259 = 0x161B6330u;
    static constexpr ::std::uintptr_t kRva_Method_510260 = 0x161B5F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52900_TypeDefinitionIndex = 52900u;
#pragma pack(push, 1)
class Type_52900 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510258 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510258 { static constexpr ::std::uintptr_t rva = 0x161B6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510258"; using Fn = Fn_Method_510258; };
    ::System::Void Method_510258(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52900_METHOD_510258_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52900_METHOD_510258_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510259 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510259 { static constexpr ::std::uintptr_t rva = 0x161B6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510259"; using Fn = Fn_Method_510259; };
    static ::System::Void Method_510259(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52900_METHOD_510259_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52900_METHOD_510259_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510260 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510260 { static constexpr ::std::uintptr_t rva = 0x161B5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510260"; using Fn = Fn_Method_510260; };
    static ::System::Int32 Method_510260(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52900_METHOD_510260_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52900_METHOD_510260_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52900) == 0x10, "Type_52900 size mismatch");
UNITYSDK_DIAG_POP
