#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53055_METHOD_510768_OFFSET UNITYSDK_OFFSET(0x174CA610)
#define TYPE_53055_METHOD_510769_OFFSET UNITYSDK_OFFSET(0x174CA3A0)
#define TYPE_53055_METHOD_510770_OFFSET UNITYSDK_OFFSET(0x174C9F70)

namespace offsets {
struct Type_53055_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510768 = 0x174CA610u;
    static constexpr ::std::uintptr_t kRva_Method_510769 = 0x174CA3A0u;
    static constexpr ::std::uintptr_t kRva_Method_510770 = 0x174C9F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53055_TypeDefinitionIndex = 53055u;
#pragma pack(push, 1)
class Type_53055 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510768 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510768 { static constexpr ::std::uintptr_t rva = 0x174CA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510768"; using Fn = Fn_Method_510768; };
    ::System::Void Method_510768(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53055_METHOD_510768_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53055_METHOD_510768_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510769 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510769 { static constexpr ::std::uintptr_t rva = 0x174CA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510769"; using Fn = Fn_Method_510769; };
    static ::System::Void Method_510769(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53055_METHOD_510769_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53055_METHOD_510769_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510770 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510770 { static constexpr ::std::uintptr_t rva = 0x174C9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510770"; using Fn = Fn_Method_510770; };
    static ::System::Int32 Method_510770(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53055_METHOD_510770_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53055_METHOD_510770_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53055) == 0x10, "Type_53055 size mismatch");
UNITYSDK_DIAG_POP
