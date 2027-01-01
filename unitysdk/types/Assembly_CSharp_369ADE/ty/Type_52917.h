#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52917_METHOD_510309_OFFSET UNITYSDK_OFFSET(0x161BD1A0)
#define TYPE_52917_METHOD_510310_OFFSET UNITYSDK_OFFSET(0x161BCF50)
#define TYPE_52917_METHOD_510311_OFFSET UNITYSDK_OFFSET(0x161BCB50)

namespace offsets {
struct Type_52917_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52917u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510309 = 0x161BD1A0u;
    static constexpr ::std::uintptr_t kRva_Method_510310 = 0x161BCF50u;
    static constexpr ::std::uintptr_t kRva_Method_510311 = 0x161BCB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52917_TypeDefinitionIndex = 52917u;
#pragma pack(push, 1)
class Type_52917 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510309 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510309 { static constexpr ::std::uintptr_t rva = 0x161BD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510309"; using Fn = Fn_Method_510309; };
    ::System::Void Method_510309(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52917_METHOD_510309_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52917_METHOD_510309_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510310 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510310 { static constexpr ::std::uintptr_t rva = 0x161BCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510310"; using Fn = Fn_Method_510310; };
    static ::System::Void Method_510310(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52917_METHOD_510310_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52917_METHOD_510310_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510311 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510311 { static constexpr ::std::uintptr_t rva = 0x161BCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510311"; using Fn = Fn_Method_510311; };
    static ::System::Int32 Method_510311(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52917_METHOD_510311_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52917_METHOD_510311_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52917) == 0x10, "Type_52917 size mismatch");
UNITYSDK_DIAG_POP
