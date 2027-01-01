#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53493_METHOD_512085_OFFSET UNITYSDK_OFFSET(0x162B0F90)
#define TYPE_53493_METHOD_512086_OFFSET UNITYSDK_OFFSET(0x162B0D40)
#define TYPE_53493_METHOD_512087_OFFSET UNITYSDK_OFFSET(0x162B0940)

namespace offsets {
struct Type_53493_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53493u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512085 = 0x162B0F90u;
    static constexpr ::std::uintptr_t kRva_Method_512086 = 0x162B0D40u;
    static constexpr ::std::uintptr_t kRva_Method_512087 = 0x162B0940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53493_TypeDefinitionIndex = 53493u;
#pragma pack(push, 1)
class Type_53493 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512085 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512085 { static constexpr ::std::uintptr_t rva = 0x162B0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512085"; using Fn = Fn_Method_512085; };
    ::System::Void Method_512085(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53493_METHOD_512085_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53493_METHOD_512085_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512086 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512086 { static constexpr ::std::uintptr_t rva = 0x162B0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512086"; using Fn = Fn_Method_512086; };
    static ::System::Void Method_512086(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53493_METHOD_512086_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53493_METHOD_512086_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512087 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512087 { static constexpr ::std::uintptr_t rva = 0x162B0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512087"; using Fn = Fn_Method_512087; };
    static ::System::Int32 Method_512087(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53493_METHOD_512087_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53493_METHOD_512087_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53493) == 0x10, "Type_53493 size mismatch");
UNITYSDK_DIAG_POP
