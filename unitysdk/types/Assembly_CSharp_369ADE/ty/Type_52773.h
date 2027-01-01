#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52773_METHOD_509877_OFFSET UNITYSDK_OFFSET(0x16183FA0)
#define TYPE_52773_METHOD_509878_OFFSET UNITYSDK_OFFSET(0x16183D50)
#define TYPE_52773_METHOD_509879_OFFSET UNITYSDK_OFFSET(0x16183950)

namespace offsets {
struct Type_52773_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509877 = 0x16183FA0u;
    static constexpr ::std::uintptr_t kRva_Method_509878 = 0x16183D50u;
    static constexpr ::std::uintptr_t kRva_Method_509879 = 0x16183950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52773_TypeDefinitionIndex = 52773u;
#pragma pack(push, 1)
class Type_52773 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509877 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509877 { static constexpr ::std::uintptr_t rva = 0x16183FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509877"; using Fn = Fn_Method_509877; };
    ::System::Void Method_509877(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52773_METHOD_509877_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52773_METHOD_509877_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509878 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509878 { static constexpr ::std::uintptr_t rva = 0x16183D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509878"; using Fn = Fn_Method_509878; };
    static ::System::Void Method_509878(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52773_METHOD_509878_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52773_METHOD_509878_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509879 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509879 { static constexpr ::std::uintptr_t rva = 0x16183950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509879"; using Fn = Fn_Method_509879; };
    static ::System::Int32 Method_509879(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52773_METHOD_509879_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52773_METHOD_509879_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52773) == 0x10, "Type_52773 size mismatch");
UNITYSDK_DIAG_POP
