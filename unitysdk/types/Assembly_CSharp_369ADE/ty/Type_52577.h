#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52577_METHOD_422212_OFFSET UNITYSDK_OFFSET(0xD13E090)
#define TYPE_52577_METHOD_422213_OFFSET UNITYSDK_OFFSET(0xD13DE00)
#define TYPE_52577_METHOD_422214_OFFSET UNITYSDK_OFFSET(0xD13D9D0)

namespace offsets {
struct Type_52577_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422212 = 0xD13E090u;
    static constexpr ::std::uintptr_t kRva_Method_422213 = 0xD13DE00u;
    static constexpr ::std::uintptr_t kRva_Method_422214 = 0xD13D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52577_TypeDefinitionIndex = 52577u;
#pragma pack(push, 1)
class Type_52577 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422212 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422212 { static constexpr ::std::uintptr_t rva = 0xD13E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422212"; using Fn = Fn_Method_422212; };
    ::System::Void Method_422212(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52577_METHOD_422212_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52577_METHOD_422212_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422213 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422213 { static constexpr ::std::uintptr_t rva = 0xD13DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422213"; using Fn = Fn_Method_422213; };
    static ::System::Void Method_422213(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52577_METHOD_422213_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52577_METHOD_422213_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422214 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422214 { static constexpr ::std::uintptr_t rva = 0xD13D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422214"; using Fn = Fn_Method_422214; };
    static ::System::Int32 Method_422214(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52577_METHOD_422214_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52577_METHOD_422214_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52577) == 0x10, "Type_52577 size mismatch");
UNITYSDK_DIAG_POP
