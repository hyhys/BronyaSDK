#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53715_METHOD_512751_OFFSET UNITYSDK_OFFSET(0x1634CE30)
#define TYPE_53715_METHOD_512752_OFFSET UNITYSDK_OFFSET(0x1634CBE0)
#define TYPE_53715_METHOD_512753_OFFSET UNITYSDK_OFFSET(0x1634C7E0)

namespace offsets {
struct Type_53715_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512751 = 0x1634CE30u;
    static constexpr ::std::uintptr_t kRva_Method_512752 = 0x1634CBE0u;
    static constexpr ::std::uintptr_t kRva_Method_512753 = 0x1634C7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53715_TypeDefinitionIndex = 53715u;
#pragma pack(push, 1)
class Type_53715 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512751 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512751 { static constexpr ::std::uintptr_t rva = 0x1634CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512751"; using Fn = Fn_Method_512751; };
    ::System::Void Method_512751(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53715_METHOD_512751_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53715_METHOD_512751_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512752 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512752 { static constexpr ::std::uintptr_t rva = 0x1634CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512752"; using Fn = Fn_Method_512752; };
    static ::System::Void Method_512752(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53715_METHOD_512752_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53715_METHOD_512752_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512753 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512753 { static constexpr ::std::uintptr_t rva = 0x1634C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512753"; using Fn = Fn_Method_512753; };
    static ::System::Int32 Method_512753(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53715_METHOD_512753_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53715_METHOD_512753_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53715) == 0x10, "Type_53715 size mismatch");
UNITYSDK_DIAG_POP
