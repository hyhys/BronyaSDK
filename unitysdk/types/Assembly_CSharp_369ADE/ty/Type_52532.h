#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52532_METHOD_422077_OFFSET UNITYSDK_OFFSET(0xC633C60)
#define TYPE_52532_METHOD_422078_OFFSET UNITYSDK_OFFSET(0xC6339D0)
#define TYPE_52532_METHOD_422079_OFFSET UNITYSDK_OFFSET(0xC6335A0)

namespace offsets {
struct Type_52532_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52532u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422077 = 0xC633C60u;
    static constexpr ::std::uintptr_t kRva_Method_422078 = 0xC6339D0u;
    static constexpr ::std::uintptr_t kRva_Method_422079 = 0xC6335A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52532_TypeDefinitionIndex = 52532u;
#pragma pack(push, 1)
class Type_52532 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422077 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422077 { static constexpr ::std::uintptr_t rva = 0xC633C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422077"; using Fn = Fn_Method_422077; };
    ::System::Void Method_422077(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52532_METHOD_422077_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52532_METHOD_422077_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422078 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422078 { static constexpr ::std::uintptr_t rva = 0xC6339D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422078"; using Fn = Fn_Method_422078; };
    static ::System::Void Method_422078(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52532_METHOD_422078_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52532_METHOD_422078_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422079 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422079 { static constexpr ::std::uintptr_t rva = 0xC6335A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422079"; using Fn = Fn_Method_422079; };
    static ::System::Int32 Method_422079(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52532_METHOD_422079_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52532_METHOD_422079_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52532) == 0x10, "Type_52532 size mismatch");
UNITYSDK_DIAG_POP
