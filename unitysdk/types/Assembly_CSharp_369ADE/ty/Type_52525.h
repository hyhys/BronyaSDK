#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52525_METHOD_422056_OFFSET UNITYSDK_OFFSET(0x171BC1A0)
#define TYPE_52525_METHOD_422057_OFFSET UNITYSDK_OFFSET(0x171BBF10)
#define TYPE_52525_METHOD_422058_OFFSET UNITYSDK_OFFSET(0x171BBAE0)

namespace offsets {
struct Type_52525_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422056 = 0x171BC1A0u;
    static constexpr ::std::uintptr_t kRva_Method_422057 = 0x171BBF10u;
    static constexpr ::std::uintptr_t kRva_Method_422058 = 0x171BBAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52525_TypeDefinitionIndex = 52525u;
#pragma pack(push, 1)
class Type_52525 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422056 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422056 { static constexpr ::std::uintptr_t rva = 0x171BC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422056"; using Fn = Fn_Method_422056; };
    ::System::Void Method_422056(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52525_METHOD_422056_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52525_METHOD_422056_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422057 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422057 { static constexpr ::std::uintptr_t rva = 0x171BBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422057"; using Fn = Fn_Method_422057; };
    static ::System::Void Method_422057(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52525_METHOD_422057_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52525_METHOD_422057_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422058 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422058 { static constexpr ::std::uintptr_t rva = 0x171BBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422058"; using Fn = Fn_Method_422058; };
    static ::System::Int32 Method_422058(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52525_METHOD_422058_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52525_METHOD_422058_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52525) == 0x10, "Type_52525 size mismatch");
UNITYSDK_DIAG_POP
