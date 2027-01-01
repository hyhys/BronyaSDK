#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52795_METHOD_509943_OFFSET UNITYSDK_OFFSET(0x1618CB20)
#define TYPE_52795_METHOD_509944_OFFSET UNITYSDK_OFFSET(0x1618C8F0)
#define TYPE_52795_METHOD_509945_OFFSET UNITYSDK_OFFSET(0x1618C4F0)

namespace offsets {
struct Type_52795_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509943 = 0x1618CB20u;
    static constexpr ::std::uintptr_t kRva_Method_509944 = 0x1618C8F0u;
    static constexpr ::std::uintptr_t kRva_Method_509945 = 0x1618C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52795_TypeDefinitionIndex = 52795u;
#pragma pack(push, 1)
class Type_52795 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509943 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509943 { static constexpr ::std::uintptr_t rva = 0x1618CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509943"; using Fn = Fn_Method_509943; };
    ::System::Void Method_509943(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52795_METHOD_509943_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52795_METHOD_509943_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509944 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509944 { static constexpr ::std::uintptr_t rva = 0x1618C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509944"; using Fn = Fn_Method_509944; };
    static ::System::Void Method_509944(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52795_METHOD_509944_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52795_METHOD_509944_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509945 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509945 { static constexpr ::std::uintptr_t rva = 0x1618C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509945"; using Fn = Fn_Method_509945; };
    static ::System::Int32 Method_509945(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52795_METHOD_509945_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52795_METHOD_509945_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52795) == 0x10, "Type_52795 size mismatch");
UNITYSDK_DIAG_POP
