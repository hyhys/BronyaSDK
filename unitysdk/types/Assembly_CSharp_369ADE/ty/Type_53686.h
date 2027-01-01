#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53686_METHOD_512664_OFFSET UNITYSDK_OFFSET(0x163416D0)
#define TYPE_53686_METHOD_512665_OFFSET UNITYSDK_OFFSET(0x16341480)
#define TYPE_53686_METHOD_512666_OFFSET UNITYSDK_OFFSET(0x16341080)

namespace offsets {
struct Type_53686_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53686u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512664 = 0x163416D0u;
    static constexpr ::std::uintptr_t kRva_Method_512665 = 0x16341480u;
    static constexpr ::std::uintptr_t kRva_Method_512666 = 0x16341080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53686_TypeDefinitionIndex = 53686u;
#pragma pack(push, 1)
class Type_53686 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512664 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512664 { static constexpr ::std::uintptr_t rva = 0x163416D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512664"; using Fn = Fn_Method_512664; };
    ::System::Void Method_512664(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53686_METHOD_512664_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53686_METHOD_512664_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512665 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512665 { static constexpr ::std::uintptr_t rva = 0x16341480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512665"; using Fn = Fn_Method_512665; };
    static ::System::Void Method_512665(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53686_METHOD_512665_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53686_METHOD_512665_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512666 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512666 { static constexpr ::std::uintptr_t rva = 0x16341080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512666"; using Fn = Fn_Method_512666; };
    static ::System::Int32 Method_512666(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53686_METHOD_512666_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53686_METHOD_512666_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53686) == 0x10, "Type_53686 size mismatch");
UNITYSDK_DIAG_POP
