#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52996_METHOD_510591_OFFSET UNITYSDK_OFFSET(0x161EB460)
#define TYPE_52996_METHOD_510592_OFFSET UNITYSDK_OFFSET(0x161EB210)
#define TYPE_52996_METHOD_510593_OFFSET UNITYSDK_OFFSET(0x161EAE10)

namespace offsets {
struct Type_52996_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52996u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510591 = 0x161EB460u;
    static constexpr ::std::uintptr_t kRva_Method_510592 = 0x161EB210u;
    static constexpr ::std::uintptr_t kRva_Method_510593 = 0x161EAE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52996_TypeDefinitionIndex = 52996u;
#pragma pack(push, 1)
class Type_52996 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510591 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510591 { static constexpr ::std::uintptr_t rva = 0x161EB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510591"; using Fn = Fn_Method_510591; };
    ::System::Void Method_510591(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52996_METHOD_510591_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52996_METHOD_510591_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510592 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510592 { static constexpr ::std::uintptr_t rva = 0x161EB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510592"; using Fn = Fn_Method_510592; };
    static ::System::Void Method_510592(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52996_METHOD_510592_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52996_METHOD_510592_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510593 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510593 { static constexpr ::std::uintptr_t rva = 0x161EAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510593"; using Fn = Fn_Method_510593; };
    static ::System::Int32 Method_510593(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52996_METHOD_510593_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52996_METHOD_510593_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52996) == 0x10, "Type_52996 size mismatch");
UNITYSDK_DIAG_POP
