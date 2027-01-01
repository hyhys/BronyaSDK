#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53235_METHOD_511311_OFFSET UNITYSDK_OFFSET(0x1624A910)
#define TYPE_53235_METHOD_511312_OFFSET UNITYSDK_OFFSET(0x1624A6C0)
#define TYPE_53235_METHOD_511313_OFFSET UNITYSDK_OFFSET(0x1624A2C0)

namespace offsets {
struct Type_53235_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53235u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511311 = 0x1624A910u;
    static constexpr ::std::uintptr_t kRva_Method_511312 = 0x1624A6C0u;
    static constexpr ::std::uintptr_t kRva_Method_511313 = 0x1624A2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53235_TypeDefinitionIndex = 53235u;
#pragma pack(push, 1)
class Type_53235 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511311 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511311 { static constexpr ::std::uintptr_t rva = 0x1624A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511311"; using Fn = Fn_Method_511311; };
    ::System::Void Method_511311(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53235_METHOD_511311_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53235_METHOD_511311_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511312 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511312 { static constexpr ::std::uintptr_t rva = 0x1624A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511312"; using Fn = Fn_Method_511312; };
    static ::System::Void Method_511312(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53235_METHOD_511312_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53235_METHOD_511312_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511313 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511313 { static constexpr ::std::uintptr_t rva = 0x1624A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511313"; using Fn = Fn_Method_511313; };
    static ::System::Int32 Method_511313(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53235_METHOD_511313_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53235_METHOD_511313_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53235) == 0x10, "Type_53235 size mismatch");
UNITYSDK_DIAG_POP
