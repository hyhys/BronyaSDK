#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52496_METHOD_421969_OFFSET UNITYSDK_OFFSET(0x172C0F70)
#define TYPE_52496_METHOD_421970_OFFSET UNITYSDK_OFFSET(0x172C0CE0)
#define TYPE_52496_METHOD_421971_OFFSET UNITYSDK_OFFSET(0x172C08B0)

namespace offsets {
struct Type_52496_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52496u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421969 = 0x172C0F70u;
    static constexpr ::std::uintptr_t kRva_Method_421970 = 0x172C0CE0u;
    static constexpr ::std::uintptr_t kRva_Method_421971 = 0x172C08B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52496_TypeDefinitionIndex = 52496u;
#pragma pack(push, 1)
class Type_52496 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421969 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421969 { static constexpr ::std::uintptr_t rva = 0x172C0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421969"; using Fn = Fn_Method_421969; };
    ::System::Void Method_421969(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52496_METHOD_421969_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52496_METHOD_421969_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421970 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421970 { static constexpr ::std::uintptr_t rva = 0x172C0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421970"; using Fn = Fn_Method_421970; };
    static ::System::Void Method_421970(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52496_METHOD_421970_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52496_METHOD_421970_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421971 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421971 { static constexpr ::std::uintptr_t rva = 0x172C08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421971"; using Fn = Fn_Method_421971; };
    static ::System::Int32 Method_421971(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52496_METHOD_421971_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52496_METHOD_421971_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52496) == 0x10, "Type_52496 size mismatch");
UNITYSDK_DIAG_POP
