#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52897_METHOD_510249_OFFSET UNITYSDK_OFFSET(0x161B5260)
#define TYPE_52897_METHOD_510250_OFFSET UNITYSDK_OFFSET(0x161B5010)
#define TYPE_52897_METHOD_510251_OFFSET UNITYSDK_OFFSET(0x161B4C10)

namespace offsets {
struct Type_52897_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52897u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510249 = 0x161B5260u;
    static constexpr ::std::uintptr_t kRva_Method_510250 = 0x161B5010u;
    static constexpr ::std::uintptr_t kRva_Method_510251 = 0x161B4C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52897_TypeDefinitionIndex = 52897u;
#pragma pack(push, 1)
class Type_52897 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510249 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510249 { static constexpr ::std::uintptr_t rva = 0x161B5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510249"; using Fn = Fn_Method_510249; };
    ::System::Void Method_510249(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52897_METHOD_510249_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52897_METHOD_510249_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510250 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510250 { static constexpr ::std::uintptr_t rva = 0x161B5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510250"; using Fn = Fn_Method_510250; };
    static ::System::Void Method_510250(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52897_METHOD_510250_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52897_METHOD_510250_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510251 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510251 { static constexpr ::std::uintptr_t rva = 0x161B4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510251"; using Fn = Fn_Method_510251; };
    static ::System::Int32 Method_510251(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52897_METHOD_510251_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52897_METHOD_510251_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52897) == 0x10, "Type_52897 size mismatch");
UNITYSDK_DIAG_POP
