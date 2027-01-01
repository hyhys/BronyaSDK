#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52720_METHOD_469824_OFFSET UNITYSDK_OFFSET(0xCD14AD0)
#define TYPE_52720_METHOD_469825_OFFSET UNITYSDK_OFFSET(0xCD14840)
#define TYPE_52720_METHOD_469826_OFFSET UNITYSDK_OFFSET(0xCD14410)

namespace offsets {
struct Type_52720_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52720u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469824 = 0xCD14AD0u;
    static constexpr ::std::uintptr_t kRva_Method_469825 = 0xCD14840u;
    static constexpr ::std::uintptr_t kRva_Method_469826 = 0xCD14410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52720_TypeDefinitionIndex = 52720u;
#pragma pack(push, 1)
class Type_52720 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469824 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469824 { static constexpr ::std::uintptr_t rva = 0xCD14AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469824"; using Fn = Fn_Method_469824; };
    ::System::Void Method_469824(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52720_METHOD_469824_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52720_METHOD_469824_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469825 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469825 { static constexpr ::std::uintptr_t rva = 0xCD14840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469825"; using Fn = Fn_Method_469825; };
    static ::System::Void Method_469825(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52720_METHOD_469825_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52720_METHOD_469825_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469826 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469826 { static constexpr ::std::uintptr_t rva = 0xCD14410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469826"; using Fn = Fn_Method_469826; };
    static ::System::Int32 Method_469826(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52720_METHOD_469826_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52720_METHOD_469826_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52720) == 0x10, "Type_52720 size mismatch");
UNITYSDK_DIAG_POP
