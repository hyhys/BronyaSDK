#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53363_METHOD_511695_OFFSET UNITYSDK_OFFSET(0x1627D530)
#define TYPE_53363_METHOD_511696_OFFSET UNITYSDK_OFFSET(0x1627D300)
#define TYPE_53363_METHOD_511697_OFFSET UNITYSDK_OFFSET(0x1627CF00)

namespace offsets {
struct Type_53363_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511695 = 0x1627D530u;
    static constexpr ::std::uintptr_t kRva_Method_511696 = 0x1627D300u;
    static constexpr ::std::uintptr_t kRva_Method_511697 = 0x1627CF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53363_TypeDefinitionIndex = 53363u;
#pragma pack(push, 1)
class Type_53363 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511695 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511695 { static constexpr ::std::uintptr_t rva = 0x1627D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511695"; using Fn = Fn_Method_511695; };
    ::System::Void Method_511695(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53363_METHOD_511695_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53363_METHOD_511695_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511696 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511696 { static constexpr ::std::uintptr_t rva = 0x1627D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511696"; using Fn = Fn_Method_511696; };
    static ::System::Void Method_511696(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53363_METHOD_511696_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53363_METHOD_511696_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511697 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511697 { static constexpr ::std::uintptr_t rva = 0x1627CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511697"; using Fn = Fn_Method_511697; };
    static ::System::Int32 Method_511697(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53363_METHOD_511697_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53363_METHOD_511697_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53363) == 0x10, "Type_53363 size mismatch");
UNITYSDK_DIAG_POP
