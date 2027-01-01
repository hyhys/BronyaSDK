#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52895_METHOD_510243_OFFSET UNITYSDK_OFFSET(0x161B45A0)
#define TYPE_52895_METHOD_510244_OFFSET UNITYSDK_OFFSET(0x161B4350)
#define TYPE_52895_METHOD_510245_OFFSET UNITYSDK_OFFSET(0x161B3F50)

namespace offsets {
struct Type_52895_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52895u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510243 = 0x161B45A0u;
    static constexpr ::std::uintptr_t kRva_Method_510244 = 0x161B4350u;
    static constexpr ::std::uintptr_t kRva_Method_510245 = 0x161B3F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52895_TypeDefinitionIndex = 52895u;
#pragma pack(push, 1)
class Type_52895 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510243 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510243 { static constexpr ::std::uintptr_t rva = 0x161B45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510243"; using Fn = Fn_Method_510243; };
    ::System::Void Method_510243(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52895_METHOD_510243_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52895_METHOD_510243_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510244 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510244 { static constexpr ::std::uintptr_t rva = 0x161B4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510244"; using Fn = Fn_Method_510244; };
    static ::System::Void Method_510244(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52895_METHOD_510244_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52895_METHOD_510244_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510245 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510245 { static constexpr ::std::uintptr_t rva = 0x161B3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510245"; using Fn = Fn_Method_510245; };
    static ::System::Int32 Method_510245(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52895_METHOD_510245_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52895_METHOD_510245_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52895) == 0x10, "Type_52895 size mismatch");
UNITYSDK_DIAG_POP
