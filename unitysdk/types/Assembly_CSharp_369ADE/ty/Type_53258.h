#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53258_METHOD_511380_OFFSET UNITYSDK_OFFSET(0x16253AF0)
#define TYPE_53258_METHOD_511381_OFFSET UNITYSDK_OFFSET(0x162538C0)
#define TYPE_53258_METHOD_511382_OFFSET UNITYSDK_OFFSET(0x162534C0)

namespace offsets {
struct Type_53258_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53258u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511380 = 0x16253AF0u;
    static constexpr ::std::uintptr_t kRva_Method_511381 = 0x162538C0u;
    static constexpr ::std::uintptr_t kRva_Method_511382 = 0x162534C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53258_TypeDefinitionIndex = 53258u;
#pragma pack(push, 1)
class Type_53258 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511380 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511380 { static constexpr ::std::uintptr_t rva = 0x16253AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511380"; using Fn = Fn_Method_511380; };
    ::System::Void Method_511380(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53258_METHOD_511380_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53258_METHOD_511380_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511381 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511381 { static constexpr ::std::uintptr_t rva = 0x162538C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511381"; using Fn = Fn_Method_511381; };
    static ::System::Void Method_511381(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53258_METHOD_511381_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53258_METHOD_511381_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511382 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511382 { static constexpr ::std::uintptr_t rva = 0x162534C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511382"; using Fn = Fn_Method_511382; };
    static ::System::Int32 Method_511382(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53258_METHOD_511382_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53258_METHOD_511382_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53258) == 0x10, "Type_53258 size mismatch");
UNITYSDK_DIAG_POP
