#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53405_METHOD_511821_OFFSET UNITYSDK_OFFSET(0x1628E090)
#define TYPE_53405_METHOD_511822_OFFSET UNITYSDK_OFFSET(0x1628DE40)
#define TYPE_53405_METHOD_511823_OFFSET UNITYSDK_OFFSET(0x1628DA40)

namespace offsets {
struct Type_53405_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53405u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511821 = 0x1628E090u;
    static constexpr ::std::uintptr_t kRva_Method_511822 = 0x1628DE40u;
    static constexpr ::std::uintptr_t kRva_Method_511823 = 0x1628DA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53405_TypeDefinitionIndex = 53405u;
#pragma pack(push, 1)
class Type_53405 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511821 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511821 { static constexpr ::std::uintptr_t rva = 0x1628E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511821"; using Fn = Fn_Method_511821; };
    ::System::Void Method_511821(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53405_METHOD_511821_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53405_METHOD_511821_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511822 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511822 { static constexpr ::std::uintptr_t rva = 0x1628DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511822"; using Fn = Fn_Method_511822; };
    static ::System::Void Method_511822(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53405_METHOD_511822_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53405_METHOD_511822_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511823 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511823 { static constexpr ::std::uintptr_t rva = 0x1628DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511823"; using Fn = Fn_Method_511823; };
    static ::System::Int32 Method_511823(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53405_METHOD_511823_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53405_METHOD_511823_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53405) == 0x10, "Type_53405 size mismatch");
UNITYSDK_DIAG_POP
