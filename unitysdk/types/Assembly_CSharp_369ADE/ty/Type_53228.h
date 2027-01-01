#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53228_METHOD_511290_OFFSET UNITYSDK_OFFSET(0x16247C70)
#define TYPE_53228_METHOD_511291_OFFSET UNITYSDK_OFFSET(0x16247A20)
#define TYPE_53228_METHOD_511292_OFFSET UNITYSDK_OFFSET(0x16247620)

namespace offsets {
struct Type_53228_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53228u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511290 = 0x16247C70u;
    static constexpr ::std::uintptr_t kRva_Method_511291 = 0x16247A20u;
    static constexpr ::std::uintptr_t kRva_Method_511292 = 0x16247620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53228_TypeDefinitionIndex = 53228u;
#pragma pack(push, 1)
class Type_53228 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511290 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511290 { static constexpr ::std::uintptr_t rva = 0x16247C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511290"; using Fn = Fn_Method_511290; };
    ::System::Void Method_511290(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53228_METHOD_511290_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53228_METHOD_511290_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511291 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511291 { static constexpr ::std::uintptr_t rva = 0x16247A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511291"; using Fn = Fn_Method_511291; };
    static ::System::Void Method_511291(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53228_METHOD_511291_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53228_METHOD_511291_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511292 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511292 { static constexpr ::std::uintptr_t rva = 0x16247620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511292"; using Fn = Fn_Method_511292; };
    static ::System::Int32 Method_511292(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53228_METHOD_511292_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53228_METHOD_511292_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53228) == 0x10, "Type_53228 size mismatch");
UNITYSDK_DIAG_POP
