#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52581_METHOD_422224_OFFSET UNITYSDK_OFFSET(0xE0039D0)
#define TYPE_52581_METHOD_422225_OFFSET UNITYSDK_OFFSET(0xE003740)
#define TYPE_52581_METHOD_422226_OFFSET UNITYSDK_OFFSET(0xE003310)

namespace offsets {
struct Type_52581_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52581u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422224 = 0xE0039D0u;
    static constexpr ::std::uintptr_t kRva_Method_422225 = 0xE003740u;
    static constexpr ::std::uintptr_t kRva_Method_422226 = 0xE003310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52581_TypeDefinitionIndex = 52581u;
#pragma pack(push, 1)
class Type_52581 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422224 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422224 { static constexpr ::std::uintptr_t rva = 0xE0039D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422224"; using Fn = Fn_Method_422224; };
    ::System::Void Method_422224(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52581_METHOD_422224_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52581_METHOD_422224_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422225 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422225 { static constexpr ::std::uintptr_t rva = 0xE003740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422225"; using Fn = Fn_Method_422225; };
    static ::System::Void Method_422225(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52581_METHOD_422225_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52581_METHOD_422225_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422226 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422226 { static constexpr ::std::uintptr_t rva = 0xE003310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422226"; using Fn = Fn_Method_422226; };
    static ::System::Int32 Method_422226(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52581_METHOD_422226_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52581_METHOD_422226_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52581) == 0x10, "Type_52581 size mismatch");
UNITYSDK_DIAG_POP
