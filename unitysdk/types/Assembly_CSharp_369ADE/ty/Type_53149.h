#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53149_METHOD_511053_OFFSET UNITYSDK_OFFSET(0x162287C0)
#define TYPE_53149_METHOD_511054_OFFSET UNITYSDK_OFFSET(0x16228570)
#define TYPE_53149_METHOD_511055_OFFSET UNITYSDK_OFFSET(0x16228170)

namespace offsets {
struct Type_53149_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53149u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511053 = 0x162287C0u;
    static constexpr ::std::uintptr_t kRva_Method_511054 = 0x16228570u;
    static constexpr ::std::uintptr_t kRva_Method_511055 = 0x16228170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53149_TypeDefinitionIndex = 53149u;
#pragma pack(push, 1)
class Type_53149 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511053 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511053 { static constexpr ::std::uintptr_t rva = 0x162287C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511053"; using Fn = Fn_Method_511053; };
    ::System::Void Method_511053(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53149_METHOD_511053_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53149_METHOD_511053_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511054 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511054 { static constexpr ::std::uintptr_t rva = 0x16228570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511054"; using Fn = Fn_Method_511054; };
    static ::System::Void Method_511054(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53149_METHOD_511054_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53149_METHOD_511054_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511055 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511055 { static constexpr ::std::uintptr_t rva = 0x16228170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511055"; using Fn = Fn_Method_511055; };
    static ::System::Int32 Method_511055(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53149_METHOD_511055_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53149_METHOD_511055_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53149) == 0x10, "Type_53149 size mismatch");
UNITYSDK_DIAG_POP
