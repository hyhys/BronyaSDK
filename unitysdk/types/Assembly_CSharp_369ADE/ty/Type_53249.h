#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53249_METHOD_511353_OFFSET UNITYSDK_OFFSET(0x162501B0)
#define TYPE_53249_METHOD_511354_OFFSET UNITYSDK_OFFSET(0x1624FF60)
#define TYPE_53249_METHOD_511355_OFFSET UNITYSDK_OFFSET(0x1624FB60)

namespace offsets {
struct Type_53249_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53249u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511353 = 0x162501B0u;
    static constexpr ::std::uintptr_t kRva_Method_511354 = 0x1624FF60u;
    static constexpr ::std::uintptr_t kRva_Method_511355 = 0x1624FB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53249_TypeDefinitionIndex = 53249u;
#pragma pack(push, 1)
class Type_53249 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511353 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511353 { static constexpr ::std::uintptr_t rva = 0x162501B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511353"; using Fn = Fn_Method_511353; };
    ::System::Void Method_511353(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53249_METHOD_511353_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53249_METHOD_511353_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511354 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511354 { static constexpr ::std::uintptr_t rva = 0x1624FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511354"; using Fn = Fn_Method_511354; };
    static ::System::Void Method_511354(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53249_METHOD_511354_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53249_METHOD_511354_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511355 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511355 { static constexpr ::std::uintptr_t rva = 0x1624FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511355"; using Fn = Fn_Method_511355; };
    static ::System::Int32 Method_511355(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53249_METHOD_511355_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53249_METHOD_511355_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53249) == 0x10, "Type_53249 size mismatch");
UNITYSDK_DIAG_POP
