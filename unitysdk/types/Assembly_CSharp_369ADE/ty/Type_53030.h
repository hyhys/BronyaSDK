#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53030_METHOD_510693_OFFSET UNITYSDK_OFFSET(0x161F8BE0)
#define TYPE_53030_METHOD_510694_OFFSET UNITYSDK_OFFSET(0x161F8990)
#define TYPE_53030_METHOD_510695_OFFSET UNITYSDK_OFFSET(0x161F8590)

namespace offsets {
struct Type_53030_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53030u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510693 = 0x161F8BE0u;
    static constexpr ::std::uintptr_t kRva_Method_510694 = 0x161F8990u;
    static constexpr ::std::uintptr_t kRva_Method_510695 = 0x161F8590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53030_TypeDefinitionIndex = 53030u;
#pragma pack(push, 1)
class Type_53030 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510693 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510693 { static constexpr ::std::uintptr_t rva = 0x161F8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510693"; using Fn = Fn_Method_510693; };
    ::System::Void Method_510693(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53030_METHOD_510693_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53030_METHOD_510693_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510694 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510694 { static constexpr ::std::uintptr_t rva = 0x161F8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510694"; using Fn = Fn_Method_510694; };
    static ::System::Void Method_510694(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53030_METHOD_510694_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53030_METHOD_510694_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510695 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510695 { static constexpr ::std::uintptr_t rva = 0x161F8590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510695"; using Fn = Fn_Method_510695; };
    static ::System::Int32 Method_510695(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53030_METHOD_510695_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53030_METHOD_510695_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53030) == 0x10, "Type_53030 size mismatch");
UNITYSDK_DIAG_POP
