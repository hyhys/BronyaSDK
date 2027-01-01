#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HPADBIIDICI_CTOR_OFFSET UNITYSDK_OFFSET(0x178A7640)
#define HPADBIIDICI_ONBIND_OFFSET UNITYSDK_OFFSET(0x178A6E00)
#define HPADBIIDICI_DEEGDBPCAPO_OFFSET UNITYSDK_OFFSET(0x178A6F90)
#define HPADBIIDICI_DELACPKOGKC_OFFSET UNITYSDK_OFFSET(0x178A7120)
#define HPADBIIDICI_CLOLJPAGBAM_OFFSET UNITYSDK_OFFSET(0x178A7010)
#define HPADBIIDICI_BAKIIABNOFG_OFFSET UNITYSDK_OFFSET(0x178A72A0)
#define HPADBIIDICI_GMFCFCGIOEB_OFFSET UNITYSDK_OFFSET(0x178A7440)

namespace offsets {
struct HPADBIIDICI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75544u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A7640u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x178A6E00u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DEEGDBPCAPO = 0x178A6F90u;
    static constexpr ::std::uintptr_t kRva_DELACPKOGKC = 0x178A7120u;
    static constexpr ::std::uintptr_t kRva_CLOLJPAGBAM = 0x178A7010u;
    static constexpr ::std::uintptr_t kRva_BAKIIABNOFG = 0x178A72A0u;
    static constexpr ::std::uintptr_t kRva_GMFCFCGIOEB = 0x178A7440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPADBIIDICI_TypeDefinitionIndex = 75544u;
#pragma pack(push, 1)
class HPADBIIDICI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPADBIIDICI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPADBIIDICI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x178A6E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPADBIIDICI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPADBIIDICI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DEEGDBPCAPO = ::System::Void (*)(void*, ::GBJHJNNIFMB*, const ::MethodInfo*);
    struct Hook_DEEGDBPCAPO { static constexpr ::std::uintptr_t rva = 0x178A6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEEGDBPCAPO"; using Fn = Fn_DEEGDBPCAPO; };
    ::System::Void DEEGDBPCAPO(::GBJHJNNIFMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPADBIIDICI_DEEGDBPCAPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBJHJNNIFMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPADBIIDICI_DEEGDBPCAPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DELACPKOGKC = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::UIImageNode*>*, const ::MethodInfo*);
    struct Hook_DELACPKOGKC { static constexpr ::std::uintptr_t rva = 0x178A7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELACPKOGKC"; using Fn = Fn_DELACPKOGKC; };
    ::System::Void DELACPKOGKC(::Il2CppList<::RPG::GameCore::UIImageNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPADBIIDICI_DELACPKOGKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::UIImageNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPADBIIDICI_DELACPKOGKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLOLJPAGBAM = ::System::Void (*)(void*, ::Il2CppList<::CNMJHHJGIAF*>*, const ::MethodInfo*);
    struct Hook_CLOLJPAGBAM { static constexpr ::std::uintptr_t rva = 0x178A7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOLJPAGBAM"; using Fn = Fn_CLOLJPAGBAM; };
    ::System::Void CLOLJPAGBAM(::Il2CppList<::CNMJHHJGIAF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPADBIIDICI_CLOLJPAGBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CNMJHHJGIAF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPADBIIDICI_CLOLJPAGBAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAKIIABNOFG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BAKIIABNOFG { static constexpr ::std::uintptr_t rva = 0x178A72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKIIABNOFG"; using Fn = Fn_BAKIIABNOFG; };
    ::System::Void BAKIIABNOFG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPADBIIDICI_BAKIIABNOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPADBIIDICI_BAKIIABNOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFCFCGIOEB = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMFCFCGIOEB { static constexpr ::std::uintptr_t rva = 0x178A7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFCFCGIOEB"; using Fn = Fn_GMFCFCGIOEB; };
    ::System::Void GMFCFCGIOEB(::UnityEngine::Animator* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPADBIIDICI_GMFCFCGIOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPADBIIDICI_GMFCFCGIOEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPADBIIDICI) == 0x70, "HPADBIIDICI size mismatch");
static_assert(offsetof(HPADBIIDICI, APPGGMLEPLN) == 0x68, "HPADBIIDICI.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
