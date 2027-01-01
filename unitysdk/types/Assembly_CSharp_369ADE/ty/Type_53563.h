#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53563_METHOD_512295_OFFSET UNITYSDK_OFFSET(0x16310B10)
#define TYPE_53563_METHOD_512296_OFFSET UNITYSDK_OFFSET(0x163108C0)
#define TYPE_53563_METHOD_512297_OFFSET UNITYSDK_OFFSET(0x163104C0)

namespace offsets {
struct Type_53563_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53563u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512295 = 0x16310B10u;
    static constexpr ::std::uintptr_t kRva_Method_512296 = 0x163108C0u;
    static constexpr ::std::uintptr_t kRva_Method_512297 = 0x163104C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53563_TypeDefinitionIndex = 53563u;
#pragma pack(push, 1)
class Type_53563 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512295 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512295 { static constexpr ::std::uintptr_t rva = 0x16310B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512295"; using Fn = Fn_Method_512295; };
    ::System::Void Method_512295(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53563_METHOD_512295_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53563_METHOD_512295_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512296 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512296 { static constexpr ::std::uintptr_t rva = 0x163108C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512296"; using Fn = Fn_Method_512296; };
    static ::System::Void Method_512296(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53563_METHOD_512296_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53563_METHOD_512296_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512297 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512297 { static constexpr ::std::uintptr_t rva = 0x163104C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512297"; using Fn = Fn_Method_512297; };
    static ::System::Int32 Method_512297(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53563_METHOD_512297_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53563_METHOD_512297_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53563) == 0x10, "Type_53563 size mismatch");
UNITYSDK_DIAG_POP
