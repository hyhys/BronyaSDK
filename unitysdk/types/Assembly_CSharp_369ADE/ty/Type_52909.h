#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52909_METHOD_510285_OFFSET UNITYSDK_OFFSET(0x161B9EC0)
#define TYPE_52909_METHOD_510286_OFFSET UNITYSDK_OFFSET(0x161B9C90)
#define TYPE_52909_METHOD_510287_OFFSET UNITYSDK_OFFSET(0x161B9890)

namespace offsets {
struct Type_52909_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52909u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510285 = 0x161B9EC0u;
    static constexpr ::std::uintptr_t kRva_Method_510286 = 0x161B9C90u;
    static constexpr ::std::uintptr_t kRva_Method_510287 = 0x161B9890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52909_TypeDefinitionIndex = 52909u;
#pragma pack(push, 1)
class Type_52909 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510285 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510285 { static constexpr ::std::uintptr_t rva = 0x161B9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510285"; using Fn = Fn_Method_510285; };
    ::System::Void Method_510285(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52909_METHOD_510285_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52909_METHOD_510285_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510286 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510286 { static constexpr ::std::uintptr_t rva = 0x161B9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510286"; using Fn = Fn_Method_510286; };
    static ::System::Void Method_510286(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52909_METHOD_510286_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52909_METHOD_510286_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510287 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510287 { static constexpr ::std::uintptr_t rva = 0x161B9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510287"; using Fn = Fn_Method_510287; };
    static ::System::Int32 Method_510287(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52909_METHOD_510287_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52909_METHOD_510287_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52909) == 0x10, "Type_52909 size mismatch");
UNITYSDK_DIAG_POP
