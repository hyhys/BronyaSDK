#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52712_METHOD_467838_OFFSET UNITYSDK_OFFSET(0xCC48910)
#define TYPE_52712_METHOD_467839_OFFSET UNITYSDK_OFFSET(0xCC48680)
#define TYPE_52712_METHOD_467840_OFFSET UNITYSDK_OFFSET(0xCC48250)

namespace offsets {
struct Type_52712_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52712u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467838 = 0xCC48910u;
    static constexpr ::std::uintptr_t kRva_Method_467839 = 0xCC48680u;
    static constexpr ::std::uintptr_t kRva_Method_467840 = 0xCC48250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52712_TypeDefinitionIndex = 52712u;
#pragma pack(push, 1)
class Type_52712 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467838 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467838 { static constexpr ::std::uintptr_t rva = 0xCC48910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467838"; using Fn = Fn_Method_467838; };
    ::System::Void Method_467838(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52712_METHOD_467838_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52712_METHOD_467838_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467839 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467839 { static constexpr ::std::uintptr_t rva = 0xCC48680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467839"; using Fn = Fn_Method_467839; };
    static ::System::Void Method_467839(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52712_METHOD_467839_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52712_METHOD_467839_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467840 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467840 { static constexpr ::std::uintptr_t rva = 0xCC48250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467840"; using Fn = Fn_Method_467840; };
    static ::System::Int32 Method_467840(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52712_METHOD_467840_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52712_METHOD_467840_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52712) == 0x10, "Type_52712 size mismatch");
UNITYSDK_DIAG_POP
