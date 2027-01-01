#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53089_METHOD_510873_OFFSET UNITYSDK_OFFSET(0x16210B20)
#define TYPE_53089_METHOD_510874_OFFSET UNITYSDK_OFFSET(0x162108D0)
#define TYPE_53089_METHOD_510875_OFFSET UNITYSDK_OFFSET(0x162104D0)

namespace offsets {
struct Type_53089_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510873 = 0x16210B20u;
    static constexpr ::std::uintptr_t kRva_Method_510874 = 0x162108D0u;
    static constexpr ::std::uintptr_t kRva_Method_510875 = 0x162104D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53089_TypeDefinitionIndex = 53089u;
#pragma pack(push, 1)
class Type_53089 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510873 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510873 { static constexpr ::std::uintptr_t rva = 0x16210B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510873"; using Fn = Fn_Method_510873; };
    ::System::Void Method_510873(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53089_METHOD_510873_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53089_METHOD_510873_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510874 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510874 { static constexpr ::std::uintptr_t rva = 0x162108D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510874"; using Fn = Fn_Method_510874; };
    static ::System::Void Method_510874(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53089_METHOD_510874_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53089_METHOD_510874_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510875 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510875 { static constexpr ::std::uintptr_t rva = 0x162104D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510875"; using Fn = Fn_Method_510875; };
    static ::System::Int32 Method_510875(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53089_METHOD_510875_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53089_METHOD_510875_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53089) == 0x10, "Type_53089 size mismatch");
UNITYSDK_DIAG_POP
