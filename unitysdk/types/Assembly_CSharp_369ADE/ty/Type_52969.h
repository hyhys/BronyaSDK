#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52969_METHOD_510510_OFFSET UNITYSDK_OFFSET(0x161E0200)
#define TYPE_52969_METHOD_510511_OFFSET UNITYSDK_OFFSET(0x161DFFD0)
#define TYPE_52969_METHOD_510512_OFFSET UNITYSDK_OFFSET(0x161DFBD0)

namespace offsets {
struct Type_52969_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510510 = 0x161E0200u;
    static constexpr ::std::uintptr_t kRva_Method_510511 = 0x161DFFD0u;
    static constexpr ::std::uintptr_t kRva_Method_510512 = 0x161DFBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52969_TypeDefinitionIndex = 52969u;
#pragma pack(push, 1)
class Type_52969 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510510 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510510 { static constexpr ::std::uintptr_t rva = 0x161E0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510510"; using Fn = Fn_Method_510510; };
    ::System::Void Method_510510(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52969_METHOD_510510_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52969_METHOD_510510_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510511 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510511 { static constexpr ::std::uintptr_t rva = 0x161DFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510511"; using Fn = Fn_Method_510511; };
    static ::System::Void Method_510511(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52969_METHOD_510511_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52969_METHOD_510511_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510512 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510512 { static constexpr ::std::uintptr_t rva = 0x161DFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510512"; using Fn = Fn_Method_510512; };
    static ::System::Int32 Method_510512(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52969_METHOD_510512_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52969_METHOD_510512_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52969) == 0x10, "Type_52969 size mismatch");
UNITYSDK_DIAG_POP
