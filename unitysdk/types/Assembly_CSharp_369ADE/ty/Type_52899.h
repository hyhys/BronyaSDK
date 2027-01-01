#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52899_METHOD_510255_OFFSET UNITYSDK_OFFSET(0x161B5F20)
#define TYPE_52899_METHOD_510256_OFFSET UNITYSDK_OFFSET(0x161B5CD0)
#define TYPE_52899_METHOD_510257_OFFSET UNITYSDK_OFFSET(0x161B58D0)

namespace offsets {
struct Type_52899_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52899u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510255 = 0x161B5F20u;
    static constexpr ::std::uintptr_t kRva_Method_510256 = 0x161B5CD0u;
    static constexpr ::std::uintptr_t kRva_Method_510257 = 0x161B58D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52899_TypeDefinitionIndex = 52899u;
#pragma pack(push, 1)
class Type_52899 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510255 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510255 { static constexpr ::std::uintptr_t rva = 0x161B5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510255"; using Fn = Fn_Method_510255; };
    ::System::Void Method_510255(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52899_METHOD_510255_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52899_METHOD_510255_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510256 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510256 { static constexpr ::std::uintptr_t rva = 0x161B5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510256"; using Fn = Fn_Method_510256; };
    static ::System::Void Method_510256(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52899_METHOD_510256_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52899_METHOD_510256_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510257 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510257 { static constexpr ::std::uintptr_t rva = 0x161B58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510257"; using Fn = Fn_Method_510257; };
    static ::System::Int32 Method_510257(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52899_METHOD_510257_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52899_METHOD_510257_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52899) == 0x10, "Type_52899 size mismatch");
UNITYSDK_DIAG_POP
