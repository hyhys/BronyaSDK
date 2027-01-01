#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53045_METHOD_510738_OFFSET UNITYSDK_OFFSET(0x161FEB60)
#define TYPE_53045_METHOD_510739_OFFSET UNITYSDK_OFFSET(0x161FE910)
#define TYPE_53045_METHOD_510740_OFFSET UNITYSDK_OFFSET(0x161FE510)

namespace offsets {
struct Type_53045_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53045u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510738 = 0x161FEB60u;
    static constexpr ::std::uintptr_t kRva_Method_510739 = 0x161FE910u;
    static constexpr ::std::uintptr_t kRva_Method_510740 = 0x161FE510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53045_TypeDefinitionIndex = 53045u;
#pragma pack(push, 1)
class Type_53045 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510738 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510738 { static constexpr ::std::uintptr_t rva = 0x161FEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510738"; using Fn = Fn_Method_510738; };
    ::System::Void Method_510738(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53045_METHOD_510738_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53045_METHOD_510738_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510739 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510739 { static constexpr ::std::uintptr_t rva = 0x161FE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510739"; using Fn = Fn_Method_510739; };
    static ::System::Void Method_510739(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53045_METHOD_510739_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53045_METHOD_510739_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510740 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510740 { static constexpr ::std::uintptr_t rva = 0x161FE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510740"; using Fn = Fn_Method_510740; };
    static ::System::Int32 Method_510740(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53045_METHOD_510740_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53045_METHOD_510740_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53045) == 0x10, "Type_53045 size mismatch");
UNITYSDK_DIAG_POP
