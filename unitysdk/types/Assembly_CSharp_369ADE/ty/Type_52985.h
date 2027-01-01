#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52985_METHOD_510558_OFFSET UNITYSDK_OFFSET(0x161E6E40)
#define TYPE_52985_METHOD_510559_OFFSET UNITYSDK_OFFSET(0x161E6C10)
#define TYPE_52985_METHOD_510560_OFFSET UNITYSDK_OFFSET(0x161E6810)

namespace offsets {
struct Type_52985_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510558 = 0x161E6E40u;
    static constexpr ::std::uintptr_t kRva_Method_510559 = 0x161E6C10u;
    static constexpr ::std::uintptr_t kRva_Method_510560 = 0x161E6810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52985_TypeDefinitionIndex = 52985u;
#pragma pack(push, 1)
class Type_52985 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510558 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510558 { static constexpr ::std::uintptr_t rva = 0x161E6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510558"; using Fn = Fn_Method_510558; };
    ::System::Void Method_510558(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52985_METHOD_510558_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52985_METHOD_510558_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510559 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510559 { static constexpr ::std::uintptr_t rva = 0x161E6C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510559"; using Fn = Fn_Method_510559; };
    static ::System::Void Method_510559(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52985_METHOD_510559_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52985_METHOD_510559_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510560 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510560 { static constexpr ::std::uintptr_t rva = 0x161E6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510560"; using Fn = Fn_Method_510560; };
    static ::System::Int32 Method_510560(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52985_METHOD_510560_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52985_METHOD_510560_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52985) == 0x10, "Type_52985 size mismatch");
UNITYSDK_DIAG_POP
