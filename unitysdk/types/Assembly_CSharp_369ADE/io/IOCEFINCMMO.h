#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define IOCEFINCMMO_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB9EF0)
#define IOCEFINCMMO_HOAMFPDLAMG_OFFSET UNITYSDK_OFFSET(0xBEB9E50)
#define IOCEFINCMMO_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xBEB9F00)

namespace offsets {
struct IOCEFINCMMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB9EF0u;
    static constexpr ::std::uintptr_t kRva_HOAMFPDLAMG = 0xBEB9E50u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xBEB9F00u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOCEFINCMMO_TypeDefinitionIndex = 71387u;
#pragma pack(push, 1)
class IOCEFINCMMO : public ::Il2CppObject {
public:
    ::RPG::Client::NotifyHandler* MBOEDFCNCJF; // 0x10
    ::RPG::Client::NotifyType GMCNLFICNOB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOCEFINCMMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOCEFINCMMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOAMFPDLAMG = ::IOCEFINCMMO* (*)(::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_HOAMFPDLAMG { static constexpr ::std::uintptr_t rva = 0xBEB9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOAMFPDLAMG"; using Fn = Fn_HOAMFPDLAMG; };
    static ::IOCEFINCMMO* HOAMFPDLAMG(::RPG::Client::NotifyType a1, ::RPG::Client::NotifyHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOCEFINCMMO_HOAMFPDLAMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOCEFINCMMO* (*)(::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOCEFINCMMO_HOAMFPDLAMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xBEB9F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOCEFINCMMO_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOCEFINCMMO_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOCEFINCMMO) == 0x20, "IOCEFINCMMO size mismatch");
static_assert(offsetof(IOCEFINCMMO, MBOEDFCNCJF) == 0x10, "IOCEFINCMMO.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(IOCEFINCMMO, GMCNLFICNOB) == 0x18, "IOCEFINCMMO.GMCNLFICNOB offset mismatch");
UNITYSDK_DIAG_POP
