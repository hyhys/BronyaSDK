#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_IINTERPOLATION_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4EC40)
#define SPINE_IINTERPOLATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E4EC50)
#define SPINE_IINTERPOLATION_APPLY_OFFSET_2 UNITYSDK_OFFSET(0x20E4EB80)

namespace Spine {
namespace offsets {
struct IInterpolation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Pow2Out = 0x1DC30u;
    static constexpr ::std::uint32_t kStatic_Pow2 = 0x1DC38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4EC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E4EC50u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0x20E4EB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IInterpolation_TypeDefinitionIndex = 41265u;
#pragma pack(push, 1)
class IInterpolation : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Spine::IInterpolation** StaticGet_Pow2Out() noexcept {
        return reinterpret_cast<::Spine::IInterpolation**>(::Il2CppClass::GetStaticFieldFromIndex(IInterpolation_TypeDefinitionIndex, 0x1DC30u));
    }
    [[nodiscard]] static ::Spine::IInterpolation** StaticGet_Pow2() noexcept {
        return reinterpret_cast<::Spine::IInterpolation**>(::Il2CppClass::GetStaticFieldFromIndex(IInterpolation_TypeDefinitionIndex, 0x1DC38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IINTERPOLATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IINTERPOLATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E4EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IINTERPOLATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IINTERPOLATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0x20E4EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::System::Single Apply_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_IINTERPOLATION_APPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_IINTERPOLATION_APPLY_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IInterpolation) == 0x10, "IInterpolation size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
