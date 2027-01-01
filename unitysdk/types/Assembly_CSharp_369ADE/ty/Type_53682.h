#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53682_METHOD_512652_OFFSET UNITYSDK_OFFSET(0x1633FD90)
#define TYPE_53682_METHOD_512653_OFFSET UNITYSDK_OFFSET(0x1633FB40)
#define TYPE_53682_METHOD_512654_OFFSET UNITYSDK_OFFSET(0x1633F740)

namespace offsets {
struct Type_53682_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512652 = 0x1633FD90u;
    static constexpr ::std::uintptr_t kRva_Method_512653 = 0x1633FB40u;
    static constexpr ::std::uintptr_t kRva_Method_512654 = 0x1633F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53682_TypeDefinitionIndex = 53682u;
#pragma pack(push, 1)
class Type_53682 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512652 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512652 { static constexpr ::std::uintptr_t rva = 0x1633FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512652"; using Fn = Fn_Method_512652; };
    ::System::Void Method_512652(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53682_METHOD_512652_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53682_METHOD_512652_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512653 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512653 { static constexpr ::std::uintptr_t rva = 0x1633FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512653"; using Fn = Fn_Method_512653; };
    static ::System::Void Method_512653(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53682_METHOD_512653_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53682_METHOD_512653_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512654 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512654 { static constexpr ::std::uintptr_t rva = 0x1633F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512654"; using Fn = Fn_Method_512654; };
    static ::System::Int32 Method_512654(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53682_METHOD_512654_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53682_METHOD_512654_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53682) == 0x10, "Type_53682 size mismatch");
UNITYSDK_DIAG_POP
