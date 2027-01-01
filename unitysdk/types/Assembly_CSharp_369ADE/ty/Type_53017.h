#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53017_METHOD_510654_OFFSET UNITYSDK_OFFSET(0x161F39E0)
#define TYPE_53017_METHOD_510655_OFFSET UNITYSDK_OFFSET(0x161F3790)
#define TYPE_53017_METHOD_510656_OFFSET UNITYSDK_OFFSET(0x161F3390)

namespace offsets {
struct Type_53017_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53017u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510654 = 0x161F39E0u;
    static constexpr ::std::uintptr_t kRva_Method_510655 = 0x161F3790u;
    static constexpr ::std::uintptr_t kRva_Method_510656 = 0x161F3390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53017_TypeDefinitionIndex = 53017u;
#pragma pack(push, 1)
class Type_53017 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510654 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510654 { static constexpr ::std::uintptr_t rva = 0x161F39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510654"; using Fn = Fn_Method_510654; };
    ::System::Void Method_510654(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53017_METHOD_510654_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53017_METHOD_510654_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510655 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510655 { static constexpr ::std::uintptr_t rva = 0x161F3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510655"; using Fn = Fn_Method_510655; };
    static ::System::Void Method_510655(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53017_METHOD_510655_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53017_METHOD_510655_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510656 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510656 { static constexpr ::std::uintptr_t rva = 0x161F3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510656"; using Fn = Fn_Method_510656; };
    static ::System::Int32 Method_510656(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53017_METHOD_510656_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53017_METHOD_510656_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53017) == 0x10, "Type_53017 size mismatch");
UNITYSDK_DIAG_POP
