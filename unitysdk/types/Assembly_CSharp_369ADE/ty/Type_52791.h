#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52791_METHOD_509931_OFFSET UNITYSDK_OFFSET(0x1618B1C0)
#define TYPE_52791_METHOD_509932_OFFSET UNITYSDK_OFFSET(0x1618AF70)
#define TYPE_52791_METHOD_509933_OFFSET UNITYSDK_OFFSET(0x1618AB70)

namespace offsets {
struct Type_52791_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52791u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509931 = 0x1618B1C0u;
    static constexpr ::std::uintptr_t kRva_Method_509932 = 0x1618AF70u;
    static constexpr ::std::uintptr_t kRva_Method_509933 = 0x1618AB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52791_TypeDefinitionIndex = 52791u;
#pragma pack(push, 1)
class Type_52791 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509931 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509931 { static constexpr ::std::uintptr_t rva = 0x1618B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509931"; using Fn = Fn_Method_509931; };
    ::System::Void Method_509931(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52791_METHOD_509931_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52791_METHOD_509931_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509932 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509932 { static constexpr ::std::uintptr_t rva = 0x1618AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509932"; using Fn = Fn_Method_509932; };
    static ::System::Void Method_509932(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52791_METHOD_509932_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52791_METHOD_509932_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509933 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509933 { static constexpr ::std::uintptr_t rva = 0x1618AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509933"; using Fn = Fn_Method_509933; };
    static ::System::Int32 Method_509933(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52791_METHOD_509933_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52791_METHOD_509933_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52791) == 0x10, "Type_52791 size mismatch");
UNITYSDK_DIAG_POP
