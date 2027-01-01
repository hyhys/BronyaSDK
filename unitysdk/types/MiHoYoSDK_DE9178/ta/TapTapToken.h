#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_TAPTAPTOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDA3090)
#define MIHOYO_SDK_WIN_TAPTAPTOKEN_ISVALID_OFFSET UNITYSDK_OFFSET(0x1DDA30A0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct TapTapToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MacKey = 0x10u;
    static constexpr ::std::size_t kField_Kid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDA3090u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x1DDA30A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TapTapToken_TypeDefinitionIndex = 9491u;
#pragma pack(push, 1)
class TapTapToken : public ::Il2CppObject {
public:
    ::System::String* MacKey; // 0x10
    ::System::String* Kid; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDA3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPTOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPTOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x1DDA30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_TAPTAPTOKEN_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_TAPTAPTOKEN_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TapTapToken) == 0x20, "TapTapToken size mismatch");
static_assert(offsetof(TapTapToken, MacKey) == 0x10, "TapTapToken.MacKey offset mismatch");
static_assert(offsetof(TapTapToken, Kid) == 0x18, "TapTapToken.Kid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
