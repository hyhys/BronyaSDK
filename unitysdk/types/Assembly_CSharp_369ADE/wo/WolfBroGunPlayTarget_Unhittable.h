#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF930860)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_ISHITTABLE_OFFSET UNITYSDK_OFFSET(0xF930650)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_ISBOOMABLE_OFFSET UNITYSDK_OFFSET(0xF930690)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_MDNCLDAFLLJ_OFFSET UNITYSDK_OFFSET(0xF9306D0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_JMFJILBEPBG_OFFSET UNITYSDK_OFFSET(0xF930720)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_Unhittable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71890u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF930860u;
    static constexpr ::std::uintptr_t kRva_IsHittable = 0xF930650u;
    static constexpr int kSlot_IsHittable = 9;
    static constexpr ::std::uintptr_t kRva_IsBoomable = 0xF930690u;
    static constexpr int kSlot_IsBoomable = 10;
    static constexpr ::std::uintptr_t kRva_MDNCLDAFLLJ = 0xF9306D0u;
    static constexpr int kSlot_MDNCLDAFLLJ = 20;
    static constexpr ::std::uintptr_t kRva_JMFJILBEPBG = 0xF930720u;
    static constexpr int kSlot_JMFJILBEPBG = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_Unhittable_TypeDefinitionIndex = 71890u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_Unhittable : public ::RPG::Client::WolfBroGunPlayTarget {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF930860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHittable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHittable { static constexpr ::std::uintptr_t rva = 0xF930650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsHittable"; using Fn = Fn_IsHittable; };
    ::System::Boolean IsHittable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_ISHITTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_ISHITTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHittable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsBoomable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBoomable { static constexpr ::std::uintptr_t rva = 0xF930690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsBoomable"; using Fn = Fn_IsBoomable; };
    ::System::Boolean IsBoomable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_ISBOOMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_ISBOOMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBoomable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MDNCLDAFLLJ = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDNCLDAFLLJ { static constexpr ::std::uintptr_t rva = 0xF9306D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MDNCLDAFLLJ"; using Fn = Fn_MDNCLDAFLLJ; };
    ::System::Boolean MDNCLDAFLLJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_MDNCLDAFLLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_MDNCLDAFLLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MDNCLDAFLLJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_JMFJILBEPBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMFJILBEPBG { static constexpr ::std::uintptr_t rva = 0xF930720u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JMFJILBEPBG"; using Fn = Fn_JMFJILBEPBG; };
    ::System::Void JMFJILBEPBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_JMFJILBEPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_UNHITTABLE_JMFJILBEPBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFJILBEPBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_Unhittable) == 0xD8, "WolfBroGunPlayTarget_Unhittable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
