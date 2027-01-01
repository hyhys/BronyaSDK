#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52886_METHOD_510216_OFFSET UNITYSDK_OFFSET(0x161B0C40)
#define TYPE_52886_METHOD_510217_OFFSET UNITYSDK_OFFSET(0x161B09F0)
#define TYPE_52886_METHOD_510218_OFFSET UNITYSDK_OFFSET(0x161B05F0)

namespace offsets {
struct Type_52886_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52886u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510216 = 0x161B0C40u;
    static constexpr ::std::uintptr_t kRva_Method_510217 = 0x161B09F0u;
    static constexpr ::std::uintptr_t kRva_Method_510218 = 0x161B05F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52886_TypeDefinitionIndex = 52886u;
#pragma pack(push, 1)
class Type_52886 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510216 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510216 { static constexpr ::std::uintptr_t rva = 0x161B0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510216"; using Fn = Fn_Method_510216; };
    ::System::Void Method_510216(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52886_METHOD_510216_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52886_METHOD_510216_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510217 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510217 { static constexpr ::std::uintptr_t rva = 0x161B09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510217"; using Fn = Fn_Method_510217; };
    static ::System::Void Method_510217(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52886_METHOD_510217_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52886_METHOD_510217_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510218 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510218 { static constexpr ::std::uintptr_t rva = 0x161B05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510218"; using Fn = Fn_Method_510218; };
    static ::System::Int32 Method_510218(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52886_METHOD_510218_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52886_METHOD_510218_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52886) == 0x10, "Type_52886 size mismatch");
UNITYSDK_DIAG_POP
