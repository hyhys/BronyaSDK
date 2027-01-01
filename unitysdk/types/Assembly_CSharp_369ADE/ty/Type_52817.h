#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52817_METHOD_510009_OFFSET UNITYSDK_OFFSET(0x161943A0)
#define TYPE_52817_METHOD_510010_OFFSET UNITYSDK_OFFSET(0x16194150)
#define TYPE_52817_METHOD_510011_OFFSET UNITYSDK_OFFSET(0x16193D50)

namespace offsets {
struct Type_52817_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510009 = 0x161943A0u;
    static constexpr ::std::uintptr_t kRva_Method_510010 = 0x16194150u;
    static constexpr ::std::uintptr_t kRva_Method_510011 = 0x16193D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52817_TypeDefinitionIndex = 52817u;
#pragma pack(push, 1)
class Type_52817 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510009 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510009 { static constexpr ::std::uintptr_t rva = 0x161943A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510009"; using Fn = Fn_Method_510009; };
    ::System::Void Method_510009(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52817_METHOD_510009_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52817_METHOD_510009_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510010 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510010 { static constexpr ::std::uintptr_t rva = 0x16194150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510010"; using Fn = Fn_Method_510010; };
    static ::System::Void Method_510010(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52817_METHOD_510010_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52817_METHOD_510010_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510011 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510011 { static constexpr ::std::uintptr_t rva = 0x16193D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510011"; using Fn = Fn_Method_510011; };
    static ::System::Int32 Method_510011(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52817_METHOD_510011_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52817_METHOD_510011_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52817) == 0x10, "Type_52817 size mismatch");
UNITYSDK_DIAG_POP
