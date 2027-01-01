#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FJJDEHFCIIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1722ACC0)
#define FJJDEHFCIIL_ONBIND_OFFSET UNITYSDK_OFFSET(0x1722A600)
#define FJJDEHFCIIL_BCBKCCIEEGK_OFFSET UNITYSDK_OFFSET(0x1722AB60)
#define FJJDEHFCIIL_HDPGCOKHMDC_OFFSET UNITYSDK_OFFSET(0x1722ABB0)

namespace offsets {
struct FJJDEHFCIIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74640u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDGLNFKGDC = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1722ACC0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1722A600u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_BCBKCCIEEGK = 0x1722AB60u;
    static constexpr ::std::uintptr_t kRva_HDPGCOKHMDC = 0x1722ABB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJJDEHFCIIL_TypeDefinitionIndex = 74640u;
#pragma pack(push, 1)
class FJJDEHFCIIL : public ::FMPCODLIOLG {
public:
    ::RPG::Client::RPGAnimationEvent* MEDGLNFKGDC; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1722ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJJDEHFCIIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJJDEHFCIIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1722A600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJJDEHFCIIL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJJDEHFCIIL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BCBKCCIEEGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBKCCIEEGK { static constexpr ::std::uintptr_t rva = 0x1722AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBKCCIEEGK"; using Fn = Fn_BCBKCCIEEGK; };
    ::System::Void BCBKCCIEEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJJDEHFCIIL_BCBKCCIEEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJJDEHFCIIL_BCBKCCIEEGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDPGCOKHMDC = ::System::Void (*)(void*, ::Il2CppList<::BCLNOMLHKEI*>*, const ::MethodInfo*);
    struct Hook_HDPGCOKHMDC { static constexpr ::std::uintptr_t rva = 0x1722ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPGCOKHMDC"; using Fn = Fn_HDPGCOKHMDC; };
    ::System::Void HDPGCOKHMDC(::Il2CppList<::BCLNOMLHKEI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJJDEHFCIIL_HDPGCOKHMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::BCLNOMLHKEI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJJDEHFCIIL_HDPGCOKHMDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJJDEHFCIIL) == 0x78, "FJJDEHFCIIL size mismatch");
static_assert(offsetof(FJJDEHFCIIL, MEDGLNFKGDC) == 0x68, "FJJDEHFCIIL.MEDGLNFKGDC offset mismatch");
static_assert(offsetof(FJJDEHFCIIL, JPHOOFFIAAH) == 0x70, "FJJDEHFCIIL.JPHOOFFIAAH offset mismatch");
UNITYSDK_DIAG_POP
