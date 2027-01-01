#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53313_METHOD_511545_OFFSET UNITYSDK_OFFSET(0x162697D0)
#define TYPE_53313_METHOD_511546_OFFSET UNITYSDK_OFFSET(0x16269580)
#define TYPE_53313_METHOD_511547_OFFSET UNITYSDK_OFFSET(0x16269180)

namespace offsets {
struct Type_53313_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511545 = 0x162697D0u;
    static constexpr ::std::uintptr_t kRva_Method_511546 = 0x16269580u;
    static constexpr ::std::uintptr_t kRva_Method_511547 = 0x16269180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53313_TypeDefinitionIndex = 53313u;
#pragma pack(push, 1)
class Type_53313 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511545 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511545 { static constexpr ::std::uintptr_t rva = 0x162697D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511545"; using Fn = Fn_Method_511545; };
    ::System::Void Method_511545(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53313_METHOD_511545_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53313_METHOD_511545_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511546 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511546 { static constexpr ::std::uintptr_t rva = 0x16269580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511546"; using Fn = Fn_Method_511546; };
    static ::System::Void Method_511546(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53313_METHOD_511546_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53313_METHOD_511546_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511547 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511547 { static constexpr ::std::uintptr_t rva = 0x16269180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511547"; using Fn = Fn_Method_511547; };
    static ::System::Int32 Method_511547(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53313_METHOD_511547_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53313_METHOD_511547_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53313) == 0x10, "Type_53313 size mismatch");
UNITYSDK_DIAG_POP
