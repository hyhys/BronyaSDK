#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52889_METHOD_510225_OFFSET UNITYSDK_OFFSET(0x161B1F60)
#define TYPE_52889_METHOD_510226_OFFSET UNITYSDK_OFFSET(0x161B1D10)
#define TYPE_52889_METHOD_510227_OFFSET UNITYSDK_OFFSET(0x161B1910)

namespace offsets {
struct Type_52889_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52889u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510225 = 0x161B1F60u;
    static constexpr ::std::uintptr_t kRva_Method_510226 = 0x161B1D10u;
    static constexpr ::std::uintptr_t kRva_Method_510227 = 0x161B1910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52889_TypeDefinitionIndex = 52889u;
#pragma pack(push, 1)
class Type_52889 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510225 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510225 { static constexpr ::std::uintptr_t rva = 0x161B1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510225"; using Fn = Fn_Method_510225; };
    ::System::Void Method_510225(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52889_METHOD_510225_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52889_METHOD_510225_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510226 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510226 { static constexpr ::std::uintptr_t rva = 0x161B1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510226"; using Fn = Fn_Method_510226; };
    static ::System::Void Method_510226(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52889_METHOD_510226_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52889_METHOD_510226_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510227 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510227 { static constexpr ::std::uintptr_t rva = 0x161B1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510227"; using Fn = Fn_Method_510227; };
    static ::System::Int32 Method_510227(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52889_METHOD_510227_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52889_METHOD_510227_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52889) == 0x10, "Type_52889 size mismatch");
UNITYSDK_DIAG_POP
