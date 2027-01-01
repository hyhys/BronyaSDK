#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52951_METHOD_510411_OFFSET UNITYSDK_OFFSET(0x161CAA40)
#define TYPE_52951_METHOD_510412_OFFSET UNITYSDK_OFFSET(0x161CA810)
#define TYPE_52951_METHOD_510413_OFFSET UNITYSDK_OFFSET(0x161CA410)

namespace offsets {
struct Type_52951_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52951u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510411 = 0x161CAA40u;
    static constexpr ::std::uintptr_t kRva_Method_510412 = 0x161CA810u;
    static constexpr ::std::uintptr_t kRva_Method_510413 = 0x161CA410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52951_TypeDefinitionIndex = 52951u;
#pragma pack(push, 1)
class Type_52951 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510411 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510411 { static constexpr ::std::uintptr_t rva = 0x161CAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510411"; using Fn = Fn_Method_510411; };
    ::System::Void Method_510411(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52951_METHOD_510411_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52951_METHOD_510411_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510412 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510412 { static constexpr ::std::uintptr_t rva = 0x161CA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510412"; using Fn = Fn_Method_510412; };
    static ::System::Void Method_510412(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52951_METHOD_510412_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52951_METHOD_510412_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510413 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510413 { static constexpr ::std::uintptr_t rva = 0x161CA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510413"; using Fn = Fn_Method_510413; };
    static ::System::Int32 Method_510413(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52951_METHOD_510413_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52951_METHOD_510413_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52951) == 0x10, "Type_52951 size mismatch");
UNITYSDK_DIAG_POP
