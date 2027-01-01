#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52903_METHOD_510267_OFFSET UNITYSDK_OFFSET(0x161B78A0)
#define TYPE_52903_METHOD_510268_OFFSET UNITYSDK_OFFSET(0x161B7650)
#define TYPE_52903_METHOD_510269_OFFSET UNITYSDK_OFFSET(0x161B7250)

namespace offsets {
struct Type_52903_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510267 = 0x161B78A0u;
    static constexpr ::std::uintptr_t kRva_Method_510268 = 0x161B7650u;
    static constexpr ::std::uintptr_t kRva_Method_510269 = 0x161B7250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52903_TypeDefinitionIndex = 52903u;
#pragma pack(push, 1)
class Type_52903 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510267 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510267 { static constexpr ::std::uintptr_t rva = 0x161B78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510267"; using Fn = Fn_Method_510267; };
    ::System::Void Method_510267(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52903_METHOD_510267_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52903_METHOD_510267_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510268 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510268 { static constexpr ::std::uintptr_t rva = 0x161B7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510268"; using Fn = Fn_Method_510268; };
    static ::System::Void Method_510268(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52903_METHOD_510268_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52903_METHOD_510268_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510269 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510269 { static constexpr ::std::uintptr_t rva = 0x161B7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510269"; using Fn = Fn_Method_510269; };
    static ::System::Int32 Method_510269(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52903_METHOD_510269_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52903_METHOD_510269_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52903) == 0x10, "Type_52903 size mismatch");
UNITYSDK_DIAG_POP
