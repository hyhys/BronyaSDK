#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53062_METHOD_510789_OFFSET UNITYSDK_OFFSET(0x162050A0)
#define TYPE_53062_METHOD_510790_OFFSET UNITYSDK_OFFSET(0x16204E70)
#define TYPE_53062_METHOD_510791_OFFSET UNITYSDK_OFFSET(0x16204A70)

namespace offsets {
struct Type_53062_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53062u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510789 = 0x162050A0u;
    static constexpr ::std::uintptr_t kRva_Method_510790 = 0x16204E70u;
    static constexpr ::std::uintptr_t kRva_Method_510791 = 0x16204A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53062_TypeDefinitionIndex = 53062u;
#pragma pack(push, 1)
class Type_53062 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510789 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510789 { static constexpr ::std::uintptr_t rva = 0x162050A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510789"; using Fn = Fn_Method_510789; };
    ::System::Void Method_510789(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53062_METHOD_510789_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53062_METHOD_510789_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510790 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510790 { static constexpr ::std::uintptr_t rva = 0x16204E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510790"; using Fn = Fn_Method_510790; };
    static ::System::Void Method_510790(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53062_METHOD_510790_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53062_METHOD_510790_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510791 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510791 { static constexpr ::std::uintptr_t rva = 0x16204A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510791"; using Fn = Fn_Method_510791; };
    static ::System::Int32 Method_510791(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53062_METHOD_510791_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53062_METHOD_510791_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53062) == 0x10, "Type_53062 size mismatch");
UNITYSDK_DIAG_POP
