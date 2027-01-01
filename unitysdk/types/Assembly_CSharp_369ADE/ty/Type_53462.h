#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53462_METHOD_511992_OFFSET UNITYSDK_OFFSET(0x162A4A90)
#define TYPE_53462_METHOD_511993_OFFSET UNITYSDK_OFFSET(0x162A4840)
#define TYPE_53462_METHOD_511994_OFFSET UNITYSDK_OFFSET(0x162A4440)

namespace offsets {
struct Type_53462_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53462u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511992 = 0x162A4A90u;
    static constexpr ::std::uintptr_t kRva_Method_511993 = 0x162A4840u;
    static constexpr ::std::uintptr_t kRva_Method_511994 = 0x162A4440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53462_TypeDefinitionIndex = 53462u;
#pragma pack(push, 1)
class Type_53462 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511992 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511992 { static constexpr ::std::uintptr_t rva = 0x162A4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511992"; using Fn = Fn_Method_511992; };
    ::System::Void Method_511992(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53462_METHOD_511992_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53462_METHOD_511992_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511993 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511993 { static constexpr ::std::uintptr_t rva = 0x162A4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511993"; using Fn = Fn_Method_511993; };
    static ::System::Void Method_511993(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53462_METHOD_511993_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53462_METHOD_511993_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511994 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511994 { static constexpr ::std::uintptr_t rva = 0x162A4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511994"; using Fn = Fn_Method_511994; };
    static ::System::Int32 Method_511994(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53462_METHOD_511994_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53462_METHOD_511994_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53462) == 0x10, "Type_53462 size mismatch");
UNITYSDK_DIAG_POP
