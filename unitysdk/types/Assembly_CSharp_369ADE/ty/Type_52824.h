#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52824_METHOD_510030_OFFSET UNITYSDK_OFFSET(0x16198280)
#define TYPE_52824_METHOD_510031_OFFSET UNITYSDK_OFFSET(0x16198050)
#define TYPE_52824_METHOD_510032_OFFSET UNITYSDK_OFFSET(0x16197C50)

namespace offsets {
struct Type_52824_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510030 = 0x16198280u;
    static constexpr ::std::uintptr_t kRva_Method_510031 = 0x16198050u;
    static constexpr ::std::uintptr_t kRva_Method_510032 = 0x16197C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52824_TypeDefinitionIndex = 52824u;
#pragma pack(push, 1)
class Type_52824 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510030 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510030 { static constexpr ::std::uintptr_t rva = 0x16198280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510030"; using Fn = Fn_Method_510030; };
    ::System::Void Method_510030(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52824_METHOD_510030_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52824_METHOD_510030_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510031 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510031 { static constexpr ::std::uintptr_t rva = 0x16198050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510031"; using Fn = Fn_Method_510031; };
    static ::System::Void Method_510031(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52824_METHOD_510031_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52824_METHOD_510031_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510032 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510032 { static constexpr ::std::uintptr_t rva = 0x16197C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510032"; using Fn = Fn_Method_510032; };
    static ::System::Int32 Method_510032(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52824_METHOD_510032_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52824_METHOD_510032_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52824) == 0x10, "Type_52824 size mismatch");
UNITYSDK_DIAG_POP
