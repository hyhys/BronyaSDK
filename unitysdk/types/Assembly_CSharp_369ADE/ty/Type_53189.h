#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53189_METHOD_511173_OFFSET UNITYSDK_OFFSET(0x162385C0)
#define TYPE_53189_METHOD_511174_OFFSET UNITYSDK_OFFSET(0x16238370)
#define TYPE_53189_METHOD_511175_OFFSET UNITYSDK_OFFSET(0x16237F70)

namespace offsets {
struct Type_53189_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53189u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511173 = 0x162385C0u;
    static constexpr ::std::uintptr_t kRva_Method_511174 = 0x16238370u;
    static constexpr ::std::uintptr_t kRva_Method_511175 = 0x16237F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53189_TypeDefinitionIndex = 53189u;
#pragma pack(push, 1)
class Type_53189 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511173 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511173 { static constexpr ::std::uintptr_t rva = 0x162385C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511173"; using Fn = Fn_Method_511173; };
    ::System::Void Method_511173(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53189_METHOD_511173_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53189_METHOD_511173_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511174 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511174 { static constexpr ::std::uintptr_t rva = 0x16238370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511174"; using Fn = Fn_Method_511174; };
    static ::System::Void Method_511174(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53189_METHOD_511174_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53189_METHOD_511174_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511175 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511175 { static constexpr ::std::uintptr_t rva = 0x16237F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511175"; using Fn = Fn_Method_511175; };
    static ::System::Int32 Method_511175(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53189_METHOD_511175_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53189_METHOD_511175_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53189) == 0x10, "Type_53189 size mismatch");
UNITYSDK_DIAG_POP
