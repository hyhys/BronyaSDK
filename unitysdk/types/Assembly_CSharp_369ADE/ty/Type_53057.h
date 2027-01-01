#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53057_METHOD_510774_OFFSET UNITYSDK_OFFSET(0x162030E0)
#define TYPE_53057_METHOD_510775_OFFSET UNITYSDK_OFFSET(0x16202E90)
#define TYPE_53057_METHOD_510776_OFFSET UNITYSDK_OFFSET(0x16202A90)

namespace offsets {
struct Type_53057_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53057u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510774 = 0x162030E0u;
    static constexpr ::std::uintptr_t kRva_Method_510775 = 0x16202E90u;
    static constexpr ::std::uintptr_t kRva_Method_510776 = 0x16202A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53057_TypeDefinitionIndex = 53057u;
#pragma pack(push, 1)
class Type_53057 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510774 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510774 { static constexpr ::std::uintptr_t rva = 0x162030E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510774"; using Fn = Fn_Method_510774; };
    ::System::Void Method_510774(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53057_METHOD_510774_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53057_METHOD_510774_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510775 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510775 { static constexpr ::std::uintptr_t rva = 0x16202E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510775"; using Fn = Fn_Method_510775; };
    static ::System::Void Method_510775(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53057_METHOD_510775_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53057_METHOD_510775_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510776 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510776 { static constexpr ::std::uintptr_t rva = 0x16202A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510776"; using Fn = Fn_Method_510776; };
    static ::System::Int32 Method_510776(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53057_METHOD_510776_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53057_METHOD_510776_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53057) == 0x10, "Type_53057 size mismatch");
UNITYSDK_DIAG_POP
