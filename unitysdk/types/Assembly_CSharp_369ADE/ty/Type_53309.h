#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53309_METHOD_511533_OFFSET UNITYSDK_OFFSET(0x16267E50)
#define TYPE_53309_METHOD_511534_OFFSET UNITYSDK_OFFSET(0x16267C00)
#define TYPE_53309_METHOD_511535_OFFSET UNITYSDK_OFFSET(0x16267800)

namespace offsets {
struct Type_53309_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53309u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511533 = 0x16267E50u;
    static constexpr ::std::uintptr_t kRva_Method_511534 = 0x16267C00u;
    static constexpr ::std::uintptr_t kRva_Method_511535 = 0x16267800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53309_TypeDefinitionIndex = 53309u;
#pragma pack(push, 1)
class Type_53309 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511533 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511533 { static constexpr ::std::uintptr_t rva = 0x16267E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511533"; using Fn = Fn_Method_511533; };
    ::System::Void Method_511533(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53309_METHOD_511533_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53309_METHOD_511533_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511534 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511534 { static constexpr ::std::uintptr_t rva = 0x16267C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511534"; using Fn = Fn_Method_511534; };
    static ::System::Void Method_511534(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53309_METHOD_511534_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53309_METHOD_511534_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511535 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511535 { static constexpr ::std::uintptr_t rva = 0x16267800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511535"; using Fn = Fn_Method_511535; };
    static ::System::Int32 Method_511535(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53309_METHOD_511535_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53309_METHOD_511535_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53309) == 0x10, "Type_53309 size mismatch");
UNITYSDK_DIAG_POP
