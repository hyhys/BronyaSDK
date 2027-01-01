#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53458_METHOD_511980_OFFSET UNITYSDK_OFFSET(0x162A3110)
#define TYPE_53458_METHOD_511981_OFFSET UNITYSDK_OFFSET(0x162A2EC0)
#define TYPE_53458_METHOD_511982_OFFSET UNITYSDK_OFFSET(0x162A2AC0)

namespace offsets {
struct Type_53458_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511980 = 0x162A3110u;
    static constexpr ::std::uintptr_t kRva_Method_511981 = 0x162A2EC0u;
    static constexpr ::std::uintptr_t kRva_Method_511982 = 0x162A2AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53458_TypeDefinitionIndex = 53458u;
#pragma pack(push, 1)
class Type_53458 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511980 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511980 { static constexpr ::std::uintptr_t rva = 0x162A3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511980"; using Fn = Fn_Method_511980; };
    ::System::Void Method_511980(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53458_METHOD_511980_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53458_METHOD_511980_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511981 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511981 { static constexpr ::std::uintptr_t rva = 0x162A2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511981"; using Fn = Fn_Method_511981; };
    static ::System::Void Method_511981(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53458_METHOD_511981_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53458_METHOD_511981_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511982 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511982 { static constexpr ::std::uintptr_t rva = 0x162A2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511982"; using Fn = Fn_Method_511982; };
    static ::System::Int32 Method_511982(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53458_METHOD_511982_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53458_METHOD_511982_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53458) == 0x10, "Type_53458 size mismatch");
UNITYSDK_DIAG_POP
