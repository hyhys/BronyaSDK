#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53378_METHOD_511740_OFFSET UNITYSDK_OFFSET(0x16283490)
#define TYPE_53378_METHOD_511741_OFFSET UNITYSDK_OFFSET(0x16283240)
#define TYPE_53378_METHOD_511742_OFFSET UNITYSDK_OFFSET(0x16282E40)

namespace offsets {
struct Type_53378_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53378u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511740 = 0x16283490u;
    static constexpr ::std::uintptr_t kRva_Method_511741 = 0x16283240u;
    static constexpr ::std::uintptr_t kRva_Method_511742 = 0x16282E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53378_TypeDefinitionIndex = 53378u;
#pragma pack(push, 1)
class Type_53378 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511740 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511740 { static constexpr ::std::uintptr_t rva = 0x16283490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511740"; using Fn = Fn_Method_511740; };
    ::System::Void Method_511740(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53378_METHOD_511740_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53378_METHOD_511740_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511741 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511741 { static constexpr ::std::uintptr_t rva = 0x16283240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511741"; using Fn = Fn_Method_511741; };
    static ::System::Void Method_511741(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53378_METHOD_511741_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53378_METHOD_511741_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511742 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511742 { static constexpr ::std::uintptr_t rva = 0x16282E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511742"; using Fn = Fn_Method_511742; };
    static ::System::Int32 Method_511742(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53378_METHOD_511742_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53378_METHOD_511742_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53378) == 0x10, "Type_53378 size mismatch");
UNITYSDK_DIAG_POP
