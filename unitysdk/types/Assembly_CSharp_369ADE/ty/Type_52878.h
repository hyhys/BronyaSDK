#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52878_METHOD_510192_OFFSET UNITYSDK_OFFSET(0x161AD960)
#define TYPE_52878_METHOD_510193_OFFSET UNITYSDK_OFFSET(0x161AD730)
#define TYPE_52878_METHOD_510194_OFFSET UNITYSDK_OFFSET(0x161AD330)

namespace offsets {
struct Type_52878_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510192 = 0x161AD960u;
    static constexpr ::std::uintptr_t kRva_Method_510193 = 0x161AD730u;
    static constexpr ::std::uintptr_t kRva_Method_510194 = 0x161AD330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52878_TypeDefinitionIndex = 52878u;
#pragma pack(push, 1)
class Type_52878 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510192 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510192 { static constexpr ::std::uintptr_t rva = 0x161AD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510192"; using Fn = Fn_Method_510192; };
    ::System::Void Method_510192(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52878_METHOD_510192_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52878_METHOD_510192_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510193 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510193 { static constexpr ::std::uintptr_t rva = 0x161AD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510193"; using Fn = Fn_Method_510193; };
    static ::System::Void Method_510193(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52878_METHOD_510193_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52878_METHOD_510193_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510194 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510194 { static constexpr ::std::uintptr_t rva = 0x161AD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510194"; using Fn = Fn_Method_510194; };
    static ::System::Int32 Method_510194(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52878_METHOD_510194_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52878_METHOD_510194_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52878) == 0x10, "Type_52878 size mismatch");
UNITYSDK_DIAG_POP
