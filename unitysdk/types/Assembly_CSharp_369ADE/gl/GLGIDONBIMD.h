#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightInstanceID.h"

#define GLGIDONBIMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1754FB60)
#define GLGIDONBIMD_DMMPFMPNDOL_OFFSET UNITYSDK_OFFSET(0x1754FE40)
#define GLGIDONBIMD_GCMBHFDMLKF_OFFSET UNITYSDK_OFFSET(0x1754FEB0)
#define GLGIDONBIMD_PBGHHIMGFDL_OFFSET UNITYSDK_OFFSET(0x1754FFD0)
#define GLGIDONBIMD_IOLGKDEMHJI_OFFSET UNITYSDK_OFFSET(0x17550520)
#define GLGIDONBIMD_AABIJAPKCAH_OFFSET UNITYSDK_OFFSET(0x17550570)
#define GLGIDONBIMD_DPLPFILPPKC_OFFSET UNITYSDK_OFFSET(0x17550240)
#define GLGIDONBIMD_BIPDJOLFJNP_OFFSET UNITYSDK_OFFSET(0x175509B0)
#define GLGIDONBIMD_JPCABOBPAKJ_OFFSET UNITYSDK_OFFSET(0x17550AB0)
#define GLGIDONBIMD_LCEFDMEICIM_OFFSET UNITYSDK_OFFSET(0x17550C10)
#define GLGIDONBIMD_LLHAEMNFAFB_OFFSET UNITYSDK_OFFSET(0x17550C60)

namespace offsets {
struct GLGIDONBIMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51020u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJMBJKAJEFB = 0x10u;
    static constexpr ::std::size_t kField_OKCPFGNNJLC = 0x18u;
    static constexpr ::std::size_t kField_NIJEOJCIINK = 0x20u;
    static constexpr ::std::size_t kField_JGMIEFKNOIM = 0x28u;
    static constexpr ::std::size_t kField_JKJJEINDFMA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754FB60u;
    static constexpr ::std::uintptr_t kRva_DMMPFMPNDOL = 0x1754FE40u;
    static constexpr int kSlot_DMMPFMPNDOL = 4;
    static constexpr ::std::uintptr_t kRva_GCMBHFDMLKF = 0x1754FEB0u;
    static constexpr int kSlot_GCMBHFDMLKF = 5;
    static constexpr ::std::uintptr_t kRva_PBGHHIMGFDL = 0x1754FFD0u;
    static constexpr int kSlot_PBGHHIMGFDL = 6;
    static constexpr ::std::uintptr_t kRva_IOLGKDEMHJI = 0x17550520u;
    static constexpr int kSlot_IOLGKDEMHJI = 7;
    static constexpr ::std::uintptr_t kRva_AABIJAPKCAH = 0x17550570u;
    static constexpr ::std::uintptr_t kRva_DPLPFILPPKC = 0x17550240u;
    static constexpr ::std::uintptr_t kRva_BIPDJOLFJNP = 0x175509B0u;
    static constexpr ::std::uintptr_t kRva_JPCABOBPAKJ = 0x17550AB0u;
    static constexpr ::std::uintptr_t kRva_LCEFDMEICIM = 0x17550C10u;
    static constexpr ::std::uintptr_t kRva_LLHAEMNFAFB = 0x17550C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLGIDONBIMD_TypeDefinitionIndex = 51020u;
#pragma pack(push, 1)
class GLGIDONBIMD : public ::Il2CppObject {
public:
    using u_u_O = ::GLGIDONBIMD__u_u_O;
    using u_u_c_u_DisplayClass6_0 = ::GLGIDONBIMD__u_u_c_u_DisplayClass6_0;
    ::Il2CppDictionary<::System::Int32, ::MEIGMBOLDOF*>* AJMBJKAJEFB; // 0x10
    ::Il2CppDictionary<::System::String*, ::MEHINBDPFCF*>* OKCPFGNNJLC; // 0x18
    ::NPAGGDLHIND* NIJEOJCIINK; // 0x20
    ::Il2CppDictionary<::System::Int32, ::KPNFPHJPOMM__HEPDIMFHDKB*>* JGMIEFKNOIM; // 0x28
    ::BHMLMOOOGLK* JKJJEINDFMA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BHMLMOOOGLK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BHMLMOOOGLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHMLMOOOGLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMMPFMPNDOL = ::ScenenLightManager::LightInstanceID (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMMPFMPNDOL { static constexpr ::std::uintptr_t rva = 0x1754FE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DMMPFMPNDOL"; using Fn = Fn_DMMPFMPNDOL; };
    ::ScenenLightManager::LightInstanceID DMMPFMPNDOL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_DMMPFMPNDOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LightInstanceID (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_DMMPFMPNDOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ScenenLightManager::LightInstanceID CallVirtual_DMMPFMPNDOL(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::ScenenLightManager::LightInstanceID>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GCMBHFDMLKF = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::KPNFPHJPOMM__OBOLOMHFPJF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GCMBHFDMLKF { static constexpr ::std::uintptr_t rva = 0x1754FEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GCMBHFDMLKF"; using Fn = Fn_GCMBHFDMLKF; };
    ::System::Void GCMBHFDMLKF(::System::Int32 a1, ::System::Int32 a2, ::KPNFPHJPOMM__OBOLOMHFPJF* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_GCMBHFDMLKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::KPNFPHJPOMM__OBOLOMHFPJF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_GCMBHFDMLKF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_GCMBHFDMLKF(::System::Int32 a1, ::System::Int32 a2, ::KPNFPHJPOMM__OBOLOMHFPJF* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_PBGHHIMGFDL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PBGHHIMGFDL { static constexpr ::std::uintptr_t rva = 0x1754FFD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PBGHHIMGFDL"; using Fn = Fn_PBGHHIMGFDL; };
    ::System::Void PBGHHIMGFDL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_PBGHHIMGFDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_PBGHHIMGFDL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PBGHHIMGFDL(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_IOLGKDEMHJI = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOLGKDEMHJI { static constexpr ::std::uintptr_t rva = 0x17550520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IOLGKDEMHJI"; using Fn = Fn_IOLGKDEMHJI; };
    ::System::Void IOLGKDEMHJI(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_IOLGKDEMHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_IOLGKDEMHJI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IOLGKDEMHJI(::System::Int32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_AABIJAPKCAH = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AABIJAPKCAH { static constexpr ::std::uintptr_t rva = 0x17550570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABIJAPKCAH"; using Fn = Fn_AABIJAPKCAH; };
    ::System::Int32 AABIJAPKCAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_AABIJAPKCAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_AABIJAPKCAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPLPFILPPKC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPLPFILPPKC { static constexpr ::std::uintptr_t rva = 0x17550240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLPFILPPKC"; using Fn = Fn_DPLPFILPPKC; };
    ::System::Void DPLPFILPPKC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_DPLPFILPPKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_DPLPFILPPKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIPDJOLFJNP = ::MEIGMBOLDOF* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIPDJOLFJNP { static constexpr ::std::uintptr_t rva = 0x175509B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIPDJOLFJNP"; using Fn = Fn_BIPDJOLFJNP; };
    ::MEIGMBOLDOF* BIPDJOLFJNP(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_BIPDJOLFJNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEIGMBOLDOF* (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_BIPDJOLFJNP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPCABOBPAKJ = ::System::Void (*)(void*, ::MEIGMBOLDOF*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JPCABOBPAKJ { static constexpr ::std::uintptr_t rva = 0x17550AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCABOBPAKJ"; using Fn = Fn_JPCABOBPAKJ; };
    ::System::Void JPCABOBPAKJ(::MEIGMBOLDOF* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_JPCABOBPAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEIGMBOLDOF*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_JPCABOBPAKJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LCEFDMEICIM = ::System::Void (*)(::MEIGMBOLDOF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCEFDMEICIM { static constexpr ::std::uintptr_t rva = 0x17550C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEFDMEICIM"; using Fn = Fn_LCEFDMEICIM; };
    static ::System::Void LCEFDMEICIM(::MEIGMBOLDOF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_LCEFDMEICIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MEIGMBOLDOF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_LCEFDMEICIM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LLHAEMNFAFB = ::System::Void (*)(::MEIGMBOLDOF*, const ::MethodInfo*);
    struct Hook_LLHAEMNFAFB { static constexpr ::std::uintptr_t rva = 0x17550C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLHAEMNFAFB"; using Fn = Fn_LLHAEMNFAFB; };
    static ::System::Void LLHAEMNFAFB(::MEIGMBOLDOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_LLHAEMNFAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MEIGMBOLDOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_LLHAEMNFAFB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLGIDONBIMD) == 0x38, "GLGIDONBIMD size mismatch");
static_assert(offsetof(GLGIDONBIMD, AJMBJKAJEFB) == 0x10, "GLGIDONBIMD.AJMBJKAJEFB offset mismatch");
static_assert(offsetof(GLGIDONBIMD, OKCPFGNNJLC) == 0x18, "GLGIDONBIMD.OKCPFGNNJLC offset mismatch");
static_assert(offsetof(GLGIDONBIMD, NIJEOJCIINK) == 0x20, "GLGIDONBIMD.NIJEOJCIINK offset mismatch");
static_assert(offsetof(GLGIDONBIMD, JGMIEFKNOIM) == 0x28, "GLGIDONBIMD.JGMIEFKNOIM offset mismatch");
static_assert(offsetof(GLGIDONBIMD, JKJJEINDFMA) == 0x30, "GLGIDONBIMD.JKJJEINDFMA offset mismatch");
UNITYSDK_DIAG_POP
