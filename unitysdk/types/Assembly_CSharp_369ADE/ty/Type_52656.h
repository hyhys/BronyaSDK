#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52656_METHOD_427793_OFFSET UNITYSDK_OFFSET(0xF57CFF0)
#define TYPE_52656_METHOD_427794_OFFSET UNITYSDK_OFFSET(0xF57CD60)
#define TYPE_52656_METHOD_427795_OFFSET UNITYSDK_OFFSET(0xF57C930)

namespace offsets {
struct Type_52656_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52656u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427793 = 0xF57CFF0u;
    static constexpr ::std::uintptr_t kRva_Method_427794 = 0xF57CD60u;
    static constexpr ::std::uintptr_t kRva_Method_427795 = 0xF57C930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52656_TypeDefinitionIndex = 52656u;
#pragma pack(push, 1)
class Type_52656 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427793 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427793 { static constexpr ::std::uintptr_t rva = 0xF57CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427793"; using Fn = Fn_Method_427793; };
    ::System::Void Method_427793(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52656_METHOD_427793_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52656_METHOD_427793_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427794 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427794 { static constexpr ::std::uintptr_t rva = 0xF57CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427794"; using Fn = Fn_Method_427794; };
    static ::System::Void Method_427794(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52656_METHOD_427794_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52656_METHOD_427794_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427795 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427795 { static constexpr ::std::uintptr_t rva = 0xF57C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427795"; using Fn = Fn_Method_427795; };
    static ::System::Int32 Method_427795(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52656_METHOD_427795_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52656_METHOD_427795_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52656) == 0x10, "Type_52656 size mismatch");
UNITYSDK_DIAG_POP
