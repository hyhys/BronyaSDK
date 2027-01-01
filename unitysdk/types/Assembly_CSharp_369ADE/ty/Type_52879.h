#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52879_METHOD_510195_OFFSET UNITYSDK_OFFSET(0x161ADFC0)
#define TYPE_52879_METHOD_510196_OFFSET UNITYSDK_OFFSET(0x161ADD70)
#define TYPE_52879_METHOD_510197_OFFSET UNITYSDK_OFFSET(0x161AD970)

namespace offsets {
struct Type_52879_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52879u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510195 = 0x161ADFC0u;
    static constexpr ::std::uintptr_t kRva_Method_510196 = 0x161ADD70u;
    static constexpr ::std::uintptr_t kRva_Method_510197 = 0x161AD970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52879_TypeDefinitionIndex = 52879u;
#pragma pack(push, 1)
class Type_52879 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510195 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510195 { static constexpr ::std::uintptr_t rva = 0x161ADFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510195"; using Fn = Fn_Method_510195; };
    ::System::Void Method_510195(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52879_METHOD_510195_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52879_METHOD_510195_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510196 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510196 { static constexpr ::std::uintptr_t rva = 0x161ADD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510196"; using Fn = Fn_Method_510196; };
    static ::System::Void Method_510196(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52879_METHOD_510196_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52879_METHOD_510196_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510197 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510197 { static constexpr ::std::uintptr_t rva = 0x161AD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510197"; using Fn = Fn_Method_510197; };
    static ::System::Int32 Method_510197(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52879_METHOD_510197_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52879_METHOD_510197_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52879) == 0x10, "Type_52879 size mismatch");
UNITYSDK_DIAG_POP
