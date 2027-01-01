#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52952_METHOD_510414_OFFSET UNITYSDK_OFFSET(0x161CB080)
#define TYPE_52952_METHOD_510415_OFFSET UNITYSDK_OFFSET(0x161CAE50)
#define TYPE_52952_METHOD_510416_OFFSET UNITYSDK_OFFSET(0x161CAA50)

namespace offsets {
struct Type_52952_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52952u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510414 = 0x161CB080u;
    static constexpr ::std::uintptr_t kRva_Method_510415 = 0x161CAE50u;
    static constexpr ::std::uintptr_t kRva_Method_510416 = 0x161CAA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52952_TypeDefinitionIndex = 52952u;
#pragma pack(push, 1)
class Type_52952 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510414 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510414 { static constexpr ::std::uintptr_t rva = 0x161CB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510414"; using Fn = Fn_Method_510414; };
    ::System::Void Method_510414(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52952_METHOD_510414_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52952_METHOD_510414_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510415 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510415 { static constexpr ::std::uintptr_t rva = 0x161CAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510415"; using Fn = Fn_Method_510415; };
    static ::System::Void Method_510415(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52952_METHOD_510415_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52952_METHOD_510415_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510416 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510416 { static constexpr ::std::uintptr_t rva = 0x161CAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510416"; using Fn = Fn_Method_510416; };
    static ::System::Int32 Method_510416(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52952_METHOD_510416_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52952_METHOD_510416_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52952) == 0x10, "Type_52952 size mismatch");
UNITYSDK_DIAG_POP
