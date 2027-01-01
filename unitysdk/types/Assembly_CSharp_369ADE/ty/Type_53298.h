#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53298_METHOD_511500_OFFSET UNITYSDK_OFFSET(0x16263830)
#define TYPE_53298_METHOD_511501_OFFSET UNITYSDK_OFFSET(0x162635E0)
#define TYPE_53298_METHOD_511502_OFFSET UNITYSDK_OFFSET(0x162631E0)

namespace offsets {
struct Type_53298_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511500 = 0x16263830u;
    static constexpr ::std::uintptr_t kRva_Method_511501 = 0x162635E0u;
    static constexpr ::std::uintptr_t kRva_Method_511502 = 0x162631E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53298_TypeDefinitionIndex = 53298u;
#pragma pack(push, 1)
class Type_53298 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511500 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511500 { static constexpr ::std::uintptr_t rva = 0x16263830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511500"; using Fn = Fn_Method_511500; };
    ::System::Void Method_511500(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53298_METHOD_511500_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53298_METHOD_511500_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511501 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511501 { static constexpr ::std::uintptr_t rva = 0x162635E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511501"; using Fn = Fn_Method_511501; };
    static ::System::Void Method_511501(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53298_METHOD_511501_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53298_METHOD_511501_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511502 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511502 { static constexpr ::std::uintptr_t rva = 0x162631E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511502"; using Fn = Fn_Method_511502; };
    static ::System::Int32 Method_511502(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53298_METHOD_511502_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53298_METHOD_511502_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53298) == 0x10, "Type_53298 size mismatch");
UNITYSDK_DIAG_POP
