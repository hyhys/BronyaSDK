#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53218_METHOD_511260_OFFSET UNITYSDK_OFFSET(0x16243CD0)
#define TYPE_53218_METHOD_511261_OFFSET UNITYSDK_OFFSET(0x16243A80)
#define TYPE_53218_METHOD_511262_OFFSET UNITYSDK_OFFSET(0x16243680)

namespace offsets {
struct Type_53218_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53218u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511260 = 0x16243CD0u;
    static constexpr ::std::uintptr_t kRva_Method_511261 = 0x16243A80u;
    static constexpr ::std::uintptr_t kRva_Method_511262 = 0x16243680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53218_TypeDefinitionIndex = 53218u;
#pragma pack(push, 1)
class Type_53218 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511260 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511260 { static constexpr ::std::uintptr_t rva = 0x16243CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511260"; using Fn = Fn_Method_511260; };
    ::System::Void Method_511260(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53218_METHOD_511260_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53218_METHOD_511260_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511261 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511261 { static constexpr ::std::uintptr_t rva = 0x16243A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511261"; using Fn = Fn_Method_511261; };
    static ::System::Void Method_511261(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53218_METHOD_511261_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53218_METHOD_511261_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511262 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511262 { static constexpr ::std::uintptr_t rva = 0x16243680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511262"; using Fn = Fn_Method_511262; };
    static ::System::Int32 Method_511262(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53218_METHOD_511262_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53218_METHOD_511262_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53218) == 0x10, "Type_53218 size mismatch");
UNITYSDK_DIAG_POP
