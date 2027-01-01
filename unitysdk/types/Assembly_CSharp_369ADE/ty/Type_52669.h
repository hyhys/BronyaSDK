#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52669_METHOD_454123_OFFSET UNITYSDK_OFFSET(0xC87B6B0)
#define TYPE_52669_METHOD_454124_OFFSET UNITYSDK_OFFSET(0xC87B420)
#define TYPE_52669_METHOD_454125_OFFSET UNITYSDK_OFFSET(0xC87AFF0)

namespace offsets {
struct Type_52669_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52669u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454123 = 0xC87B6B0u;
    static constexpr ::std::uintptr_t kRva_Method_454124 = 0xC87B420u;
    static constexpr ::std::uintptr_t kRva_Method_454125 = 0xC87AFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52669_TypeDefinitionIndex = 52669u;
#pragma pack(push, 1)
class Type_52669 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454123 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454123 { static constexpr ::std::uintptr_t rva = 0xC87B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454123"; using Fn = Fn_Method_454123; };
    ::System::Void Method_454123(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52669_METHOD_454123_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52669_METHOD_454123_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454124 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454124 { static constexpr ::std::uintptr_t rva = 0xC87B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454124"; using Fn = Fn_Method_454124; };
    static ::System::Void Method_454124(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52669_METHOD_454124_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52669_METHOD_454124_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454125 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454125 { static constexpr ::std::uintptr_t rva = 0xC87AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454125"; using Fn = Fn_Method_454125; };
    static ::System::Int32 Method_454125(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52669_METHOD_454125_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52669_METHOD_454125_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52669) == 0x10, "Type_52669 size mismatch");
UNITYSDK_DIAG_POP
