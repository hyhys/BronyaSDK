#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52471_METHOD_413407_OFFSET UNITYSDK_OFFSET(0xBDE60D0)
#define TYPE_52471_METHOD_413408_OFFSET UNITYSDK_OFFSET(0xBDE5E40)
#define TYPE_52471_METHOD_413409_OFFSET UNITYSDK_OFFSET(0xBDE5A10)

namespace offsets {
struct Type_52471_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52471u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_413407 = 0xBDE60D0u;
    static constexpr ::std::uintptr_t kRva_Method_413408 = 0xBDE5E40u;
    static constexpr ::std::uintptr_t kRva_Method_413409 = 0xBDE5A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52471_TypeDefinitionIndex = 52471u;
#pragma pack(push, 1)
class Type_52471 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_413407 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_413407 { static constexpr ::std::uintptr_t rva = 0xBDE60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413407"; using Fn = Fn_Method_413407; };
    ::System::Void Method_413407(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52471_METHOD_413407_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52471_METHOD_413407_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_413408 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413408 { static constexpr ::std::uintptr_t rva = 0xBDE5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413408"; using Fn = Fn_Method_413408; };
    static ::System::Void Method_413408(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52471_METHOD_413408_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52471_METHOD_413408_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_413409 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413409 { static constexpr ::std::uintptr_t rva = 0xBDE5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413409"; using Fn = Fn_Method_413409; };
    static ::System::Int32 Method_413409(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52471_METHOD_413409_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52471_METHOD_413409_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52471) == 0x10, "Type_52471 size mismatch");
UNITYSDK_DIAG_POP
