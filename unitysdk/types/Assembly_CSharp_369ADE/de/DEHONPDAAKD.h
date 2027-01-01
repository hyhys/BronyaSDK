#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define DEHONPDAAKD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9EB30)
#define DEHONPDAAKD_ONINIT_OFFSET UNITYSDK_OFFSET(0xFB9EAB0)
#define DEHONPDAAKD_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xFB9EAF0)

namespace offsets {
struct DEHONPDAAKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62731u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB9EB30u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xFB9EAB0u;
    static constexpr int kSlot_OnInit = 4;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xFB9EAF0u;
    static constexpr int kSlot_OnUninit = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEHONPDAAKD_TypeDefinitionIndex = 62731u;
#pragma pack(push, 1)
class DEHONPDAAKD : public ::HBCMHADMLOP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB9EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHONPDAAKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHONPDAAKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xFB9EAB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHONPDAAKD_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHONPDAAKD_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xFB9EAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHONPDAAKD_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHONPDAAKD_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEHONPDAAKD) == 0x20, "DEHONPDAAKD size mismatch");
UNITYSDK_DIAG_POP
