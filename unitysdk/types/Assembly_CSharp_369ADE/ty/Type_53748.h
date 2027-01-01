#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53748_METHOD_512850_OFFSET UNITYSDK_OFFSET(0x16359F90)
#define TYPE_53748_METHOD_512851_OFFSET UNITYSDK_OFFSET(0x16359D40)
#define TYPE_53748_METHOD_512852_OFFSET UNITYSDK_OFFSET(0x16359940)

namespace offsets {
struct Type_53748_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512850 = 0x16359F90u;
    static constexpr ::std::uintptr_t kRva_Method_512851 = 0x16359D40u;
    static constexpr ::std::uintptr_t kRva_Method_512852 = 0x16359940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53748_TypeDefinitionIndex = 53748u;
#pragma pack(push, 1)
class Type_53748 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512850 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512850 { static constexpr ::std::uintptr_t rva = 0x16359F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512850"; using Fn = Fn_Method_512850; };
    ::System::Void Method_512850(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53748_METHOD_512850_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53748_METHOD_512850_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512851 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512851 { static constexpr ::std::uintptr_t rva = 0x16359D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512851"; using Fn = Fn_Method_512851; };
    static ::System::Void Method_512851(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53748_METHOD_512851_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53748_METHOD_512851_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512852 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512852 { static constexpr ::std::uintptr_t rva = 0x16359940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512852"; using Fn = Fn_Method_512852; };
    static ::System::Int32 Method_512852(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53748_METHOD_512852_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53748_METHOD_512852_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53748) == 0x10, "Type_53748 size mismatch");
UNITYSDK_DIAG_POP
