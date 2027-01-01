#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define DFBJKFDGGEF_CTOR_OFFSET UNITYSDK_OFFSET(0xFE10020)
#define DFBJKFDGGEF_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE10030)
#define DFBJKFDGGEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFE0FFB0)

namespace offsets {
struct DFBJKFDGGEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x2D3E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE10020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE10030u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFE0FFB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBJKFDGGEF_TypeDefinitionIndex = 80876u;
#pragma pack(push, 1)
class DFBJKFDGGEF : public ::CDBMFHNMJAE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DFBJKFDGGEF** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::DFBJKFDGGEF**>(::Il2CppClass::GetStaticFieldFromIndex(DFBJKFDGGEF_TypeDefinitionIndex, 0x2D3E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE10020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBJKFDGGEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBJKFDGGEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE10030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBJKFDGGEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBJKFDGGEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFE0FFB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBJKFDGGEF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBJKFDGGEF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBJKFDGGEF) == 0x10, "DFBJKFDGGEF size mismatch");
UNITYSDK_DIAG_POP
