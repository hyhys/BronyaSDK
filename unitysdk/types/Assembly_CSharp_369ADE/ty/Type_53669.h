#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53669_METHOD_512613_OFFSET UNITYSDK_OFFSET(0x1633AB50)
#define TYPE_53669_METHOD_512614_OFFSET UNITYSDK_OFFSET(0x1633A920)
#define TYPE_53669_METHOD_512615_OFFSET UNITYSDK_OFFSET(0x1633A520)

namespace offsets {
struct Type_53669_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53669u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512613 = 0x1633AB50u;
    static constexpr ::std::uintptr_t kRva_Method_512614 = 0x1633A920u;
    static constexpr ::std::uintptr_t kRva_Method_512615 = 0x1633A520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53669_TypeDefinitionIndex = 53669u;
#pragma pack(push, 1)
class Type_53669 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512613 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512613 { static constexpr ::std::uintptr_t rva = 0x1633AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512613"; using Fn = Fn_Method_512613; };
    ::System::Void Method_512613(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53669_METHOD_512613_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53669_METHOD_512613_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512614 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512614 { static constexpr ::std::uintptr_t rva = 0x1633A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512614"; using Fn = Fn_Method_512614; };
    static ::System::Void Method_512614(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53669_METHOD_512614_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53669_METHOD_512614_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512615 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512615 { static constexpr ::std::uintptr_t rva = 0x1633A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512615"; using Fn = Fn_Method_512615; };
    static ::System::Int32 Method_512615(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53669_METHOD_512615_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53669_METHOD_512615_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53669) == 0x10, "Type_53669 size mismatch");
UNITYSDK_DIAG_POP
