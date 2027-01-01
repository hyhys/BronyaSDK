#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53446_METHOD_511944_OFFSET UNITYSDK_OFFSET(0x1629E4B0)
#define TYPE_53446_METHOD_511945_OFFSET UNITYSDK_OFFSET(0x1629E260)
#define TYPE_53446_METHOD_511946_OFFSET UNITYSDK_OFFSET(0x1629DE60)

namespace offsets {
struct Type_53446_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511944 = 0x1629E4B0u;
    static constexpr ::std::uintptr_t kRva_Method_511945 = 0x1629E260u;
    static constexpr ::std::uintptr_t kRva_Method_511946 = 0x1629DE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53446_TypeDefinitionIndex = 53446u;
#pragma pack(push, 1)
class Type_53446 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511944 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511944 { static constexpr ::std::uintptr_t rva = 0x1629E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511944"; using Fn = Fn_Method_511944; };
    ::System::Void Method_511944(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53446_METHOD_511944_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53446_METHOD_511944_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511945 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511945 { static constexpr ::std::uintptr_t rva = 0x1629E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511945"; using Fn = Fn_Method_511945; };
    static ::System::Void Method_511945(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53446_METHOD_511945_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53446_METHOD_511945_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511946 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511946 { static constexpr ::std::uintptr_t rva = 0x1629DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511946"; using Fn = Fn_Method_511946; };
    static ::System::Int32 Method_511946(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53446_METHOD_511946_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53446_METHOD_511946_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53446) == 0x10, "Type_53446 size mismatch");
UNITYSDK_DIAG_POP
