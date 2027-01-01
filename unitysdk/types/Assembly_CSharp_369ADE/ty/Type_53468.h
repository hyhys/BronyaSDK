#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53468_METHOD_512010_OFFSET UNITYSDK_OFFSET(0x162A7090)
#define TYPE_53468_METHOD_512011_OFFSET UNITYSDK_OFFSET(0x162A6E40)
#define TYPE_53468_METHOD_512012_OFFSET UNITYSDK_OFFSET(0x162A6A40)

namespace offsets {
struct Type_53468_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512010 = 0x162A7090u;
    static constexpr ::std::uintptr_t kRva_Method_512011 = 0x162A6E40u;
    static constexpr ::std::uintptr_t kRva_Method_512012 = 0x162A6A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53468_TypeDefinitionIndex = 53468u;
#pragma pack(push, 1)
class Type_53468 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512010 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512010 { static constexpr ::std::uintptr_t rva = 0x162A7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512010"; using Fn = Fn_Method_512010; };
    ::System::Void Method_512010(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53468_METHOD_512010_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53468_METHOD_512010_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512011 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512011 { static constexpr ::std::uintptr_t rva = 0x162A6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512011"; using Fn = Fn_Method_512011; };
    static ::System::Void Method_512011(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53468_METHOD_512011_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53468_METHOD_512011_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512012 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512012 { static constexpr ::std::uintptr_t rva = 0x162A6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512012"; using Fn = Fn_Method_512012; };
    static ::System::Int32 Method_512012(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53468_METHOD_512012_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53468_METHOD_512012_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53468) == 0x10, "Type_53468 size mismatch");
UNITYSDK_DIAG_POP
