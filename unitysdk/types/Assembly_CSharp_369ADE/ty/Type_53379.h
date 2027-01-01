#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53379_METHOD_511743_OFFSET UNITYSDK_OFFSET(0x16283AF0)
#define TYPE_53379_METHOD_511744_OFFSET UNITYSDK_OFFSET(0x162838A0)
#define TYPE_53379_METHOD_511745_OFFSET UNITYSDK_OFFSET(0x162834A0)

namespace offsets {
struct Type_53379_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53379u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511743 = 0x16283AF0u;
    static constexpr ::std::uintptr_t kRva_Method_511744 = 0x162838A0u;
    static constexpr ::std::uintptr_t kRva_Method_511745 = 0x162834A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53379_TypeDefinitionIndex = 53379u;
#pragma pack(push, 1)
class Type_53379 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511743 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511743 { static constexpr ::std::uintptr_t rva = 0x16283AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511743"; using Fn = Fn_Method_511743; };
    ::System::Void Method_511743(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53379_METHOD_511743_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53379_METHOD_511743_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511744 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511744 { static constexpr ::std::uintptr_t rva = 0x162838A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511744"; using Fn = Fn_Method_511744; };
    static ::System::Void Method_511744(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53379_METHOD_511744_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53379_METHOD_511744_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511745 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511745 { static constexpr ::std::uintptr_t rva = 0x162834A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511745"; using Fn = Fn_Method_511745; };
    static ::System::Int32 Method_511745(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53379_METHOD_511745_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53379_METHOD_511745_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53379) == 0x10, "Type_53379 size mismatch");
UNITYSDK_DIAG_POP
