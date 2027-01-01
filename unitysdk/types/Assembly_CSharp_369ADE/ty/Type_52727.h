#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52727_METHOD_469845_OFFSET UNITYSDK_OFFSET(0xC8EF070)
#define TYPE_52727_METHOD_469846_OFFSET UNITYSDK_OFFSET(0xC8EEE00)
#define TYPE_52727_METHOD_469847_OFFSET UNITYSDK_OFFSET(0xC8EE9D0)

namespace offsets {
struct Type_52727_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469845 = 0xC8EF070u;
    static constexpr ::std::uintptr_t kRva_Method_469846 = 0xC8EEE00u;
    static constexpr ::std::uintptr_t kRva_Method_469847 = 0xC8EE9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52727_TypeDefinitionIndex = 52727u;
#pragma pack(push, 1)
class Type_52727 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469845 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469845 { static constexpr ::std::uintptr_t rva = 0xC8EF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469845"; using Fn = Fn_Method_469845; };
    ::System::Void Method_469845(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52727_METHOD_469845_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52727_METHOD_469845_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469846 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469846 { static constexpr ::std::uintptr_t rva = 0xC8EEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469846"; using Fn = Fn_Method_469846; };
    static ::System::Void Method_469846(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52727_METHOD_469846_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52727_METHOD_469846_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469847 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469847 { static constexpr ::std::uintptr_t rva = 0xC8EE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469847"; using Fn = Fn_Method_469847; };
    static ::System::Int32 Method_469847(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52727_METHOD_469847_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52727_METHOD_469847_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52727) == 0x10, "Type_52727 size mismatch");
UNITYSDK_DIAG_POP
