#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53051_METHOD_510756_OFFSET UNITYSDK_OFFSET(0x16201140)
#define TYPE_53051_METHOD_510757_OFFSET UNITYSDK_OFFSET(0x16200F10)
#define TYPE_53051_METHOD_510758_OFFSET UNITYSDK_OFFSET(0x16200B10)

namespace offsets {
struct Type_53051_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510756 = 0x16201140u;
    static constexpr ::std::uintptr_t kRva_Method_510757 = 0x16200F10u;
    static constexpr ::std::uintptr_t kRva_Method_510758 = 0x16200B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53051_TypeDefinitionIndex = 53051u;
#pragma pack(push, 1)
class Type_53051 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510756 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510756 { static constexpr ::std::uintptr_t rva = 0x16201140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510756"; using Fn = Fn_Method_510756; };
    ::System::Void Method_510756(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53051_METHOD_510756_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53051_METHOD_510756_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510757 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510757 { static constexpr ::std::uintptr_t rva = 0x16200F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510757"; using Fn = Fn_Method_510757; };
    static ::System::Void Method_510757(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53051_METHOD_510757_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53051_METHOD_510757_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510758 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510758 { static constexpr ::std::uintptr_t rva = 0x16200B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510758"; using Fn = Fn_Method_510758; };
    static ::System::Int32 Method_510758(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53051_METHOD_510758_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53051_METHOD_510758_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53051) == 0x10, "Type_53051 size mismatch");
UNITYSDK_DIAG_POP
