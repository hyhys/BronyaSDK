#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52576_METHOD_422209_OFFSET UNITYSDK_OFFSET(0xD4E9150)
#define TYPE_52576_METHOD_422210_OFFSET UNITYSDK_OFFSET(0xD4E8EC0)
#define TYPE_52576_METHOD_422211_OFFSET UNITYSDK_OFFSET(0xD4E8A90)

namespace offsets {
struct Type_52576_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52576u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422209 = 0xD4E9150u;
    static constexpr ::std::uintptr_t kRva_Method_422210 = 0xD4E8EC0u;
    static constexpr ::std::uintptr_t kRva_Method_422211 = 0xD4E8A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52576_TypeDefinitionIndex = 52576u;
#pragma pack(push, 1)
class Type_52576 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422209 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422209 { static constexpr ::std::uintptr_t rva = 0xD4E9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422209"; using Fn = Fn_Method_422209; };
    ::System::Void Method_422209(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52576_METHOD_422209_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52576_METHOD_422209_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422210 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422210 { static constexpr ::std::uintptr_t rva = 0xD4E8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422210"; using Fn = Fn_Method_422210; };
    static ::System::Void Method_422210(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52576_METHOD_422210_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52576_METHOD_422210_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422211 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422211 { static constexpr ::std::uintptr_t rva = 0xD4E8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422211"; using Fn = Fn_Method_422211; };
    static ::System::Int32 Method_422211(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52576_METHOD_422211_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52576_METHOD_422211_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52576) == 0x10, "Type_52576 size mismatch");
UNITYSDK_DIAG_POP
