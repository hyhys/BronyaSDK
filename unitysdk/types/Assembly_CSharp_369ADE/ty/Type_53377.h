#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53377_METHOD_511737_OFFSET UNITYSDK_OFFSET(0x16282E30)
#define TYPE_53377_METHOD_511738_OFFSET UNITYSDK_OFFSET(0x16282BE0)
#define TYPE_53377_METHOD_511739_OFFSET UNITYSDK_OFFSET(0x162827E0)

namespace offsets {
struct Type_53377_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53377u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511737 = 0x16282E30u;
    static constexpr ::std::uintptr_t kRva_Method_511738 = 0x16282BE0u;
    static constexpr ::std::uintptr_t kRva_Method_511739 = 0x162827E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53377_TypeDefinitionIndex = 53377u;
#pragma pack(push, 1)
class Type_53377 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511737 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511737 { static constexpr ::std::uintptr_t rva = 0x16282E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511737"; using Fn = Fn_Method_511737; };
    ::System::Void Method_511737(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53377_METHOD_511737_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53377_METHOD_511737_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511738 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511738 { static constexpr ::std::uintptr_t rva = 0x16282BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511738"; using Fn = Fn_Method_511738; };
    static ::System::Void Method_511738(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53377_METHOD_511738_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53377_METHOD_511738_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511739 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511739 { static constexpr ::std::uintptr_t rva = 0x162827E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511739"; using Fn = Fn_Method_511739; };
    static ::System::Int32 Method_511739(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53377_METHOD_511739_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53377_METHOD_511739_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53377) == 0x10, "Type_53377 size mismatch");
UNITYSDK_DIAG_POP
