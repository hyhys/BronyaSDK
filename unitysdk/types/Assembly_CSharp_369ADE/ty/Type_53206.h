#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53206_METHOD_511224_OFFSET UNITYSDK_OFFSET(0x1623F150)
#define TYPE_53206_METHOD_511225_OFFSET UNITYSDK_OFFSET(0x1623EF20)
#define TYPE_53206_METHOD_511226_OFFSET UNITYSDK_OFFSET(0x1623EB20)

namespace offsets {
struct Type_53206_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53206u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511224 = 0x1623F150u;
    static constexpr ::std::uintptr_t kRva_Method_511225 = 0x1623EF20u;
    static constexpr ::std::uintptr_t kRva_Method_511226 = 0x1623EB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53206_TypeDefinitionIndex = 53206u;
#pragma pack(push, 1)
class Type_53206 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511224 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511224 { static constexpr ::std::uintptr_t rva = 0x1623F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511224"; using Fn = Fn_Method_511224; };
    ::System::Void Method_511224(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53206_METHOD_511224_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53206_METHOD_511224_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511225 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511225 { static constexpr ::std::uintptr_t rva = 0x1623EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511225"; using Fn = Fn_Method_511225; };
    static ::System::Void Method_511225(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53206_METHOD_511225_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53206_METHOD_511225_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511226 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511226 { static constexpr ::std::uintptr_t rva = 0x1623EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511226"; using Fn = Fn_Method_511226; };
    static ::System::Int32 Method_511226(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53206_METHOD_511226_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53206_METHOD_511226_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53206) == 0x10, "Type_53206 size mismatch");
UNITYSDK_DIAG_POP
