#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53245_METHOD_511341_OFFSET UNITYSDK_OFFSET(0x1624E890)
#define TYPE_53245_METHOD_511342_OFFSET UNITYSDK_OFFSET(0x1624E660)
#define TYPE_53245_METHOD_511343_OFFSET UNITYSDK_OFFSET(0x1624E260)

namespace offsets {
struct Type_53245_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53245u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511341 = 0x1624E890u;
    static constexpr ::std::uintptr_t kRva_Method_511342 = 0x1624E660u;
    static constexpr ::std::uintptr_t kRva_Method_511343 = 0x1624E260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53245_TypeDefinitionIndex = 53245u;
#pragma pack(push, 1)
class Type_53245 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511341 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511341 { static constexpr ::std::uintptr_t rva = 0x1624E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511341"; using Fn = Fn_Method_511341; };
    ::System::Void Method_511341(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53245_METHOD_511341_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53245_METHOD_511341_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511342 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511342 { static constexpr ::std::uintptr_t rva = 0x1624E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511342"; using Fn = Fn_Method_511342; };
    static ::System::Void Method_511342(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53245_METHOD_511342_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53245_METHOD_511342_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511343 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511343 { static constexpr ::std::uintptr_t rva = 0x1624E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511343"; using Fn = Fn_Method_511343; };
    static ::System::Int32 Method_511343(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53245_METHOD_511343_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53245_METHOD_511343_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53245) == 0x10, "Type_53245 size mismatch");
UNITYSDK_DIAG_POP
