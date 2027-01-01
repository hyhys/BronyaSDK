#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52786_METHOD_509916_OFFSET UNITYSDK_OFFSET(0x16189200)
#define TYPE_52786_METHOD_509917_OFFSET UNITYSDK_OFFSET(0x16188FD0)
#define TYPE_52786_METHOD_509918_OFFSET UNITYSDK_OFFSET(0x16188BD0)

namespace offsets {
struct Type_52786_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509916 = 0x16189200u;
    static constexpr ::std::uintptr_t kRva_Method_509917 = 0x16188FD0u;
    static constexpr ::std::uintptr_t kRva_Method_509918 = 0x16188BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52786_TypeDefinitionIndex = 52786u;
#pragma pack(push, 1)
class Type_52786 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509916 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509916 { static constexpr ::std::uintptr_t rva = 0x16189200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509916"; using Fn = Fn_Method_509916; };
    ::System::Void Method_509916(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52786_METHOD_509916_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52786_METHOD_509916_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509917 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509917 { static constexpr ::std::uintptr_t rva = 0x16188FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509917"; using Fn = Fn_Method_509917; };
    static ::System::Void Method_509917(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52786_METHOD_509917_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52786_METHOD_509917_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509918 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509918 { static constexpr ::std::uintptr_t rva = 0x16188BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509918"; using Fn = Fn_Method_509918; };
    static ::System::Int32 Method_509918(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52786_METHOD_509918_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52786_METHOD_509918_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52786) == 0x10, "Type_52786 size mismatch");
UNITYSDK_DIAG_POP
