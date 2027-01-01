#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53694_METHOD_512688_OFFSET UNITYSDK_OFFSET(0x16344970)
#define TYPE_53694_METHOD_512689_OFFSET UNITYSDK_OFFSET(0x16344740)
#define TYPE_53694_METHOD_512690_OFFSET UNITYSDK_OFFSET(0x16344340)

namespace offsets {
struct Type_53694_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512688 = 0x16344970u;
    static constexpr ::std::uintptr_t kRva_Method_512689 = 0x16344740u;
    static constexpr ::std::uintptr_t kRva_Method_512690 = 0x16344340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53694_TypeDefinitionIndex = 53694u;
#pragma pack(push, 1)
class Type_53694 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512688 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512688 { static constexpr ::std::uintptr_t rva = 0x16344970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512688"; using Fn = Fn_Method_512688; };
    ::System::Void Method_512688(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53694_METHOD_512688_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53694_METHOD_512688_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512689 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512689 { static constexpr ::std::uintptr_t rva = 0x16344740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512689"; using Fn = Fn_Method_512689; };
    static ::System::Void Method_512689(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53694_METHOD_512689_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53694_METHOD_512689_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512690 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512690 { static constexpr ::std::uintptr_t rva = 0x16344340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512690"; using Fn = Fn_Method_512690; };
    static ::System::Int32 Method_512690(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53694_METHOD_512690_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53694_METHOD_512690_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53694) == 0x10, "Type_53694 size mismatch");
UNITYSDK_DIAG_POP
