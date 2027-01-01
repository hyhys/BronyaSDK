#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECFPMCEOGPI_CTOR_OFFSET UNITYSDK_OFFSET(0x15226B40)
#define ECFPMCEOGPI_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x15225F90)
#define ECFPMCEOGPI_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x152260C0)
#define ECFPMCEOGPI_EJNBJPPGNJF_OFFSET UNITYSDK_OFFSET(0x152263C0)
#define ECFPMCEOGPI_FHILCOOPLLC_OFFSET UNITYSDK_OFFSET(0x152264F0)
#define ECFPMCEOGPI_NLIFDKMPCPP_OFFSET UNITYSDK_OFFSET(0x152266F0)
#define ECFPMCEOGPI_EGJKOEJKBLC_OFFSET UNITYSDK_OFFSET(0x152269B0)

namespace offsets {
struct ECFPMCEOGPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56618u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGAGMFENBHA = 0x10u;
    static constexpr ::std::size_t kField_MEKMJHBBAIB = 0x18u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x20u;
    static constexpr ::std::size_t kField_BFJAPBAAGFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15226B40u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x15225F90u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x152260C0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_EJNBJPPGNJF = 0x152263C0u;
    static constexpr int kSlot_EJNBJPPGNJF = 6;
    static constexpr ::std::uintptr_t kRva_FHILCOOPLLC = 0x152264F0u;
    static constexpr ::std::uintptr_t kRva_NLIFDKMPCPP = 0x152266F0u;
    static constexpr ::std::uintptr_t kRva_EGJKOEJKBLC = 0x152269B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECFPMCEOGPI_TypeDefinitionIndex = 56618u;
#pragma pack(push, 1)
class ECFPMCEOGPI : public ::Il2CppObject {
public:
    ::CENEFPOMFKG* JGAGMFENBHA; // 0x10
    ::ILMMNCLCDIM* MEKMJHBBAIB; // 0x18
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x20
    ::System::Boolean BFJAPBAAGFI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15226B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFPMCEOGPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFPMCEOGPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x15225F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFPMCEOGPI_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFPMCEOGPI_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x152260C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFPMCEOGPI_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFPMCEOGPI_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EJNBJPPGNJF = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*);
    struct Hook_EJNBJPPGNJF { static constexpr ::std::uintptr_t rva = 0x152263C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EJNBJPPGNJF"; using Fn = Fn_EJNBJPPGNJF; };
    ::System::Void EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFPMCEOGPI_EJNBJPPGNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFPMCEOGPI_EJNBJPPGNJF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_FHILCOOPLLC = ::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_FHILCOOPLLC { static constexpr ::std::uintptr_t rva = 0x152264F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHILCOOPLLC"; using Fn = Fn_FHILCOOPLLC; };
    ::System::Void FHILCOOPLLC(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFPMCEOGPI_FHILCOOPLLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFPMCEOGPI_FHILCOOPLLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLIFDKMPCPP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLIFDKMPCPP { static constexpr ::std::uintptr_t rva = 0x152266F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIFDKMPCPP"; using Fn = Fn_NLIFDKMPCPP; };
    ::System::Void NLIFDKMPCPP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFPMCEOGPI_NLIFDKMPCPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFPMCEOGPI_NLIFDKMPCPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGJKOEJKBLC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGJKOEJKBLC { static constexpr ::std::uintptr_t rva = 0x152269B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGJKOEJKBLC"; using Fn = Fn_EGJKOEJKBLC; };
    ::System::Void EGJKOEJKBLC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECFPMCEOGPI_EGJKOEJKBLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECFPMCEOGPI_EGJKOEJKBLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECFPMCEOGPI) == 0x30, "ECFPMCEOGPI size mismatch");
static_assert(offsetof(ECFPMCEOGPI, JGAGMFENBHA) == 0x10, "ECFPMCEOGPI.JGAGMFENBHA offset mismatch");
static_assert(offsetof(ECFPMCEOGPI, MEKMJHBBAIB) == 0x18, "ECFPMCEOGPI.MEKMJHBBAIB offset mismatch");
static_assert(offsetof(ECFPMCEOGPI, IMMBMILPPFB) == 0x20, "ECFPMCEOGPI.IMMBMILPPFB offset mismatch");
static_assert(offsetof(ECFPMCEOGPI, BFJAPBAAGFI) == 0x28, "ECFPMCEOGPI.BFJAPBAAGFI offset mismatch");
UNITYSDK_DIAG_POP
