#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53289_METHOD_511473_OFFSET UNITYSDK_OFFSET(0x1625FEF0)
#define TYPE_53289_METHOD_511474_OFFSET UNITYSDK_OFFSET(0x1625FCA0)
#define TYPE_53289_METHOD_511475_OFFSET UNITYSDK_OFFSET(0x1625F8A0)

namespace offsets {
struct Type_53289_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511473 = 0x1625FEF0u;
    static constexpr ::std::uintptr_t kRva_Method_511474 = 0x1625FCA0u;
    static constexpr ::std::uintptr_t kRva_Method_511475 = 0x1625F8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53289_TypeDefinitionIndex = 53289u;
#pragma pack(push, 1)
class Type_53289 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511473 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511473 { static constexpr ::std::uintptr_t rva = 0x1625FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511473"; using Fn = Fn_Method_511473; };
    ::System::Void Method_511473(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53289_METHOD_511473_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53289_METHOD_511473_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511474 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511474 { static constexpr ::std::uintptr_t rva = 0x1625FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511474"; using Fn = Fn_Method_511474; };
    static ::System::Void Method_511474(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53289_METHOD_511474_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53289_METHOD_511474_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511475 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511475 { static constexpr ::std::uintptr_t rva = 0x1625F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511475"; using Fn = Fn_Method_511475; };
    static ::System::Int32 Method_511475(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53289_METHOD_511475_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53289_METHOD_511475_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53289) == 0x10, "Type_53289 size mismatch");
UNITYSDK_DIAG_POP
