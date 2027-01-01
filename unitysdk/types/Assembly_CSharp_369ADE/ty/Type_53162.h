#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53162_METHOD_511092_OFFSET UNITYSDK_OFFSET(0x1622DA40)
#define TYPE_53162_METHOD_511093_OFFSET UNITYSDK_OFFSET(0x1622D7F0)
#define TYPE_53162_METHOD_511094_OFFSET UNITYSDK_OFFSET(0x1622D3F0)

namespace offsets {
struct Type_53162_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53162u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511092 = 0x1622DA40u;
    static constexpr ::std::uintptr_t kRva_Method_511093 = 0x1622D7F0u;
    static constexpr ::std::uintptr_t kRva_Method_511094 = 0x1622D3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53162_TypeDefinitionIndex = 53162u;
#pragma pack(push, 1)
class Type_53162 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511092 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511092 { static constexpr ::std::uintptr_t rva = 0x1622DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511092"; using Fn = Fn_Method_511092; };
    ::System::Void Method_511092(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53162_METHOD_511092_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53162_METHOD_511092_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511093 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511093 { static constexpr ::std::uintptr_t rva = 0x1622D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511093"; using Fn = Fn_Method_511093; };
    static ::System::Void Method_511093(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53162_METHOD_511093_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53162_METHOD_511093_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511094 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511094 { static constexpr ::std::uintptr_t rva = 0x1622D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511094"; using Fn = Fn_Method_511094; };
    static ::System::Int32 Method_511094(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53162_METHOD_511094_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53162_METHOD_511094_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53162) == 0x10, "Type_53162 size mismatch");
UNITYSDK_DIAG_POP
