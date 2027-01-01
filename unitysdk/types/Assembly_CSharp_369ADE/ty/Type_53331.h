#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53331_METHOD_511599_OFFSET UNITYSDK_OFFSET(0x16270A50)
#define TYPE_53331_METHOD_511600_OFFSET UNITYSDK_OFFSET(0x16270800)
#define TYPE_53331_METHOD_511601_OFFSET UNITYSDK_OFFSET(0x16270400)

namespace offsets {
struct Type_53331_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53331u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511599 = 0x16270A50u;
    static constexpr ::std::uintptr_t kRva_Method_511600 = 0x16270800u;
    static constexpr ::std::uintptr_t kRva_Method_511601 = 0x16270400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53331_TypeDefinitionIndex = 53331u;
#pragma pack(push, 1)
class Type_53331 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511599 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511599 { static constexpr ::std::uintptr_t rva = 0x16270A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511599"; using Fn = Fn_Method_511599; };
    ::System::Void Method_511599(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53331_METHOD_511599_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53331_METHOD_511599_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511600 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511600 { static constexpr ::std::uintptr_t rva = 0x16270800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511600"; using Fn = Fn_Method_511600; };
    static ::System::Void Method_511600(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53331_METHOD_511600_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53331_METHOD_511600_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511601 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511601 { static constexpr ::std::uintptr_t rva = 0x16270400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511601"; using Fn = Fn_Method_511601; };
    static ::System::Int32 Method_511601(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53331_METHOD_511601_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53331_METHOD_511601_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53331) == 0x10, "Type_53331 size mismatch");
UNITYSDK_DIAG_POP
