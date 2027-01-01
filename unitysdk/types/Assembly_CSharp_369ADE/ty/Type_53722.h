#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53722_METHOD_512772_OFFSET UNITYSDK_OFFSET(0x1634FAD0)
#define TYPE_53722_METHOD_512773_OFFSET UNITYSDK_OFFSET(0x1634F880)
#define TYPE_53722_METHOD_512774_OFFSET UNITYSDK_OFFSET(0x1634F480)

namespace offsets {
struct Type_53722_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512772 = 0x1634FAD0u;
    static constexpr ::std::uintptr_t kRva_Method_512773 = 0x1634F880u;
    static constexpr ::std::uintptr_t kRva_Method_512774 = 0x1634F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53722_TypeDefinitionIndex = 53722u;
#pragma pack(push, 1)
class Type_53722 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512772 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512772 { static constexpr ::std::uintptr_t rva = 0x1634FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512772"; using Fn = Fn_Method_512772; };
    ::System::Void Method_512772(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53722_METHOD_512772_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53722_METHOD_512772_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512773 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512773 { static constexpr ::std::uintptr_t rva = 0x1634F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512773"; using Fn = Fn_Method_512773; };
    static ::System::Void Method_512773(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53722_METHOD_512773_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53722_METHOD_512773_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512774 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512774 { static constexpr ::std::uintptr_t rva = 0x1634F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512774"; using Fn = Fn_Method_512774; };
    static ::System::Int32 Method_512774(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53722_METHOD_512774_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53722_METHOD_512774_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53722) == 0x10, "Type_53722 size mismatch");
UNITYSDK_DIAG_POP
