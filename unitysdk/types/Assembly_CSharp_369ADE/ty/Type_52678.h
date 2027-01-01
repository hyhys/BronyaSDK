#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52678_METHOD_460374_OFFSET UNITYSDK_OFFSET(0xC53FEF0)
#define TYPE_52678_METHOD_460375_OFFSET UNITYSDK_OFFSET(0xC53FC60)
#define TYPE_52678_METHOD_460376_OFFSET UNITYSDK_OFFSET(0xC53F830)

namespace offsets {
struct Type_52678_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460374 = 0xC53FEF0u;
    static constexpr ::std::uintptr_t kRva_Method_460375 = 0xC53FC60u;
    static constexpr ::std::uintptr_t kRva_Method_460376 = 0xC53F830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52678_TypeDefinitionIndex = 52678u;
#pragma pack(push, 1)
class Type_52678 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460374 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460374 { static constexpr ::std::uintptr_t rva = 0xC53FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460374"; using Fn = Fn_Method_460374; };
    ::System::Void Method_460374(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52678_METHOD_460374_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52678_METHOD_460374_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460375 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460375 { static constexpr ::std::uintptr_t rva = 0xC53FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460375"; using Fn = Fn_Method_460375; };
    static ::System::Void Method_460375(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52678_METHOD_460375_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52678_METHOD_460375_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460376 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460376 { static constexpr ::std::uintptr_t rva = 0xC53F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460376"; using Fn = Fn_Method_460376; };
    static ::System::Int32 Method_460376(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52678_METHOD_460376_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52678_METHOD_460376_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52678) == 0x10, "Type_52678 size mismatch");
UNITYSDK_DIAG_POP
