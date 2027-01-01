#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52605_METHOD_422296_OFFSET UNITYSDK_OFFSET(0xCC1AE80)
#define TYPE_52605_METHOD_422297_OFFSET UNITYSDK_OFFSET(0xCC1ABF0)
#define TYPE_52605_METHOD_422298_OFFSET UNITYSDK_OFFSET(0xCC1A7C0)

namespace offsets {
struct Type_52605_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52605u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422296 = 0xCC1AE80u;
    static constexpr ::std::uintptr_t kRva_Method_422297 = 0xCC1ABF0u;
    static constexpr ::std::uintptr_t kRva_Method_422298 = 0xCC1A7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52605_TypeDefinitionIndex = 52605u;
#pragma pack(push, 1)
class Type_52605 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422296 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422296 { static constexpr ::std::uintptr_t rva = 0xCC1AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422296"; using Fn = Fn_Method_422296; };
    ::System::Void Method_422296(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52605_METHOD_422296_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52605_METHOD_422296_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422297 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422297 { static constexpr ::std::uintptr_t rva = 0xCC1ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422297"; using Fn = Fn_Method_422297; };
    static ::System::Void Method_422297(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52605_METHOD_422297_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52605_METHOD_422297_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422298 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422298 { static constexpr ::std::uintptr_t rva = 0xCC1A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422298"; using Fn = Fn_Method_422298; };
    static ::System::Int32 Method_422298(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52605_METHOD_422298_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52605_METHOD_422298_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52605) == 0x10, "Type_52605 size mismatch");
UNITYSDK_DIAG_POP
