#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52850_METHOD_510108_OFFSET UNITYSDK_OFFSET(0x161A27A0)
#define TYPE_52850_METHOD_510109_OFFSET UNITYSDK_OFFSET(0x161A2550)
#define TYPE_52850_METHOD_510110_OFFSET UNITYSDK_OFFSET(0x161A2150)

namespace offsets {
struct Type_52850_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510108 = 0x161A27A0u;
    static constexpr ::std::uintptr_t kRva_Method_510109 = 0x161A2550u;
    static constexpr ::std::uintptr_t kRva_Method_510110 = 0x161A2150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52850_TypeDefinitionIndex = 52850u;
#pragma pack(push, 1)
class Type_52850 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510108 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510108 { static constexpr ::std::uintptr_t rva = 0x161A27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510108"; using Fn = Fn_Method_510108; };
    ::System::Void Method_510108(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52850_METHOD_510108_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52850_METHOD_510108_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510109 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510109 { static constexpr ::std::uintptr_t rva = 0x161A2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510109"; using Fn = Fn_Method_510109; };
    static ::System::Void Method_510109(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52850_METHOD_510109_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52850_METHOD_510109_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510110 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510110 { static constexpr ::std::uintptr_t rva = 0x161A2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510110"; using Fn = Fn_Method_510110; };
    static ::System::Int32 Method_510110(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52850_METHOD_510110_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52850_METHOD_510110_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52850) == 0x10, "Type_52850 size mismatch");
UNITYSDK_DIAG_POP
