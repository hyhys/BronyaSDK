#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53054_METHOD_510765_OFFSET UNITYSDK_OFFSET(0x16202420)
#define TYPE_53054_METHOD_510766_OFFSET UNITYSDK_OFFSET(0x162021D0)
#define TYPE_53054_METHOD_510767_OFFSET UNITYSDK_OFFSET(0x16201DD0)

namespace offsets {
struct Type_53054_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510765 = 0x16202420u;
    static constexpr ::std::uintptr_t kRva_Method_510766 = 0x162021D0u;
    static constexpr ::std::uintptr_t kRva_Method_510767 = 0x16201DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53054_TypeDefinitionIndex = 53054u;
#pragma pack(push, 1)
class Type_53054 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510765 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510765 { static constexpr ::std::uintptr_t rva = 0x16202420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510765"; using Fn = Fn_Method_510765; };
    ::System::Void Method_510765(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53054_METHOD_510765_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53054_METHOD_510765_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510766 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510766 { static constexpr ::std::uintptr_t rva = 0x162021D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510766"; using Fn = Fn_Method_510766; };
    static ::System::Void Method_510766(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53054_METHOD_510766_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53054_METHOD_510766_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510767 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510767 { static constexpr ::std::uintptr_t rva = 0x16201DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510767"; using Fn = Fn_Method_510767; };
    static ::System::Int32 Method_510767(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53054_METHOD_510767_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53054_METHOD_510767_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53054) == 0x10, "Type_53054 size mismatch");
UNITYSDK_DIAG_POP
