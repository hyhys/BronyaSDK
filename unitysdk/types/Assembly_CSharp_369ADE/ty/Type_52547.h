#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52547_METHOD_422122_OFFSET UNITYSDK_OFFSET(0x1756F340)
#define TYPE_52547_METHOD_422123_OFFSET UNITYSDK_OFFSET(0x1756F0B0)
#define TYPE_52547_METHOD_422124_OFFSET UNITYSDK_OFFSET(0x1756EC80)

namespace offsets {
struct Type_52547_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422122 = 0x1756F340u;
    static constexpr ::std::uintptr_t kRva_Method_422123 = 0x1756F0B0u;
    static constexpr ::std::uintptr_t kRva_Method_422124 = 0x1756EC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52547_TypeDefinitionIndex = 52547u;
#pragma pack(push, 1)
class Type_52547 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422122 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422122 { static constexpr ::std::uintptr_t rva = 0x1756F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422122"; using Fn = Fn_Method_422122; };
    ::System::Void Method_422122(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52547_METHOD_422122_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52547_METHOD_422122_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422123 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422123 { static constexpr ::std::uintptr_t rva = 0x1756F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422123"; using Fn = Fn_Method_422123; };
    static ::System::Void Method_422123(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52547_METHOD_422123_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52547_METHOD_422123_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422124 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422124 { static constexpr ::std::uintptr_t rva = 0x1756EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422124"; using Fn = Fn_Method_422124; };
    static ::System::Int32 Method_422124(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52547_METHOD_422124_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52547_METHOD_422124_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52547) == 0x10, "Type_52547 size mismatch");
UNITYSDK_DIAG_POP
