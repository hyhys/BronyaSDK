#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53814_METHOD_513064_OFFSET UNITYSDK_OFFSET(0x1637AD10)
#define TYPE_53814_METHOD_513065_OFFSET UNITYSDK_OFFSET(0x1637AAC0)
#define TYPE_53814_METHOD_513066_OFFSET UNITYSDK_OFFSET(0x1637A6C0)

namespace offsets {
struct Type_53814_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513064 = 0x1637AD10u;
    static constexpr ::std::uintptr_t kRva_Method_513065 = 0x1637AAC0u;
    static constexpr ::std::uintptr_t kRva_Method_513066 = 0x1637A6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53814_TypeDefinitionIndex = 53814u;
#pragma pack(push, 1)
class Type_53814 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513064 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513064 { static constexpr ::std::uintptr_t rva = 0x1637AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513064"; using Fn = Fn_Method_513064; };
    ::System::Void Method_513064(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53814_METHOD_513064_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53814_METHOD_513064_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513065 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513065 { static constexpr ::std::uintptr_t rva = 0x1637AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513065"; using Fn = Fn_Method_513065; };
    static ::System::Void Method_513065(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53814_METHOD_513065_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53814_METHOD_513065_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513066 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513066 { static constexpr ::std::uintptr_t rva = 0x1637A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513066"; using Fn = Fn_Method_513066; };
    static ::System::Int32 Method_513066(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53814_METHOD_513066_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53814_METHOD_513066_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53814) == 0x10, "Type_53814 size mismatch");
UNITYSDK_DIAG_POP
