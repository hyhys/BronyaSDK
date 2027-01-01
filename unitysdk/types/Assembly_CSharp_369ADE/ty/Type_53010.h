#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53010_METHOD_510633_OFFSET UNITYSDK_OFFSET(0x161F0D40)
#define TYPE_53010_METHOD_510634_OFFSET UNITYSDK_OFFSET(0x161F0AF0)
#define TYPE_53010_METHOD_510635_OFFSET UNITYSDK_OFFSET(0x161F06F0)

namespace offsets {
struct Type_53010_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510633 = 0x161F0D40u;
    static constexpr ::std::uintptr_t kRva_Method_510634 = 0x161F0AF0u;
    static constexpr ::std::uintptr_t kRva_Method_510635 = 0x161F06F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53010_TypeDefinitionIndex = 53010u;
#pragma pack(push, 1)
class Type_53010 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510633 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510633 { static constexpr ::std::uintptr_t rva = 0x161F0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510633"; using Fn = Fn_Method_510633; };
    ::System::Void Method_510633(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53010_METHOD_510633_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53010_METHOD_510633_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510634 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510634 { static constexpr ::std::uintptr_t rva = 0x161F0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510634"; using Fn = Fn_Method_510634; };
    static ::System::Void Method_510634(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53010_METHOD_510634_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53010_METHOD_510634_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510635 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510635 { static constexpr ::std::uintptr_t rva = 0x161F06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510635"; using Fn = Fn_Method_510635; };
    static ::System::Int32 Method_510635(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53010_METHOD_510635_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53010_METHOD_510635_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53010) == 0x10, "Type_53010 size mismatch");
UNITYSDK_DIAG_POP
