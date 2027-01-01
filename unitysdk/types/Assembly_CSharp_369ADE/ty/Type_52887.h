#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52887_METHOD_510219_OFFSET UNITYSDK_OFFSET(0x161B12A0)
#define TYPE_52887_METHOD_510220_OFFSET UNITYSDK_OFFSET(0x161B1050)
#define TYPE_52887_METHOD_510221_OFFSET UNITYSDK_OFFSET(0x161B0C50)

namespace offsets {
struct Type_52887_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52887u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510219 = 0x161B12A0u;
    static constexpr ::std::uintptr_t kRva_Method_510220 = 0x161B1050u;
    static constexpr ::std::uintptr_t kRva_Method_510221 = 0x161B0C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52887_TypeDefinitionIndex = 52887u;
#pragma pack(push, 1)
class Type_52887 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510219 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510219 { static constexpr ::std::uintptr_t rva = 0x161B12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510219"; using Fn = Fn_Method_510219; };
    ::System::Void Method_510219(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52887_METHOD_510219_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52887_METHOD_510219_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510220 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510220 { static constexpr ::std::uintptr_t rva = 0x161B1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510220"; using Fn = Fn_Method_510220; };
    static ::System::Void Method_510220(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52887_METHOD_510220_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52887_METHOD_510220_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510221 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510221 { static constexpr ::std::uintptr_t rva = 0x161B0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510221"; using Fn = Fn_Method_510221; };
    static ::System::Int32 Method_510221(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52887_METHOD_510221_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52887_METHOD_510221_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52887) == 0x10, "Type_52887 size mismatch");
UNITYSDK_DIAG_POP
