#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52988_METHOD_510567_OFFSET UNITYSDK_OFFSET(0x161E8160)
#define TYPE_52988_METHOD_510568_OFFSET UNITYSDK_OFFSET(0x161E7F10)
#define TYPE_52988_METHOD_510569_OFFSET UNITYSDK_OFFSET(0x161E7B10)

namespace offsets {
struct Type_52988_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510567 = 0x161E8160u;
    static constexpr ::std::uintptr_t kRva_Method_510568 = 0x161E7F10u;
    static constexpr ::std::uintptr_t kRva_Method_510569 = 0x161E7B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52988_TypeDefinitionIndex = 52988u;
#pragma pack(push, 1)
class Type_52988 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510567 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510567 { static constexpr ::std::uintptr_t rva = 0x161E8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510567"; using Fn = Fn_Method_510567; };
    ::System::Void Method_510567(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52988_METHOD_510567_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52988_METHOD_510567_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510568 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510568 { static constexpr ::std::uintptr_t rva = 0x161E7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510568"; using Fn = Fn_Method_510568; };
    static ::System::Void Method_510568(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52988_METHOD_510568_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52988_METHOD_510568_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510569 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510569 { static constexpr ::std::uintptr_t rva = 0x161E7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510569"; using Fn = Fn_Method_510569; };
    static ::System::Int32 Method_510569(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52988_METHOD_510569_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52988_METHOD_510569_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52988) == 0x10, "Type_52988 size mismatch");
UNITYSDK_DIAG_POP
