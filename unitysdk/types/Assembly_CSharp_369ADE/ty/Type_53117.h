#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53117_METHOD_510957_OFFSET UNITYSDK_OFFSET(0x1621BCE0)
#define TYPE_53117_METHOD_510958_OFFSET UNITYSDK_OFFSET(0x1621BA90)
#define TYPE_53117_METHOD_510959_OFFSET UNITYSDK_OFFSET(0x1621B690)

namespace offsets {
struct Type_53117_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53117u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510957 = 0x1621BCE0u;
    static constexpr ::std::uintptr_t kRva_Method_510958 = 0x1621BA90u;
    static constexpr ::std::uintptr_t kRva_Method_510959 = 0x1621B690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53117_TypeDefinitionIndex = 53117u;
#pragma pack(push, 1)
class Type_53117 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510957 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510957 { static constexpr ::std::uintptr_t rva = 0x1621BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510957"; using Fn = Fn_Method_510957; };
    ::System::Void Method_510957(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53117_METHOD_510957_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53117_METHOD_510957_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510958 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510958 { static constexpr ::std::uintptr_t rva = 0x1621BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510958"; using Fn = Fn_Method_510958; };
    static ::System::Void Method_510958(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53117_METHOD_510958_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53117_METHOD_510958_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510959 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510959 { static constexpr ::std::uintptr_t rva = 0x1621B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510959"; using Fn = Fn_Method_510959; };
    static ::System::Int32 Method_510959(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53117_METHOD_510959_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53117_METHOD_510959_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53117) == 0x10, "Type_53117 size mismatch");
UNITYSDK_DIAG_POP
