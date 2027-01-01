#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52982_METHOD_510549_OFFSET UNITYSDK_OFFSET(0x161E54E0)
#define TYPE_52982_METHOD_510550_OFFSET UNITYSDK_OFFSET(0x161E5290)
#define TYPE_52982_METHOD_510551_OFFSET UNITYSDK_OFFSET(0x161E4E90)

namespace offsets {
struct Type_52982_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510549 = 0x161E54E0u;
    static constexpr ::std::uintptr_t kRva_Method_510550 = 0x161E5290u;
    static constexpr ::std::uintptr_t kRva_Method_510551 = 0x161E4E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52982_TypeDefinitionIndex = 52982u;
#pragma pack(push, 1)
class Type_52982 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510549 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510549 { static constexpr ::std::uintptr_t rva = 0x161E54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510549"; using Fn = Fn_Method_510549; };
    ::System::Void Method_510549(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52982_METHOD_510549_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52982_METHOD_510549_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510550 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510550 { static constexpr ::std::uintptr_t rva = 0x161E5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510550"; using Fn = Fn_Method_510550; };
    static ::System::Void Method_510550(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52982_METHOD_510550_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52982_METHOD_510550_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510551 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510551 { static constexpr ::std::uintptr_t rva = 0x161E4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510551"; using Fn = Fn_Method_510551; };
    static ::System::Int32 Method_510551(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52982_METHOD_510551_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52982_METHOD_510551_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52982) == 0x10, "Type_52982 size mismatch");
UNITYSDK_DIAG_POP
