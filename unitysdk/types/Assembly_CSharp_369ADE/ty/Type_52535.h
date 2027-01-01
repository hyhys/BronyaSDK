#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52535_METHOD_422086_OFFSET UNITYSDK_OFFSET(0xC194240)
#define TYPE_52535_METHOD_422087_OFFSET UNITYSDK_OFFSET(0xC193FB0)
#define TYPE_52535_METHOD_422088_OFFSET UNITYSDK_OFFSET(0xC193B80)

namespace offsets {
struct Type_52535_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52535u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422086 = 0xC194240u;
    static constexpr ::std::uintptr_t kRva_Method_422087 = 0xC193FB0u;
    static constexpr ::std::uintptr_t kRva_Method_422088 = 0xC193B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52535_TypeDefinitionIndex = 52535u;
#pragma pack(push, 1)
class Type_52535 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422086 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422086 { static constexpr ::std::uintptr_t rva = 0xC194240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422086"; using Fn = Fn_Method_422086; };
    ::System::Void Method_422086(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52535_METHOD_422086_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52535_METHOD_422086_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422087 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422087 { static constexpr ::std::uintptr_t rva = 0xC193FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422087"; using Fn = Fn_Method_422087; };
    static ::System::Void Method_422087(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52535_METHOD_422087_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52535_METHOD_422087_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422088 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422088 { static constexpr ::std::uintptr_t rva = 0xC193B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422088"; using Fn = Fn_Method_422088; };
    static ::System::Int32 Method_422088(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52535_METHOD_422088_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52535_METHOD_422088_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52535) == 0x10, "Type_52535 size mismatch");
UNITYSDK_DIAG_POP
