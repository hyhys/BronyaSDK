#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53166_METHOD_511104_OFFSET UNITYSDK_OFFSET(0x1622F3A0)
#define TYPE_53166_METHOD_511105_OFFSET UNITYSDK_OFFSET(0x1622F150)
#define TYPE_53166_METHOD_511106_OFFSET UNITYSDK_OFFSET(0x1622ED50)

namespace offsets {
struct Type_53166_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53166u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511104 = 0x1622F3A0u;
    static constexpr ::std::uintptr_t kRva_Method_511105 = 0x1622F150u;
    static constexpr ::std::uintptr_t kRva_Method_511106 = 0x1622ED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53166_TypeDefinitionIndex = 53166u;
#pragma pack(push, 1)
class Type_53166 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511104 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511104 { static constexpr ::std::uintptr_t rva = 0x1622F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511104"; using Fn = Fn_Method_511104; };
    ::System::Void Method_511104(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53166_METHOD_511104_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53166_METHOD_511104_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511105 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511105 { static constexpr ::std::uintptr_t rva = 0x1622F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511105"; using Fn = Fn_Method_511105; };
    static ::System::Void Method_511105(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53166_METHOD_511105_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53166_METHOD_511105_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511106 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511106 { static constexpr ::std::uintptr_t rva = 0x1622ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511106"; using Fn = Fn_Method_511106; };
    static ::System::Int32 Method_511106(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53166_METHOD_511106_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53166_METHOD_511106_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53166) == 0x10, "Type_53166 size mismatch");
UNITYSDK_DIAG_POP
