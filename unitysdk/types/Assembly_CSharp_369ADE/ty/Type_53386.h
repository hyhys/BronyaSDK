#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53386_METHOD_511764_OFFSET UNITYSDK_OFFSET(0x16286770)
#define TYPE_53386_METHOD_511765_OFFSET UNITYSDK_OFFSET(0x16286520)
#define TYPE_53386_METHOD_511766_OFFSET UNITYSDK_OFFSET(0x16286120)

namespace offsets {
struct Type_53386_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511764 = 0x16286770u;
    static constexpr ::std::uintptr_t kRva_Method_511765 = 0x16286520u;
    static constexpr ::std::uintptr_t kRva_Method_511766 = 0x16286120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53386_TypeDefinitionIndex = 53386u;
#pragma pack(push, 1)
class Type_53386 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511764 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511764 { static constexpr ::std::uintptr_t rva = 0x16286770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511764"; using Fn = Fn_Method_511764; };
    ::System::Void Method_511764(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53386_METHOD_511764_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53386_METHOD_511764_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511765 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511765 { static constexpr ::std::uintptr_t rva = 0x16286520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511765"; using Fn = Fn_Method_511765; };
    static ::System::Void Method_511765(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53386_METHOD_511765_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53386_METHOD_511765_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511766 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511766 { static constexpr ::std::uintptr_t rva = 0x16286120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511766"; using Fn = Fn_Method_511766; };
    static ::System::Int32 Method_511766(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53386_METHOD_511766_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53386_METHOD_511766_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53386) == 0x10, "Type_53386 size mismatch");
UNITYSDK_DIAG_POP
