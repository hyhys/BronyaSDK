#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52637_METHOD_422392_OFFSET UNITYSDK_OFFSET(0xBD94470)
#define TYPE_52637_METHOD_422393_OFFSET UNITYSDK_OFFSET(0xBD941E0)
#define TYPE_52637_METHOD_422394_OFFSET UNITYSDK_OFFSET(0xBD93DB0)

namespace offsets {
struct Type_52637_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52637u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422392 = 0xBD94470u;
    static constexpr ::std::uintptr_t kRva_Method_422393 = 0xBD941E0u;
    static constexpr ::std::uintptr_t kRva_Method_422394 = 0xBD93DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52637_TypeDefinitionIndex = 52637u;
#pragma pack(push, 1)
class Type_52637 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422392 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422392 { static constexpr ::std::uintptr_t rva = 0xBD94470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422392"; using Fn = Fn_Method_422392; };
    ::System::Void Method_422392(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52637_METHOD_422392_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52637_METHOD_422392_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422393 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422393 { static constexpr ::std::uintptr_t rva = 0xBD941E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422393"; using Fn = Fn_Method_422393; };
    static ::System::Void Method_422393(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52637_METHOD_422393_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52637_METHOD_422393_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422394 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422394 { static constexpr ::std::uintptr_t rva = 0xBD93DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422394"; using Fn = Fn_Method_422394; };
    static ::System::Int32 Method_422394(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52637_METHOD_422394_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52637_METHOD_422394_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52637) == 0x10, "Type_52637 size mismatch");
UNITYSDK_DIAG_POP
