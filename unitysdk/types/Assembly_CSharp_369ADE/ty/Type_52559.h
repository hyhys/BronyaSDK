#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52559_METHOD_422158_OFFSET UNITYSDK_OFFSET(0xDA8FED0)
#define TYPE_52559_METHOD_422159_OFFSET UNITYSDK_OFFSET(0xDA8FC40)
#define TYPE_52559_METHOD_422160_OFFSET UNITYSDK_OFFSET(0xDA8F810)

namespace offsets {
struct Type_52559_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52559u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422158 = 0xDA8FED0u;
    static constexpr ::std::uintptr_t kRva_Method_422159 = 0xDA8FC40u;
    static constexpr ::std::uintptr_t kRva_Method_422160 = 0xDA8F810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52559_TypeDefinitionIndex = 52559u;
#pragma pack(push, 1)
class Type_52559 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422158 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422158 { static constexpr ::std::uintptr_t rva = 0xDA8FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422158"; using Fn = Fn_Method_422158; };
    ::System::Void Method_422158(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52559_METHOD_422158_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52559_METHOD_422158_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422159 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422159 { static constexpr ::std::uintptr_t rva = 0xDA8FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422159"; using Fn = Fn_Method_422159; };
    static ::System::Void Method_422159(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52559_METHOD_422159_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52559_METHOD_422159_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422160 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422160 { static constexpr ::std::uintptr_t rva = 0xDA8F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422160"; using Fn = Fn_Method_422160; };
    static ::System::Int32 Method_422160(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52559_METHOD_422160_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52559_METHOD_422160_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52559) == 0x10, "Type_52559 size mismatch");
UNITYSDK_DIAG_POP
