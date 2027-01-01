#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53175_METHOD_511131_OFFSET UNITYSDK_OFFSET(0x16232CE0)
#define TYPE_53175_METHOD_511132_OFFSET UNITYSDK_OFFSET(0x16232AB0)
#define TYPE_53175_METHOD_511133_OFFSET UNITYSDK_OFFSET(0x162326B0)

namespace offsets {
struct Type_53175_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511131 = 0x16232CE0u;
    static constexpr ::std::uintptr_t kRva_Method_511132 = 0x16232AB0u;
    static constexpr ::std::uintptr_t kRva_Method_511133 = 0x162326B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53175_TypeDefinitionIndex = 53175u;
#pragma pack(push, 1)
class Type_53175 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511131 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511131 { static constexpr ::std::uintptr_t rva = 0x16232CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511131"; using Fn = Fn_Method_511131; };
    ::System::Void Method_511131(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53175_METHOD_511131_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53175_METHOD_511131_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511132 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511132 { static constexpr ::std::uintptr_t rva = 0x16232AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511132"; using Fn = Fn_Method_511132; };
    static ::System::Void Method_511132(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53175_METHOD_511132_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53175_METHOD_511132_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511133 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511133 { static constexpr ::std::uintptr_t rva = 0x162326B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511133"; using Fn = Fn_Method_511133; };
    static ::System::Int32 Method_511133(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53175_METHOD_511133_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53175_METHOD_511133_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53175) == 0x10, "Type_53175 size mismatch");
UNITYSDK_DIAG_POP
