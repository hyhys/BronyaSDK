#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52823_METHOD_510027_OFFSET UNITYSDK_OFFSET(0x16197C40)
#define TYPE_52823_METHOD_510028_OFFSET UNITYSDK_OFFSET(0x16197A10)
#define TYPE_52823_METHOD_510029_OFFSET UNITYSDK_OFFSET(0x16197610)

namespace offsets {
struct Type_52823_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510027 = 0x16197C40u;
    static constexpr ::std::uintptr_t kRva_Method_510028 = 0x16197A10u;
    static constexpr ::std::uintptr_t kRva_Method_510029 = 0x16197610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52823_TypeDefinitionIndex = 52823u;
#pragma pack(push, 1)
class Type_52823 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510027 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510027 { static constexpr ::std::uintptr_t rva = 0x16197C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510027"; using Fn = Fn_Method_510027; };
    ::System::Void Method_510027(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52823_METHOD_510027_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52823_METHOD_510027_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510028 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510028 { static constexpr ::std::uintptr_t rva = 0x16197A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510028"; using Fn = Fn_Method_510028; };
    static ::System::Void Method_510028(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52823_METHOD_510028_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52823_METHOD_510028_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510029 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510029 { static constexpr ::std::uintptr_t rva = 0x16197610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510029"; using Fn = Fn_Method_510029; };
    static ::System::Int32 Method_510029(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52823_METHOD_510029_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52823_METHOD_510029_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52823) == 0x10, "Type_52823 size mismatch");
UNITYSDK_DIAG_POP
