#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHOEALGPJGB_CBBHJMJIILK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E18550)
#define JHOEALGPJGB_CBBHJMJIILK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E18560)
#define JHOEALGPJGB_CBBHJMJIILK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20E184A0)
#define JHOEALGPJGB_CBBHJMJIILK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20E18500)

namespace offsets {
struct JHOEALGPJGB__CBBHJMJIILK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45913u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3C5D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E18550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E18560u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20E184A0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20E18500u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOEALGPJGB__CBBHJMJIILK_TypeDefinitionIndex = 45913u;
#pragma pack(push, 1)
class JHOEALGPJGB__CBBHJMJIILK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JHOEALGPJGB__CBBHJMJIILK** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JHOEALGPJGB__CBBHJMJIILK**>(::Il2CppClass::GetStaticFieldFromIndex(JHOEALGPJGB__CBBHJMJIILK_TypeDefinitionIndex, 0x3C5D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E18550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_CBBHJMJIILK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_CBBHJMJIILK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E18560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_CBBHJMJIILK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_CBBHJMJIILK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20E184A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_CBBHJMJIILK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_CBBHJMJIILK_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Object* a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20E18500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOEALGPJGB_CBBHJMJIILK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOEALGPJGB_CBBHJMJIILK_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOEALGPJGB__CBBHJMJIILK) == 0x10, "JHOEALGPJGB__CBBHJMJIILK size mismatch");
UNITYSDK_DIAG_POP
