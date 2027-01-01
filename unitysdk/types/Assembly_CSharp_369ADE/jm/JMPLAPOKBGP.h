#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mb/MBDKDGKIFFB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JMPLAPOKBGP_CTOR_OFFSET UNITYSDK_OFFSET(0xC190360)
#define JMPLAPOKBGP_LFPNIPDMOOM_OFFSET UNITYSDK_OFFSET(0xC18FF40)
#define JMPLAPOKBGP_BKKIJJJOGBH_OFFSET UNITYSDK_OFFSET(0xC18FFB0)
#define JMPLAPOKBGP_HOBKJMHIJHC_OFFSET UNITYSDK_OFFSET(0xC190020)
#define JMPLAPOKBGP_ONBIND_OFFSET UNITYSDK_OFFSET(0xC190090)
#define JMPLAPOKBGP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC190150)
#define JMPLAPOKBGP_DNIGBEIIJGI_OFFSET UNITYSDK_OFFSET(0xC1902D0)
#define JMPLAPOKBGP_BJHPPAJGEEN_OFFSET UNITYSDK_OFFSET(0xC190320)
#define JMPLAPOKBGP_CFPOLHDHFIB_OFFSET UNITYSDK_OFFSET(0xC190250)

namespace offsets {
struct JMPLAPOKBGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75525u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOOAIAINKIL = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC190360u;
    static constexpr ::std::uintptr_t kRva_LFPNIPDMOOM = 0xC18FF40u;
    static constexpr int kSlot_LFPNIPDMOOM = 27;
    static constexpr ::std::uintptr_t kRva_BKKIJJJOGBH = 0xC18FFB0u;
    static constexpr int kSlot_BKKIJJJOGBH = 28;
    static constexpr ::std::uintptr_t kRva_HOBKJMHIJHC = 0xC190020u;
    static constexpr int kSlot_HOBKJMHIJHC = 29;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC190090u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC190150u;
    static constexpr int kSlot_NKPPGDENJAE = 32;
    static constexpr ::std::uintptr_t kRva_DNIGBEIIJGI = 0xC1902D0u;
    static constexpr ::std::uintptr_t kRva_BJHPPAJGEEN = 0xC190320u;
    static constexpr int kSlot_BJHPPAJGEEN = 35;
    static constexpr ::std::uintptr_t kRva_CFPOLHDHFIB = 0xC190250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMPLAPOKBGP_TypeDefinitionIndex = 75525u;
#pragma pack(push, 1)
class JMPLAPOKBGP : public ::MBDKDGKIFFB {
public:
    ::UnityEngine::UI::Text* IOOAIAINKIL; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC190360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFPNIPDMOOM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LFPNIPDMOOM { static constexpr ::std::uintptr_t rva = 0xC18FF40u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LFPNIPDMOOM"; using Fn = Fn_LFPNIPDMOOM; };
    ::System::String* LFPNIPDMOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_LFPNIPDMOOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_LFPNIPDMOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LFPNIPDMOOM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_BKKIJJJOGBH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BKKIJJJOGBH { static constexpr ::std::uintptr_t rva = 0xC18FFB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "BKKIJJJOGBH"; using Fn = Fn_BKKIJJJOGBH; };
    ::System::String* BKKIJJJOGBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_BKKIJJJOGBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_BKKIJJJOGBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BKKIJJJOGBH() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_HOBKJMHIJHC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBKJMHIJHC { static constexpr ::std::uintptr_t rva = 0xC190020u; static constexpr int slot = 29; static constexpr ::std::string_view name = "HOBKJMHIJHC"; using Fn = Fn_HOBKJMHIJHC; };
    ::System::String* HOBKJMHIJHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_HOBKJMHIJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_HOBKJMHIJHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HOBKJMHIJHC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC190090u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::MDFIHKILAPL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC190150u; static constexpr int slot = 32; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDFIHKILAPL*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::MDFIHKILAPL* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_DNIGBEIIJGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNIGBEIIJGI { static constexpr ::std::uintptr_t rva = 0xC1902D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIGBEIIJGI"; using Fn = Fn_DNIGBEIIJGI; };
    ::System::Void DNIGBEIIJGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_DNIGBEIIJGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_DNIGBEIIJGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHPPAJGEEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJHPPAJGEEN { static constexpr ::std::uintptr_t rva = 0xC190320u; static constexpr int slot = 35; static constexpr ::std::string_view name = "BJHPPAJGEEN"; using Fn = Fn_BJHPPAJGEEN; };
    ::System::Boolean BJHPPAJGEEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_BJHPPAJGEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_BJHPPAJGEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJHPPAJGEEN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_CFPOLHDHFIB = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CFPOLHDHFIB { static constexpr ::std::uintptr_t rva = 0xC190250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPOLHDHFIB"; using Fn = Fn_CFPOLHDHFIB; };
    ::System::Void CFPOLHDHFIB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMPLAPOKBGP_CFPOLHDHFIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMPLAPOKBGP_CFPOLHDHFIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMPLAPOKBGP) == 0x90, "JMPLAPOKBGP size mismatch");
static_assert(offsetof(JMPLAPOKBGP, IOOAIAINKIL) == 0x88, "JMPLAPOKBGP.IOOAIAINKIL offset mismatch");
UNITYSDK_DIAG_POP
