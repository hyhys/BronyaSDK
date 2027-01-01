#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52798_METHOD_509952_OFFSET UNITYSDK_OFFSET(0x1618DE20)
#define TYPE_52798_METHOD_509953_OFFSET UNITYSDK_OFFSET(0x1618DBF0)
#define TYPE_52798_METHOD_509954_OFFSET UNITYSDK_OFFSET(0x1618D7F0)

namespace offsets {
struct Type_52798_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52798u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509952 = 0x1618DE20u;
    static constexpr ::std::uintptr_t kRva_Method_509953 = 0x1618DBF0u;
    static constexpr ::std::uintptr_t kRva_Method_509954 = 0x1618D7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52798_TypeDefinitionIndex = 52798u;
#pragma pack(push, 1)
class Type_52798 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509952 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509952 { static constexpr ::std::uintptr_t rva = 0x1618DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509952"; using Fn = Fn_Method_509952; };
    ::System::Void Method_509952(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52798_METHOD_509952_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52798_METHOD_509952_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509953 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509953 { static constexpr ::std::uintptr_t rva = 0x1618DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509953"; using Fn = Fn_Method_509953; };
    static ::System::Void Method_509953(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52798_METHOD_509953_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52798_METHOD_509953_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509954 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509954 { static constexpr ::std::uintptr_t rva = 0x1618D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509954"; using Fn = Fn_Method_509954; };
    static ::System::Int32 Method_509954(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52798_METHOD_509954_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52798_METHOD_509954_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52798) == 0x10, "Type_52798 size mismatch");
UNITYSDK_DIAG_POP
