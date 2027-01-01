#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52528_METHOD_422065_OFFSET UNITYSDK_OFFSET(0xCBCF9E0)
#define TYPE_52528_METHOD_422066_OFFSET UNITYSDK_OFFSET(0xCBCF750)
#define TYPE_52528_METHOD_422067_OFFSET UNITYSDK_OFFSET(0xCBCF320)

namespace offsets {
struct Type_52528_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422065 = 0xCBCF9E0u;
    static constexpr ::std::uintptr_t kRva_Method_422066 = 0xCBCF750u;
    static constexpr ::std::uintptr_t kRva_Method_422067 = 0xCBCF320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52528_TypeDefinitionIndex = 52528u;
#pragma pack(push, 1)
class Type_52528 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422065 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422065 { static constexpr ::std::uintptr_t rva = 0xCBCF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422065"; using Fn = Fn_Method_422065; };
    ::System::Void Method_422065(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52528_METHOD_422065_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52528_METHOD_422065_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422066 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422066 { static constexpr ::std::uintptr_t rva = 0xCBCF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422066"; using Fn = Fn_Method_422066; };
    static ::System::Void Method_422066(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52528_METHOD_422066_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52528_METHOD_422066_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422067 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422067 { static constexpr ::std::uintptr_t rva = 0xCBCF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422067"; using Fn = Fn_Method_422067; };
    static ::System::Int32 Method_422067(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52528_METHOD_422067_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52528_METHOD_422067_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52528) == 0x10, "Type_52528 size mismatch");
UNITYSDK_DIAG_POP
