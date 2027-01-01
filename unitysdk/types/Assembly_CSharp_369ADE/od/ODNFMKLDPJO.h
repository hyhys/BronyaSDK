#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define ODNFMKLDPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC4B80)
#define ODNFMKLDPJO_ONBIND_OFFSET UNITYSDK_OFFSET(0xCEC46F0)
#define ODNFMKLDPJO_IPKLEHABJDF_OFFSET UNITYSDK_OFFSET(0xCEC4800)

namespace offsets {
struct ODNFMKLDPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74868u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHDIHFJFJDA = 0x68u;
    static constexpr ::std::size_t kField_OHJCABBKJHA = 0x70u;
    static constexpr ::std::size_t kField_ACAKMFDAHDM = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC4B80u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCEC46F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_IPKLEHABJDF = 0xCEC4800u;
    static constexpr int kSlot_IPKLEHABJDF = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODNFMKLDPJO_TypeDefinitionIndex = 74868u;
#pragma pack(push, 1)
class ODNFMKLDPJO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::RectTransform* NHDIHFJFJDA; // 0x68
    ::UnityEngine::Transform* OHJCABBKJHA; // 0x70
    ::NAMMEJAABAM* ACAKMFDAHDM; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODNFMKLDPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODNFMKLDPJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCEC46F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODNFMKLDPJO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODNFMKLDPJO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IPKLEHABJDF = ::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*);
    struct Hook_IPKLEHABJDF { static constexpr ::std::uintptr_t rva = 0xCEC4800u; static constexpr int slot = 23; static constexpr ::std::string_view name = "IPKLEHABJDF"; using Fn = Fn_IPKLEHABJDF; };
    ::System::Void IPKLEHABJDF(::RPG::Client::ForceKillMarkDataProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODNFMKLDPJO_IPKLEHABJDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ForceKillMarkDataProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODNFMKLDPJO_IPKLEHABJDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IPKLEHABJDF(::RPG::Client::ForceKillMarkDataProvider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODNFMKLDPJO) == 0x80, "ODNFMKLDPJO size mismatch");
static_assert(offsetof(ODNFMKLDPJO, NHDIHFJFJDA) == 0x68, "ODNFMKLDPJO.NHDIHFJFJDA offset mismatch");
static_assert(offsetof(ODNFMKLDPJO, OHJCABBKJHA) == 0x70, "ODNFMKLDPJO.OHJCABBKJHA offset mismatch");
static_assert(offsetof(ODNFMKLDPJO, ACAKMFDAHDM) == 0x78, "ODNFMKLDPJO.ACAKMFDAHDM offset mismatch");
UNITYSDK_DIAG_POP
