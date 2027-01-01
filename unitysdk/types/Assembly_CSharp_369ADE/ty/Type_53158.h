#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53158_METHOD_511080_OFFSET UNITYSDK_OFFSET(0x1622C100)
#define TYPE_53158_METHOD_511081_OFFSET UNITYSDK_OFFSET(0x1622BED0)
#define TYPE_53158_METHOD_511082_OFFSET UNITYSDK_OFFSET(0x1622BAD0)

namespace offsets {
struct Type_53158_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53158u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511080 = 0x1622C100u;
    static constexpr ::std::uintptr_t kRva_Method_511081 = 0x1622BED0u;
    static constexpr ::std::uintptr_t kRva_Method_511082 = 0x1622BAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53158_TypeDefinitionIndex = 53158u;
#pragma pack(push, 1)
class Type_53158 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511080 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511080 { static constexpr ::std::uintptr_t rva = 0x1622C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511080"; using Fn = Fn_Method_511080; };
    ::System::Void Method_511080(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53158_METHOD_511080_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53158_METHOD_511080_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511081 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511081 { static constexpr ::std::uintptr_t rva = 0x1622BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511081"; using Fn = Fn_Method_511081; };
    static ::System::Void Method_511081(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53158_METHOD_511081_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53158_METHOD_511081_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511082 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511082 { static constexpr ::std::uintptr_t rva = 0x1622BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511082"; using Fn = Fn_Method_511082; };
    static ::System::Int32 Method_511082(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53158_METHOD_511082_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53158_METHOD_511082_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53158) == 0x10, "Type_53158 size mismatch");
UNITYSDK_DIAG_POP
