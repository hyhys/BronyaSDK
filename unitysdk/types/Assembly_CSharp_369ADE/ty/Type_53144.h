#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53144_METHOD_511038_OFFSET UNITYSDK_OFFSET(0x16226800)
#define TYPE_53144_METHOD_511039_OFFSET UNITYSDK_OFFSET(0x162265B0)
#define TYPE_53144_METHOD_511040_OFFSET UNITYSDK_OFFSET(0x162261B0)

namespace offsets {
struct Type_53144_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53144u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511038 = 0x16226800u;
    static constexpr ::std::uintptr_t kRva_Method_511039 = 0x162265B0u;
    static constexpr ::std::uintptr_t kRva_Method_511040 = 0x162261B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53144_TypeDefinitionIndex = 53144u;
#pragma pack(push, 1)
class Type_53144 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511038 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511038 { static constexpr ::std::uintptr_t rva = 0x16226800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511038"; using Fn = Fn_Method_511038; };
    ::System::Void Method_511038(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53144_METHOD_511038_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53144_METHOD_511038_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511039 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511039 { static constexpr ::std::uintptr_t rva = 0x162265B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511039"; using Fn = Fn_Method_511039; };
    static ::System::Void Method_511039(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53144_METHOD_511039_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53144_METHOD_511039_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511040 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511040 { static constexpr ::std::uintptr_t rva = 0x162261B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511040"; using Fn = Fn_Method_511040; };
    static ::System::Int32 Method_511040(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53144_METHOD_511040_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53144_METHOD_511040_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53144) == 0x10, "Type_53144 size mismatch");
UNITYSDK_DIAG_POP
