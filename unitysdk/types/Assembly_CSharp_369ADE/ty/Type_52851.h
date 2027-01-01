#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52851_METHOD_510111_OFFSET UNITYSDK_OFFSET(0x161A2E00)
#define TYPE_52851_METHOD_510112_OFFSET UNITYSDK_OFFSET(0x161A2BB0)
#define TYPE_52851_METHOD_510113_OFFSET UNITYSDK_OFFSET(0x161A27B0)

namespace offsets {
struct Type_52851_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52851u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510111 = 0x161A2E00u;
    static constexpr ::std::uintptr_t kRva_Method_510112 = 0x161A2BB0u;
    static constexpr ::std::uintptr_t kRva_Method_510113 = 0x161A27B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52851_TypeDefinitionIndex = 52851u;
#pragma pack(push, 1)
class Type_52851 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510111 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510111 { static constexpr ::std::uintptr_t rva = 0x161A2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510111"; using Fn = Fn_Method_510111; };
    ::System::Void Method_510111(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52851_METHOD_510111_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52851_METHOD_510111_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510112 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510112 { static constexpr ::std::uintptr_t rva = 0x161A2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510112"; using Fn = Fn_Method_510112; };
    static ::System::Void Method_510112(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52851_METHOD_510112_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52851_METHOD_510112_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510113 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510113 { static constexpr ::std::uintptr_t rva = 0x161A27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510113"; using Fn = Fn_Method_510113; };
    static ::System::Int32 Method_510113(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52851_METHOD_510113_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52851_METHOD_510113_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52851) == 0x10, "Type_52851 size mismatch");
UNITYSDK_DIAG_POP
