#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52808_METHOD_509982_OFFSET UNITYSDK_OFFSET(0x16191D80)
#define TYPE_52808_METHOD_509983_OFFSET UNITYSDK_OFFSET(0x16191B30)
#define TYPE_52808_METHOD_509984_OFFSET UNITYSDK_OFFSET(0x16191730)

namespace offsets {
struct Type_52808_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509982 = 0x16191D80u;
    static constexpr ::std::uintptr_t kRva_Method_509983 = 0x16191B30u;
    static constexpr ::std::uintptr_t kRva_Method_509984 = 0x16191730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52808_TypeDefinitionIndex = 52808u;
#pragma pack(push, 1)
class Type_52808 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509982 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509982 { static constexpr ::std::uintptr_t rva = 0x16191D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509982"; using Fn = Fn_Method_509982; };
    ::System::Void Method_509982(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52808_METHOD_509982_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52808_METHOD_509982_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509983 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509983 { static constexpr ::std::uintptr_t rva = 0x16191B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509983"; using Fn = Fn_Method_509983; };
    static ::System::Void Method_509983(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52808_METHOD_509983_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52808_METHOD_509983_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509984 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509984 { static constexpr ::std::uintptr_t rva = 0x16191730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509984"; using Fn = Fn_Method_509984; };
    static ::System::Int32 Method_509984(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52808_METHOD_509984_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52808_METHOD_509984_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52808) == 0x10, "Type_52808 size mismatch");
UNITYSDK_DIAG_POP
