#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52750_METHOD_499146_OFFSET UNITYSDK_OFFSET(0x1617C6C0)
#define TYPE_52750_METHOD_499147_OFFSET UNITYSDK_OFFSET(0x1617C470)
#define TYPE_52750_METHOD_499148_OFFSET UNITYSDK_OFFSET(0x1617C070)

namespace offsets {
struct Type_52750_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_499146 = 0x1617C6C0u;
    static constexpr ::std::uintptr_t kRva_Method_499147 = 0x1617C470u;
    static constexpr ::std::uintptr_t kRva_Method_499148 = 0x1617C070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52750_TypeDefinitionIndex = 52750u;
#pragma pack(push, 1)
class Type_52750 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_499146 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_499146 { static constexpr ::std::uintptr_t rva = 0x1617C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_499146"; using Fn = Fn_Method_499146; };
    ::System::Void Method_499146(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52750_METHOD_499146_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52750_METHOD_499146_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_499147 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_499147 { static constexpr ::std::uintptr_t rva = 0x1617C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_499147"; using Fn = Fn_Method_499147; };
    static ::System::Void Method_499147(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52750_METHOD_499147_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52750_METHOD_499147_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_499148 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_499148 { static constexpr ::std::uintptr_t rva = 0x1617C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_499148"; using Fn = Fn_Method_499148; };
    static ::System::Int32 Method_499148(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52750_METHOD_499148_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52750_METHOD_499148_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52750) == 0x10, "Type_52750 size mismatch");
UNITYSDK_DIAG_POP
