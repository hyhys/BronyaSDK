#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52551_METHOD_422134_OFFSET UNITYSDK_OFFSET(0xE549C00)
#define TYPE_52551_METHOD_422135_OFFSET UNITYSDK_OFFSET(0xE549970)
#define TYPE_52551_METHOD_422136_OFFSET UNITYSDK_OFFSET(0xE549540)

namespace offsets {
struct Type_52551_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52551u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422134 = 0xE549C00u;
    static constexpr ::std::uintptr_t kRva_Method_422135 = 0xE549970u;
    static constexpr ::std::uintptr_t kRva_Method_422136 = 0xE549540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52551_TypeDefinitionIndex = 52551u;
#pragma pack(push, 1)
class Type_52551 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422134 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422134 { static constexpr ::std::uintptr_t rva = 0xE549C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422134"; using Fn = Fn_Method_422134; };
    ::System::Void Method_422134(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52551_METHOD_422134_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52551_METHOD_422134_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422135 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422135 { static constexpr ::std::uintptr_t rva = 0xE549970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422135"; using Fn = Fn_Method_422135; };
    static ::System::Void Method_422135(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52551_METHOD_422135_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52551_METHOD_422135_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422136 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422136 { static constexpr ::std::uintptr_t rva = 0xE549540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422136"; using Fn = Fn_Method_422136; };
    static ::System::Int32 Method_422136(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52551_METHOD_422136_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52551_METHOD_422136_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52551) == 0x10, "Type_52551 size mismatch");
UNITYSDK_DIAG_POP
