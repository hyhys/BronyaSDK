#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53369_METHOD_511713_OFFSET UNITYSDK_OFFSET(0x1627FB70)
#define TYPE_53369_METHOD_511714_OFFSET UNITYSDK_OFFSET(0x1627F920)
#define TYPE_53369_METHOD_511715_OFFSET UNITYSDK_OFFSET(0x1627F520)

namespace offsets {
struct Type_53369_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53369u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511713 = 0x1627FB70u;
    static constexpr ::std::uintptr_t kRva_Method_511714 = 0x1627F920u;
    static constexpr ::std::uintptr_t kRva_Method_511715 = 0x1627F520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53369_TypeDefinitionIndex = 53369u;
#pragma pack(push, 1)
class Type_53369 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511713 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511713 { static constexpr ::std::uintptr_t rva = 0x1627FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511713"; using Fn = Fn_Method_511713; };
    ::System::Void Method_511713(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53369_METHOD_511713_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53369_METHOD_511713_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511714 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511714 { static constexpr ::std::uintptr_t rva = 0x1627F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511714"; using Fn = Fn_Method_511714; };
    static ::System::Void Method_511714(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53369_METHOD_511714_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53369_METHOD_511714_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511715 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511715 { static constexpr ::std::uintptr_t rva = 0x1627F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511715"; using Fn = Fn_Method_511715; };
    static ::System::Int32 Method_511715(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53369_METHOD_511715_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53369_METHOD_511715_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53369) == 0x10, "Type_53369 size mismatch");
UNITYSDK_DIAG_POP
