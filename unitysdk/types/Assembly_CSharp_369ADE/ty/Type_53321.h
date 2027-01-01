#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53321_METHOD_511569_OFFSET UNITYSDK_OFFSET(0x1626CAD0)
#define TYPE_53321_METHOD_511570_OFFSET UNITYSDK_OFFSET(0x1626C880)
#define TYPE_53321_METHOD_511571_OFFSET UNITYSDK_OFFSET(0x1626C480)

namespace offsets {
struct Type_53321_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511569 = 0x1626CAD0u;
    static constexpr ::std::uintptr_t kRva_Method_511570 = 0x1626C880u;
    static constexpr ::std::uintptr_t kRva_Method_511571 = 0x1626C480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53321_TypeDefinitionIndex = 53321u;
#pragma pack(push, 1)
class Type_53321 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511569 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511569 { static constexpr ::std::uintptr_t rva = 0x1626CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511569"; using Fn = Fn_Method_511569; };
    ::System::Void Method_511569(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53321_METHOD_511569_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53321_METHOD_511569_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511570 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511570 { static constexpr ::std::uintptr_t rva = 0x1626C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511570"; using Fn = Fn_Method_511570; };
    static ::System::Void Method_511570(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53321_METHOD_511570_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53321_METHOD_511570_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511571 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511571 { static constexpr ::std::uintptr_t rva = 0x1626C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511571"; using Fn = Fn_Method_511571; };
    static ::System::Int32 Method_511571(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53321_METHOD_511571_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53321_METHOD_511571_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53321) == 0x10, "Type_53321 size mismatch");
UNITYSDK_DIAG_POP
