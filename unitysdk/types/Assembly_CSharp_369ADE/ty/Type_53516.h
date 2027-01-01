#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53516_METHOD_512154_OFFSET UNITYSDK_OFFSET(0x162BA180)
#define TYPE_53516_METHOD_512155_OFFSET UNITYSDK_OFFSET(0x162B9F30)
#define TYPE_53516_METHOD_512156_OFFSET UNITYSDK_OFFSET(0x162B9B30)

namespace offsets {
struct Type_53516_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512154 = 0x162BA180u;
    static constexpr ::std::uintptr_t kRva_Method_512155 = 0x162B9F30u;
    static constexpr ::std::uintptr_t kRva_Method_512156 = 0x162B9B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53516_TypeDefinitionIndex = 53516u;
#pragma pack(push, 1)
class Type_53516 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512154 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512154 { static constexpr ::std::uintptr_t rva = 0x162BA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512154"; using Fn = Fn_Method_512154; };
    ::System::Void Method_512154(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53516_METHOD_512154_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53516_METHOD_512154_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512155 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512155 { static constexpr ::std::uintptr_t rva = 0x162B9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512155"; using Fn = Fn_Method_512155; };
    static ::System::Void Method_512155(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53516_METHOD_512155_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53516_METHOD_512155_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512156 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512156 { static constexpr ::std::uintptr_t rva = 0x162B9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512156"; using Fn = Fn_Method_512156; };
    static ::System::Int32 Method_512156(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53516_METHOD_512156_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53516_METHOD_512156_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53516) == 0x10, "Type_53516 size mismatch");
UNITYSDK_DIAG_POP
