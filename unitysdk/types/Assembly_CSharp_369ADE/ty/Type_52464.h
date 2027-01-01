#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52464_METHOD_404686_OFFSET UNITYSDK_OFFSET(0x16178720)
#define TYPE_52464_METHOD_404687_OFFSET UNITYSDK_OFFSET(0x161784F0)
#define TYPE_52464_METHOD_404688_OFFSET UNITYSDK_OFFSET(0x161780F0)

namespace offsets {
struct Type_52464_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52464u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_404686 = 0x16178720u;
    static constexpr ::std::uintptr_t kRva_Method_404687 = 0x161784F0u;
    static constexpr ::std::uintptr_t kRva_Method_404688 = 0x161780F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52464_TypeDefinitionIndex = 52464u;
#pragma pack(push, 1)
class Type_52464 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_404686 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_404686 { static constexpr ::std::uintptr_t rva = 0x16178720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404686"; using Fn = Fn_Method_404686; };
    ::System::Void Method_404686(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52464_METHOD_404686_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52464_METHOD_404686_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_404687 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404687 { static constexpr ::std::uintptr_t rva = 0x161784F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404687"; using Fn = Fn_Method_404687; };
    static ::System::Void Method_404687(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52464_METHOD_404687_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52464_METHOD_404687_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_404688 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404688 { static constexpr ::std::uintptr_t rva = 0x161780F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404688"; using Fn = Fn_Method_404688; };
    static ::System::Int32 Method_404688(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52464_METHOD_404688_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52464_METHOD_404688_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52464) == 0x10, "Type_52464 size mismatch");
UNITYSDK_DIAG_POP
