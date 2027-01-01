#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53292_METHOD_511482_OFFSET UNITYSDK_OFFSET(0x162611F0)
#define TYPE_53292_METHOD_511483_OFFSET UNITYSDK_OFFSET(0x16260FA0)
#define TYPE_53292_METHOD_511484_OFFSET UNITYSDK_OFFSET(0x16260BA0)

namespace offsets {
struct Type_53292_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53292u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511482 = 0x162611F0u;
    static constexpr ::std::uintptr_t kRva_Method_511483 = 0x16260FA0u;
    static constexpr ::std::uintptr_t kRva_Method_511484 = 0x16260BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53292_TypeDefinitionIndex = 53292u;
#pragma pack(push, 1)
class Type_53292 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511482 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511482 { static constexpr ::std::uintptr_t rva = 0x162611F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511482"; using Fn = Fn_Method_511482; };
    ::System::Void Method_511482(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53292_METHOD_511482_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53292_METHOD_511482_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511483 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511483 { static constexpr ::std::uintptr_t rva = 0x16260FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511483"; using Fn = Fn_Method_511483; };
    static ::System::Void Method_511483(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53292_METHOD_511483_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53292_METHOD_511483_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511484 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511484 { static constexpr ::std::uintptr_t rva = 0x16260BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511484"; using Fn = Fn_Method_511484; };
    static ::System::Int32 Method_511484(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53292_METHOD_511484_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53292_METHOD_511484_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53292) == 0x10, "Type_53292 size mismatch");
UNITYSDK_DIAG_POP
