#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52531_METHOD_422074_OFFSET UNITYSDK_OFFSET(0xC0A63B0)
#define TYPE_52531_METHOD_422075_OFFSET UNITYSDK_OFFSET(0xC0A6120)
#define TYPE_52531_METHOD_422076_OFFSET UNITYSDK_OFFSET(0xC0A5CF0)

namespace offsets {
struct Type_52531_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422074 = 0xC0A63B0u;
    static constexpr ::std::uintptr_t kRva_Method_422075 = 0xC0A6120u;
    static constexpr ::std::uintptr_t kRva_Method_422076 = 0xC0A5CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52531_TypeDefinitionIndex = 52531u;
#pragma pack(push, 1)
class Type_52531 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422074 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422074 { static constexpr ::std::uintptr_t rva = 0xC0A63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422074"; using Fn = Fn_Method_422074; };
    ::System::Void Method_422074(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52531_METHOD_422074_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52531_METHOD_422074_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422075 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422075 { static constexpr ::std::uintptr_t rva = 0xC0A6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422075"; using Fn = Fn_Method_422075; };
    static ::System::Void Method_422075(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52531_METHOD_422075_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52531_METHOD_422075_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422076 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422076 { static constexpr ::std::uintptr_t rva = 0xC0A5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422076"; using Fn = Fn_Method_422076; };
    static ::System::Int32 Method_422076(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52531_METHOD_422076_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52531_METHOD_422076_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52531) == 0x10, "Type_52531 size mismatch");
UNITYSDK_DIAG_POP
