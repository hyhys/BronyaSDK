#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52954_METHOD_510420_OFFSET UNITYSDK_OFFSET(0x161CBD40)
#define TYPE_52954_METHOD_510421_OFFSET UNITYSDK_OFFSET(0x161CBAF0)
#define TYPE_52954_METHOD_510422_OFFSET UNITYSDK_OFFSET(0x161CB6F0)

namespace offsets {
struct Type_52954_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510420 = 0x161CBD40u;
    static constexpr ::std::uintptr_t kRva_Method_510421 = 0x161CBAF0u;
    static constexpr ::std::uintptr_t kRva_Method_510422 = 0x161CB6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52954_TypeDefinitionIndex = 52954u;
#pragma pack(push, 1)
class Type_52954 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510420 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510420 { static constexpr ::std::uintptr_t rva = 0x161CBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510420"; using Fn = Fn_Method_510420; };
    ::System::Void Method_510420(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52954_METHOD_510420_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52954_METHOD_510420_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510421 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510421 { static constexpr ::std::uintptr_t rva = 0x161CBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510421"; using Fn = Fn_Method_510421; };
    static ::System::Void Method_510421(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52954_METHOD_510421_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52954_METHOD_510421_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510422 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510422 { static constexpr ::std::uintptr_t rva = 0x161CB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510422"; using Fn = Fn_Method_510422; };
    static ::System::Int32 Method_510422(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52954_METHOD_510422_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52954_METHOD_510422_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52954) == 0x10, "Type_52954 size mismatch");
UNITYSDK_DIAG_POP
