#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cy/CyreneSPPointState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KHGEHIJJFDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC38E410)
#define KHGEHIJJFDA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC38E440)
#define KHGEHIJJFDA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC38DE90)
#define KHGEHIJJFDA_GAAMEEKFMAO_OFFSET UNITYSDK_OFFSET(0xC38E2C0)
#define KHGEHIJJFDA_PPJJJGMPBNM_OFFSET UNITYSDK_OFFSET(0xC38E0F0)
#define KHGEHIJJFDA_CHJAHLDFBKH_OFFSET UNITYSDK_OFFSET(0xC38E200)
#define KHGEHIJJFDA_ONBIND_OFFSET UNITYSDK_OFFSET(0xC38E340)

namespace offsets {
struct KHGEHIJJFDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75150u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x68u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x70u;
    static constexpr ::std::uint32_t kStatic_KGJMKFNLNJH = 0x9DC0u;
    static constexpr ::std::uint32_t kStatic_BLKKJGAPANB = 0x9DC4u;
    static constexpr ::std::uint32_t kStatic_NNEDNCCBFGJ = 0x9DC8u;
    static constexpr ::std::uint32_t kStatic_DNOPAFEDOEI = 0x9DCCu;
    static constexpr ::std::uint32_t kStatic_MDFDDIKBIDN = 0x9DD0u;
    static constexpr ::std::uint32_t kStatic_DBPKOEBFFPN = 0x9DD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC38E410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC38E440u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC38DE90u;
    static constexpr ::std::uintptr_t kRva_GAAMEEKFMAO = 0xC38E2C0u;
    static constexpr ::std::uintptr_t kRva_PPJJJGMPBNM = 0xC38E0F0u;
    static constexpr ::std::uintptr_t kRva_CHJAHLDFBKH = 0xC38E200u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC38E340u;
    static constexpr int kSlot_m_OnBind = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHGEHIJJFDA_TypeDefinitionIndex = 75150u;
#pragma pack(push, 1)
class KHGEHIJJFDA : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x68
    ::RPG::Client::CyreneSPPointState DLNIGFGLPLJ; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KGJMKFNLNJH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHGEHIJJFDA_TypeDefinitionIndex, 0x9DC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BLKKJGAPANB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHGEHIJJFDA_TypeDefinitionIndex, 0x9DC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NNEDNCCBFGJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHGEHIJJFDA_TypeDefinitionIndex, 0x9DC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DNOPAFEDOEI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHGEHIJJFDA_TypeDefinitionIndex, 0x9DCCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MDFDDIKBIDN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHGEHIJJFDA_TypeDefinitionIndex, 0x9DD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DBPKOEBFFPN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KHGEHIJJFDA_TypeDefinitionIndex, 0x9DD4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC38E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGEHIJJFDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGEHIJJFDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC38E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGEHIJJFDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGEHIJJFDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::CyreneSPPointState, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC38DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::CyreneSPPointState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGEHIJJFDA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CyreneSPPointState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGEHIJJFDA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAAMEEKFMAO = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GAAMEEKFMAO { static constexpr ::std::uintptr_t rva = 0xC38E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAAMEEKFMAO"; using Fn = Fn_GAAMEEKFMAO; };
    ::System::Boolean GAAMEEKFMAO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGEHIJJFDA_GAAMEEKFMAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGEHIJJFDA_GAAMEEKFMAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPJJJGMPBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPJJJGMPBNM { static constexpr ::std::uintptr_t rva = 0xC38E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJJJGMPBNM"; using Fn = Fn_PPJJJGMPBNM; };
    ::System::Void PPJJJGMPBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGEHIJJFDA_PPJJJGMPBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGEHIJJFDA_PPJJJGMPBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHJAHLDFBKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHJAHLDFBKH { static constexpr ::std::uintptr_t rva = 0xC38E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJAHLDFBKH"; using Fn = Fn_CHJAHLDFBKH; };
    ::System::Void CHJAHLDFBKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGEHIJJFDA_CHJAHLDFBKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGEHIJJFDA_CHJAHLDFBKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC38E340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHGEHIJJFDA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHGEHIJJFDA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHGEHIJJFDA) == 0x78, "KHGEHIJJFDA size mismatch");
static_assert(offsetof(KHGEHIJJFDA, APPGGMLEPLN) == 0x68, "KHGEHIJJFDA.APPGGMLEPLN offset mismatch");
static_assert(offsetof(KHGEHIJJFDA, DLNIGFGLPLJ) == 0x70, "KHGEHIJJFDA.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
