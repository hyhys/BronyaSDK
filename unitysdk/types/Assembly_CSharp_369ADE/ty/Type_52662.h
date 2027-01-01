#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52662_METHOD_445177_OFFSET UNITYSDK_OFFSET(0xBA796A0)
#define TYPE_52662_METHOD_445178_OFFSET UNITYSDK_OFFSET(0xBA79410)
#define TYPE_52662_METHOD_445179_OFFSET UNITYSDK_OFFSET(0xBA78FE0)

namespace offsets {
struct Type_52662_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52662u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_445177 = 0xBA796A0u;
    static constexpr ::std::uintptr_t kRva_Method_445178 = 0xBA79410u;
    static constexpr ::std::uintptr_t kRva_Method_445179 = 0xBA78FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52662_TypeDefinitionIndex = 52662u;
#pragma pack(push, 1)
class Type_52662 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_445177 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_445177 { static constexpr ::std::uintptr_t rva = 0xBA796A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_445177"; using Fn = Fn_Method_445177; };
    ::System::Void Method_445177(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52662_METHOD_445177_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52662_METHOD_445177_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_445178 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_445178 { static constexpr ::std::uintptr_t rva = 0xBA79410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_445178"; using Fn = Fn_Method_445178; };
    static ::System::Void Method_445178(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52662_METHOD_445178_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52662_METHOD_445178_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_445179 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_445179 { static constexpr ::std::uintptr_t rva = 0xBA78FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_445179"; using Fn = Fn_Method_445179; };
    static ::System::Int32 Method_445179(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52662_METHOD_445179_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52662_METHOD_445179_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52662) == 0x10, "Type_52662 size mismatch");
UNITYSDK_DIAG_POP
