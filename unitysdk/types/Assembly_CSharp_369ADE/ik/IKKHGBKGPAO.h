#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IKKHGBKGPAO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE36810)
#define IKKHGBKGPAO_ONBIND_OFFSET UNITYSDK_OFFSET(0xBE36630)
#define IKKHGBKGPAO_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBE36700)

namespace offsets {
struct IKKHGBKGPAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74800u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE36810u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBE36630u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBE36700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKKHGBKGPAO_TypeDefinitionIndex = 74800u;
#pragma pack(push, 1)
class IKKHGBKGPAO : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE36810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKHGBKGPAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKHGBKGPAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBE36630u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKHGBKGPAO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKHGBKGPAO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::BFHIMEJGBAK*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBE36700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::BFHIMEJGBAK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKHGBKGPAO_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFHIMEJGBAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKHGBKGPAO_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKKHGBKGPAO) == 0x70, "IKKHGBKGPAO size mismatch");
static_assert(offsetof(IKKHGBKGPAO, GEPFFDDHPAI) == 0x68, "IKKHGBKGPAO.GEPFFDDHPAI offset mismatch");
UNITYSDK_DIAG_POP
