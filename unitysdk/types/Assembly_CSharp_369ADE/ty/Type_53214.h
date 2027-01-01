#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53214_METHOD_511248_OFFSET UNITYSDK_OFFSET(0x16242390)
#define TYPE_53214_METHOD_511249_OFFSET UNITYSDK_OFFSET(0x16242160)
#define TYPE_53214_METHOD_511250_OFFSET UNITYSDK_OFFSET(0x16241D60)

namespace offsets {
struct Type_53214_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53214u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511248 = 0x16242390u;
    static constexpr ::std::uintptr_t kRva_Method_511249 = 0x16242160u;
    static constexpr ::std::uintptr_t kRva_Method_511250 = 0x16241D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53214_TypeDefinitionIndex = 53214u;
#pragma pack(push, 1)
class Type_53214 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511248 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511248 { static constexpr ::std::uintptr_t rva = 0x16242390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511248"; using Fn = Fn_Method_511248; };
    ::System::Void Method_511248(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53214_METHOD_511248_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53214_METHOD_511248_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511249 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511249 { static constexpr ::std::uintptr_t rva = 0x16242160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511249"; using Fn = Fn_Method_511249; };
    static ::System::Void Method_511249(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53214_METHOD_511249_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53214_METHOD_511249_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511250 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511250 { static constexpr ::std::uintptr_t rva = 0x16241D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511250"; using Fn = Fn_Method_511250; };
    static ::System::Int32 Method_511250(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53214_METHOD_511250_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53214_METHOD_511250_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53214) == 0x10, "Type_53214 size mismatch");
UNITYSDK_DIAG_POP
