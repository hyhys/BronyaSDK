#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53687_METHOD_512667_OFFSET UNITYSDK_OFFSET(0x16341D30)
#define TYPE_53687_METHOD_512668_OFFSET UNITYSDK_OFFSET(0x16341AE0)
#define TYPE_53687_METHOD_512669_OFFSET UNITYSDK_OFFSET(0x163416E0)

namespace offsets {
struct Type_53687_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53687u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512667 = 0x16341D30u;
    static constexpr ::std::uintptr_t kRva_Method_512668 = 0x16341AE0u;
    static constexpr ::std::uintptr_t kRva_Method_512669 = 0x163416E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53687_TypeDefinitionIndex = 53687u;
#pragma pack(push, 1)
class Type_53687 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512667 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512667 { static constexpr ::std::uintptr_t rva = 0x16341D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512667"; using Fn = Fn_Method_512667; };
    ::System::Void Method_512667(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53687_METHOD_512667_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53687_METHOD_512667_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512668 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512668 { static constexpr ::std::uintptr_t rva = 0x16341AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512668"; using Fn = Fn_Method_512668; };
    static ::System::Void Method_512668(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53687_METHOD_512668_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53687_METHOD_512668_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512669 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512669 { static constexpr ::std::uintptr_t rva = 0x163416E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512669"; using Fn = Fn_Method_512669; };
    static ::System::Int32 Method_512669(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53687_METHOD_512669_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53687_METHOD_512669_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53687) == 0x10, "Type_53687 size mismatch");
UNITYSDK_DIAG_POP
