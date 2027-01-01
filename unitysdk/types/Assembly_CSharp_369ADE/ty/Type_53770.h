#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53770_METHOD_512916_OFFSET UNITYSDK_OFFSET(0x16362B70)
#define TYPE_53770_METHOD_512917_OFFSET UNITYSDK_OFFSET(0x16362920)
#define TYPE_53770_METHOD_512918_OFFSET UNITYSDK_OFFSET(0x16362520)

namespace offsets {
struct Type_53770_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512916 = 0x16362B70u;
    static constexpr ::std::uintptr_t kRva_Method_512917 = 0x16362920u;
    static constexpr ::std::uintptr_t kRva_Method_512918 = 0x16362520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53770_TypeDefinitionIndex = 53770u;
#pragma pack(push, 1)
class Type_53770 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512916 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512916 { static constexpr ::std::uintptr_t rva = 0x16362B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512916"; using Fn = Fn_Method_512916; };
    ::System::Void Method_512916(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53770_METHOD_512916_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53770_METHOD_512916_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512917 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512917 { static constexpr ::std::uintptr_t rva = 0x16362920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512917"; using Fn = Fn_Method_512917; };
    static ::System::Void Method_512917(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53770_METHOD_512917_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53770_METHOD_512917_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512918 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512918 { static constexpr ::std::uintptr_t rva = 0x16362520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512918"; using Fn = Fn_Method_512918; };
    static ::System::Int32 Method_512918(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53770_METHOD_512918_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53770_METHOD_512918_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53770) == 0x10, "Type_53770 size mismatch");
UNITYSDK_DIAG_POP
