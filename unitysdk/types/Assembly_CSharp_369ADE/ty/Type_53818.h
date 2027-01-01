#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53818_METHOD_513076_OFFSET UNITYSDK_OFFSET(0x1637C650)
#define TYPE_53818_METHOD_513077_OFFSET UNITYSDK_OFFSET(0x1637C400)
#define TYPE_53818_METHOD_513078_OFFSET UNITYSDK_OFFSET(0x1637C000)

namespace offsets {
struct Type_53818_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513076 = 0x1637C650u;
    static constexpr ::std::uintptr_t kRva_Method_513077 = 0x1637C400u;
    static constexpr ::std::uintptr_t kRva_Method_513078 = 0x1637C000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53818_TypeDefinitionIndex = 53818u;
#pragma pack(push, 1)
class Type_53818 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513076 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513076 { static constexpr ::std::uintptr_t rva = 0x1637C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513076"; using Fn = Fn_Method_513076; };
    ::System::Void Method_513076(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53818_METHOD_513076_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53818_METHOD_513076_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513077 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513077 { static constexpr ::std::uintptr_t rva = 0x1637C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513077"; using Fn = Fn_Method_513077; };
    static ::System::Void Method_513077(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53818_METHOD_513077_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53818_METHOD_513077_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513078 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513078 { static constexpr ::std::uintptr_t rva = 0x1637C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513078"; using Fn = Fn_Method_513078; };
    static ::System::Int32 Method_513078(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53818_METHOD_513078_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53818_METHOD_513078_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53818) == 0x10, "Type_53818 size mismatch");
UNITYSDK_DIAG_POP
