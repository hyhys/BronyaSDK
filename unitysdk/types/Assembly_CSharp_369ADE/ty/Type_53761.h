#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53761_METHOD_512889_OFFSET UNITYSDK_OFFSET(0x1635F250)
#define TYPE_53761_METHOD_512890_OFFSET UNITYSDK_OFFSET(0x1635F000)
#define TYPE_53761_METHOD_512891_OFFSET UNITYSDK_OFFSET(0x1635EC00)

namespace offsets {
struct Type_53761_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512889 = 0x1635F250u;
    static constexpr ::std::uintptr_t kRva_Method_512890 = 0x1635F000u;
    static constexpr ::std::uintptr_t kRva_Method_512891 = 0x1635EC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53761_TypeDefinitionIndex = 53761u;
#pragma pack(push, 1)
class Type_53761 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512889 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512889 { static constexpr ::std::uintptr_t rva = 0x1635F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512889"; using Fn = Fn_Method_512889; };
    ::System::Void Method_512889(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53761_METHOD_512889_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53761_METHOD_512889_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512890 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512890 { static constexpr ::std::uintptr_t rva = 0x1635F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512890"; using Fn = Fn_Method_512890; };
    static ::System::Void Method_512890(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53761_METHOD_512890_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53761_METHOD_512890_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512891 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512891 { static constexpr ::std::uintptr_t rva = 0x1635EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512891"; using Fn = Fn_Method_512891; };
    static ::System::Int32 Method_512891(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53761_METHOD_512891_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53761_METHOD_512891_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53761) == 0x10, "Type_53761 size mismatch");
UNITYSDK_DIAG_POP
