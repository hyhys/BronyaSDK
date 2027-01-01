#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53852_METHOD_513178_OFFSET UNITYSDK_OFFSET(0x16389C30)
#define TYPE_53852_METHOD_513179_OFFSET UNITYSDK_OFFSET(0x16389A00)
#define TYPE_53852_METHOD_513180_OFFSET UNITYSDK_OFFSET(0x16389600)

namespace offsets {
struct Type_53852_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53852u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513178 = 0x16389C30u;
    static constexpr ::std::uintptr_t kRva_Method_513179 = 0x16389A00u;
    static constexpr ::std::uintptr_t kRva_Method_513180 = 0x16389600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53852_TypeDefinitionIndex = 53852u;
#pragma pack(push, 1)
class Type_53852 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513178 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513178 { static constexpr ::std::uintptr_t rva = 0x16389C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513178"; using Fn = Fn_Method_513178; };
    ::System::Void Method_513178(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53852_METHOD_513178_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53852_METHOD_513178_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513179 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513179 { static constexpr ::std::uintptr_t rva = 0x16389A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513179"; using Fn = Fn_Method_513179; };
    static ::System::Void Method_513179(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53852_METHOD_513179_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53852_METHOD_513179_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513180 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513180 { static constexpr ::std::uintptr_t rva = 0x16389600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513180"; using Fn = Fn_Method_513180; };
    static ::System::Int32 Method_513180(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53852_METHOD_513180_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53852_METHOD_513180_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53852) == 0x10, "Type_53852 size mismatch");
UNITYSDK_DIAG_POP
