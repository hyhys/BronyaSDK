#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53155_METHOD_511071_OFFSET UNITYSDK_OFFSET(0x1622AE00)
#define TYPE_53155_METHOD_511072_OFFSET UNITYSDK_OFFSET(0x1622ABB0)
#define TYPE_53155_METHOD_511073_OFFSET UNITYSDK_OFFSET(0x1622A7B0)

namespace offsets {
struct Type_53155_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511071 = 0x1622AE00u;
    static constexpr ::std::uintptr_t kRva_Method_511072 = 0x1622ABB0u;
    static constexpr ::std::uintptr_t kRva_Method_511073 = 0x1622A7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53155_TypeDefinitionIndex = 53155u;
#pragma pack(push, 1)
class Type_53155 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511071 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511071 { static constexpr ::std::uintptr_t rva = 0x1622AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511071"; using Fn = Fn_Method_511071; };
    ::System::Void Method_511071(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53155_METHOD_511071_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53155_METHOD_511071_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511072 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511072 { static constexpr ::std::uintptr_t rva = 0x1622ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511072"; using Fn = Fn_Method_511072; };
    static ::System::Void Method_511072(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53155_METHOD_511072_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53155_METHOD_511072_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511073 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511073 { static constexpr ::std::uintptr_t rva = 0x1622A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511073"; using Fn = Fn_Method_511073; };
    static ::System::Int32 Method_511073(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53155_METHOD_511073_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53155_METHOD_511073_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53155) == 0x10, "Type_53155 size mismatch");
UNITYSDK_DIAG_POP
