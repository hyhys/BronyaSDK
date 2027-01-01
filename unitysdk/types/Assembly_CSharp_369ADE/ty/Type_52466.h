#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52466_METHOD_404692_OFFSET UNITYSDK_OFFSET(0x161793E0)
#define TYPE_52466_METHOD_404693_OFFSET UNITYSDK_OFFSET(0x16179190)
#define TYPE_52466_METHOD_404694_OFFSET UNITYSDK_OFFSET(0x16178D90)

namespace offsets {
struct Type_52466_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52466u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_404692 = 0x161793E0u;
    static constexpr ::std::uintptr_t kRva_Method_404693 = 0x16179190u;
    static constexpr ::std::uintptr_t kRva_Method_404694 = 0x16178D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52466_TypeDefinitionIndex = 52466u;
#pragma pack(push, 1)
class Type_52466 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_404692 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_404692 { static constexpr ::std::uintptr_t rva = 0x161793E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404692"; using Fn = Fn_Method_404692; };
    ::System::Void Method_404692(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52466_METHOD_404692_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52466_METHOD_404692_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_404693 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404693 { static constexpr ::std::uintptr_t rva = 0x16179190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404693"; using Fn = Fn_Method_404693; };
    static ::System::Void Method_404693(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52466_METHOD_404693_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52466_METHOD_404693_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_404694 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404694 { static constexpr ::std::uintptr_t rva = 0x16178D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404694"; using Fn = Fn_Method_404694; };
    static ::System::Int32 Method_404694(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52466_METHOD_404694_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52466_METHOD_404694_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52466) == 0x10, "Type_52466 size mismatch");
UNITYSDK_DIAG_POP
