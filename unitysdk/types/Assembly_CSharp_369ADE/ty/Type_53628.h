#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53628_METHOD_512490_OFFSET UNITYSDK_OFFSET(0x1632A770)
#define TYPE_53628_METHOD_512491_OFFSET UNITYSDK_OFFSET(0x1632A520)
#define TYPE_53628_METHOD_512492_OFFSET UNITYSDK_OFFSET(0x1632A120)

namespace offsets {
struct Type_53628_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53628u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512490 = 0x1632A770u;
    static constexpr ::std::uintptr_t kRva_Method_512491 = 0x1632A520u;
    static constexpr ::std::uintptr_t kRva_Method_512492 = 0x1632A120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53628_TypeDefinitionIndex = 53628u;
#pragma pack(push, 1)
class Type_53628 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512490 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512490 { static constexpr ::std::uintptr_t rva = 0x1632A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512490"; using Fn = Fn_Method_512490; };
    ::System::Void Method_512490(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53628_METHOD_512490_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53628_METHOD_512490_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512491 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512491 { static constexpr ::std::uintptr_t rva = 0x1632A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512491"; using Fn = Fn_Method_512491; };
    static ::System::Void Method_512491(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53628_METHOD_512491_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53628_METHOD_512491_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512492 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512492 { static constexpr ::std::uintptr_t rva = 0x1632A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512492"; using Fn = Fn_Method_512492; };
    static ::System::Int32 Method_512492(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53628_METHOD_512492_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53628_METHOD_512492_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53628) == 0x10, "Type_53628 size mismatch");
UNITYSDK_DIAG_POP
