#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52619_METHOD_422338_OFFSET UNITYSDK_OFFSET(0x13E914D0)
#define TYPE_52619_METHOD_422339_OFFSET UNITYSDK_OFFSET(0x13E91240)
#define TYPE_52619_METHOD_422340_OFFSET UNITYSDK_OFFSET(0x13E90E10)

namespace offsets {
struct Type_52619_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52619u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422338 = 0x13E914D0u;
    static constexpr ::std::uintptr_t kRva_Method_422339 = 0x13E91240u;
    static constexpr ::std::uintptr_t kRva_Method_422340 = 0x13E90E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52619_TypeDefinitionIndex = 52619u;
#pragma pack(push, 1)
class Type_52619 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422338 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422338 { static constexpr ::std::uintptr_t rva = 0x13E914D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422338"; using Fn = Fn_Method_422338; };
    ::System::Void Method_422338(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52619_METHOD_422338_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52619_METHOD_422338_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422339 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422339 { static constexpr ::std::uintptr_t rva = 0x13E91240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422339"; using Fn = Fn_Method_422339; };
    static ::System::Void Method_422339(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52619_METHOD_422339_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52619_METHOD_422339_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422340 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422340 { static constexpr ::std::uintptr_t rva = 0x13E90E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422340"; using Fn = Fn_Method_422340; };
    static ::System::Int32 Method_422340(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52619_METHOD_422340_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52619_METHOD_422340_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52619) == 0x10, "Type_52619 size mismatch");
UNITYSDK_DIAG_POP
