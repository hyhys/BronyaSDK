#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PFGOGHJFMGF_CTOR_OFFSET UNITYSDK_OFFSET(0xD342A20)
#define PFGOGHJFMGF_ONBIND_OFFSET UNITYSDK_OFFSET(0xD342910)
#define PFGOGHJFMGF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD3429C0)

namespace offsets {
struct PFGOGHJFMGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75579u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD342A20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD342910u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD3429C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFGOGHJFMGF_TypeDefinitionIndex = 75579u;
#pragma pack(push, 1)
class PFGOGHJFMGF : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD342A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGOGHJFMGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGOGHJFMGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD342910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGOGHJFMGF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGOGHJFMGF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD3429C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGOGHJFMGF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGOGHJFMGF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFGOGHJFMGF) == 0x70, "PFGOGHJFMGF size mismatch");
static_assert(offsetof(PFGOGHJFMGF, GEPFFDDHPAI) == 0x68, "PFGOGHJFMGF.GEPFFDDHPAI offset mismatch");
UNITYSDK_DIAG_POP
