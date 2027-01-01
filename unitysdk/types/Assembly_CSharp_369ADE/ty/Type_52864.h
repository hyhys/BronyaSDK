#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52864_METHOD_510150_OFFSET UNITYSDK_OFFSET(0x161A8040)
#define TYPE_52864_METHOD_510151_OFFSET UNITYSDK_OFFSET(0x161A7DF0)
#define TYPE_52864_METHOD_510152_OFFSET UNITYSDK_OFFSET(0x161A79F0)

namespace offsets {
struct Type_52864_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510150 = 0x161A8040u;
    static constexpr ::std::uintptr_t kRva_Method_510151 = 0x161A7DF0u;
    static constexpr ::std::uintptr_t kRva_Method_510152 = 0x161A79F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52864_TypeDefinitionIndex = 52864u;
#pragma pack(push, 1)
class Type_52864 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510150 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510150 { static constexpr ::std::uintptr_t rva = 0x161A8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510150"; using Fn = Fn_Method_510150; };
    ::System::Void Method_510150(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52864_METHOD_510150_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52864_METHOD_510150_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510151 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510151 { static constexpr ::std::uintptr_t rva = 0x161A7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510151"; using Fn = Fn_Method_510151; };
    static ::System::Void Method_510151(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52864_METHOD_510151_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52864_METHOD_510151_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510152 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510152 { static constexpr ::std::uintptr_t rva = 0x161A79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510152"; using Fn = Fn_Method_510152; };
    static ::System::Int32 Method_510152(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52864_METHOD_510152_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52864_METHOD_510152_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52864) == 0x10, "Type_52864 size mismatch");
UNITYSDK_DIAG_POP
