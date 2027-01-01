#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIHHNDGOFP_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA95B0)
#define INIHHNDGOFP_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEA9610)
#define INIHHNDGOFP_GETMODIFIER_OFFSET UNITYSDK_OFFSET(0xBEA95C0)

namespace offsets {
struct INIHHNDGOFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x6CFF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA95B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBEA9610u;
    static constexpr ::std::uintptr_t kRva_GetModifier = 0xBEA95C0u;
    static constexpr int kSlot_GetModifier = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INIHHNDGOFP_TypeDefinitionIndex = 54211u;
#pragma pack(push, 1)
class INIHHNDGOFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::INIHHNDGOFP** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::INIHHNDGOFP**>(::Il2CppClass::GetStaticFieldFromIndex(INIHHNDGOFP_TypeDefinitionIndex, 0x6CFF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIHHNDGOFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIHHNDGOFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBEA9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIHHNDGOFP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIHHNDGOFP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetModifier = ::Il2CppObject* (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_GetModifier { static constexpr ::std::uintptr_t rva = 0xBEA95C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetModifier"; using Fn = Fn_GetModifier; };
    ::Il2CppObject* GetModifier(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIHHNDGOFP_GETMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIHHNDGOFP_GETMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetModifier(::GHCECAKHKJP* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INIHHNDGOFP) == 0x10, "INIHHNDGOFP size mismatch");
UNITYSDK_DIAG_POP
