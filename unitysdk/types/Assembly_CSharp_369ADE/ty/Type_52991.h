#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52991_METHOD_510576_OFFSET UNITYSDK_OFFSET(0x161E9480)
#define TYPE_52991_METHOD_510577_OFFSET UNITYSDK_OFFSET(0x161E9230)
#define TYPE_52991_METHOD_510578_OFFSET UNITYSDK_OFFSET(0x161E8E30)

namespace offsets {
struct Type_52991_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52991u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510576 = 0x161E9480u;
    static constexpr ::std::uintptr_t kRva_Method_510577 = 0x161E9230u;
    static constexpr ::std::uintptr_t kRva_Method_510578 = 0x161E8E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52991_TypeDefinitionIndex = 52991u;
#pragma pack(push, 1)
class Type_52991 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510576 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510576 { static constexpr ::std::uintptr_t rva = 0x161E9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510576"; using Fn = Fn_Method_510576; };
    ::System::Void Method_510576(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52991_METHOD_510576_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52991_METHOD_510576_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510577 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510577 { static constexpr ::std::uintptr_t rva = 0x161E9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510577"; using Fn = Fn_Method_510577; };
    static ::System::Void Method_510577(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52991_METHOD_510577_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52991_METHOD_510577_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510578 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510578 { static constexpr ::std::uintptr_t rva = 0x161E8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510578"; using Fn = Fn_Method_510578; };
    static ::System::Int32 Method_510578(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52991_METHOD_510578_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52991_METHOD_510578_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52991) == 0x10, "Type_52991 size mismatch");
UNITYSDK_DIAG_POP
