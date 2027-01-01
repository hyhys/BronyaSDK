#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52718_METHOD_469818_OFFSET UNITYSDK_OFFSET(0xC5B2C00)
#define TYPE_52718_METHOD_469819_OFFSET UNITYSDK_OFFSET(0xC5B2970)
#define TYPE_52718_METHOD_469820_OFFSET UNITYSDK_OFFSET(0xC5B2540)

namespace offsets {
struct Type_52718_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52718u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469818 = 0xC5B2C00u;
    static constexpr ::std::uintptr_t kRva_Method_469819 = 0xC5B2970u;
    static constexpr ::std::uintptr_t kRva_Method_469820 = 0xC5B2540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52718_TypeDefinitionIndex = 52718u;
#pragma pack(push, 1)
class Type_52718 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469818 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469818 { static constexpr ::std::uintptr_t rva = 0xC5B2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469818"; using Fn = Fn_Method_469818; };
    ::System::Void Method_469818(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52718_METHOD_469818_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52718_METHOD_469818_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469819 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469819 { static constexpr ::std::uintptr_t rva = 0xC5B2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469819"; using Fn = Fn_Method_469819; };
    static ::System::Void Method_469819(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52718_METHOD_469819_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52718_METHOD_469819_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469820 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469820 { static constexpr ::std::uintptr_t rva = 0xC5B2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469820"; using Fn = Fn_Method_469820; };
    static ::System::Int32 Method_469820(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52718_METHOD_469820_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52718_METHOD_469820_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52718) == 0x10, "Type_52718 size mismatch");
UNITYSDK_DIAG_POP
