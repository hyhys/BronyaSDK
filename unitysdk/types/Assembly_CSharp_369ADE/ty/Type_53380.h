#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53380_METHOD_511746_OFFSET UNITYSDK_OFFSET(0x16284130)
#define TYPE_53380_METHOD_511747_OFFSET UNITYSDK_OFFSET(0x16283F00)
#define TYPE_53380_METHOD_511748_OFFSET UNITYSDK_OFFSET(0x16283B00)

namespace offsets {
struct Type_53380_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511746 = 0x16284130u;
    static constexpr ::std::uintptr_t kRva_Method_511747 = 0x16283F00u;
    static constexpr ::std::uintptr_t kRva_Method_511748 = 0x16283B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53380_TypeDefinitionIndex = 53380u;
#pragma pack(push, 1)
class Type_53380 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511746 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511746 { static constexpr ::std::uintptr_t rva = 0x16284130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511746"; using Fn = Fn_Method_511746; };
    ::System::Void Method_511746(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53380_METHOD_511746_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53380_METHOD_511746_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511747 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511747 { static constexpr ::std::uintptr_t rva = 0x16283F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511747"; using Fn = Fn_Method_511747; };
    static ::System::Void Method_511747(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53380_METHOD_511747_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53380_METHOD_511747_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511748 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511748 { static constexpr ::std::uintptr_t rva = 0x16283B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511748"; using Fn = Fn_Method_511748; };
    static ::System::Int32 Method_511748(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53380_METHOD_511748_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53380_METHOD_511748_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53380) == 0x10, "Type_53380 size mismatch");
UNITYSDK_DIAG_POP
