#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53464_METHOD_511998_OFFSET UNITYSDK_OFFSET(0x162A5710)
#define TYPE_53464_METHOD_511999_OFFSET UNITYSDK_OFFSET(0x162A54E0)
#define TYPE_53464_METHOD_512000_OFFSET UNITYSDK_OFFSET(0x162A50E0)

namespace offsets {
struct Type_53464_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53464u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511998 = 0x162A5710u;
    static constexpr ::std::uintptr_t kRva_Method_511999 = 0x162A54E0u;
    static constexpr ::std::uintptr_t kRva_Method_512000 = 0x162A50E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53464_TypeDefinitionIndex = 53464u;
#pragma pack(push, 1)
class Type_53464 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511998 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511998 { static constexpr ::std::uintptr_t rva = 0x162A5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511998"; using Fn = Fn_Method_511998; };
    ::System::Void Method_511998(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53464_METHOD_511998_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53464_METHOD_511998_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511999 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511999 { static constexpr ::std::uintptr_t rva = 0x162A54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511999"; using Fn = Fn_Method_511999; };
    static ::System::Void Method_511999(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53464_METHOD_511999_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53464_METHOD_511999_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512000 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512000 { static constexpr ::std::uintptr_t rva = 0x162A50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512000"; using Fn = Fn_Method_512000; };
    static ::System::Int32 Method_512000(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53464_METHOD_512000_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53464_METHOD_512000_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53464) == 0x10, "Type_53464 size mismatch");
UNITYSDK_DIAG_POP
