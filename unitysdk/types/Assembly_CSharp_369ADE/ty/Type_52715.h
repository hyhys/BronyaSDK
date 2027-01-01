#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52715_METHOD_469809_OFFSET UNITYSDK_OFFSET(0xBEAE740)
#define TYPE_52715_METHOD_469810_OFFSET UNITYSDK_OFFSET(0xBEAE4B0)
#define TYPE_52715_METHOD_469811_OFFSET UNITYSDK_OFFSET(0xBEAE080)

namespace offsets {
struct Type_52715_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469809 = 0xBEAE740u;
    static constexpr ::std::uintptr_t kRva_Method_469810 = 0xBEAE4B0u;
    static constexpr ::std::uintptr_t kRva_Method_469811 = 0xBEAE080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52715_TypeDefinitionIndex = 52715u;
#pragma pack(push, 1)
class Type_52715 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469809 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469809 { static constexpr ::std::uintptr_t rva = 0xBEAE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469809"; using Fn = Fn_Method_469809; };
    ::System::Void Method_469809(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52715_METHOD_469809_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52715_METHOD_469809_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469810 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469810 { static constexpr ::std::uintptr_t rva = 0xBEAE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469810"; using Fn = Fn_Method_469810; };
    static ::System::Void Method_469810(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52715_METHOD_469810_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52715_METHOD_469810_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469811 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469811 { static constexpr ::std::uintptr_t rva = 0xBEAE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469811"; using Fn = Fn_Method_469811; };
    static ::System::Int32 Method_469811(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52715_METHOD_469811_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52715_METHOD_469811_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52715) == 0x10, "Type_52715 size mismatch");
UNITYSDK_DIAG_POP
