#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NumBarSubType.h"

#define CALAHOKFPMP_CTOR_OFFSET UNITYSDK_OFFSET(0xD5396D0)
#define CALAHOKFPMP_ONBIND_OFFSET UNITYSDK_OFFSET(0xD538E40)
#define CALAHOKFPMP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD5391B0)
#define CALAHOKFPMP_OPLEELEACCC_OFFSET UNITYSDK_OFFSET(0xD5392B0)
#define CALAHOKFPMP_BHLEBNHICDH_OFFSET UNITYSDK_OFFSET(0xD539560)
#define CALAHOKFPMP_PDHNKIPOCKB_OFFSET UNITYSDK_OFFSET(0xD539600)

namespace offsets {
struct CALAHOKFPMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75631u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFPKJEIPPCF = 0x68u;
    static constexpr ::std::size_t kField_LNNNNHOEMEO = 0x70u;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x78u;
    static constexpr ::std::size_t kField_MPMFMIKLPDJ = 0x80u;
    static constexpr ::std::size_t kField_OOELJOMOOJF = 0x88u;
    static constexpr ::std::size_t kField_AKLMHAHKCJG = 0x90u;
    static constexpr ::std::size_t kField_BKPHCNFKJKG = 0x98u;
    static constexpr ::std::size_t kField_DLJDAMGNOIM = 0xA0u;
    static constexpr ::std::size_t kField_EBBLKKDNGII = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5396D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD538E40u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD5391B0u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_OPLEELEACCC = 0xD5392B0u;
    static constexpr ::std::uintptr_t kRva_BHLEBNHICDH = 0xD539560u;
    static constexpr ::std::uintptr_t kRva_PDHNKIPOCKB = 0xD539600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CALAHOKFPMP_TypeDefinitionIndex = 75631u;
#pragma pack(push, 1)
class CALAHOKFPMP : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* MFPKJEIPPCF; // 0x68
    ::UnityEngine::Transform* LNNNNHOEMEO; // 0x70
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x78
    ::UnityEngine::UI::Text* MPMFMIKLPDJ; // 0x80
    ::UnityEngine::Transform* OOELJOMOOJF; // 0x88
    ::UnityEngine::Transform* AKLMHAHKCJG; // 0x90
    ::UnityEngine::UI::Text* BKPHCNFKJKG; // 0x98
    ::System::String* DLJDAMGNOIM; // 0xA0
    ::RPG::GameCore::NumBarSubType EBBLKKDNGII; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5396D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALAHOKFPMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALAHOKFPMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD538E40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALAHOKFPMP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALAHOKFPMP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD5391B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALAHOKFPMP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALAHOKFPMP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4, a5);
    }
    using Fn_OPLEELEACCC = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::NumBarSubType, const ::MethodInfo*);
    struct Hook_OPLEELEACCC { static constexpr ::std::uintptr_t rva = 0xD5392B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLEELEACCC"; using Fn = Fn_OPLEELEACCC; };
    ::System::Void OPLEELEACCC(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::GameCore::NumBarSubType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALAHOKFPMP_OPLEELEACCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::NumBarSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALAHOKFPMP_OPLEELEACCC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BHLEBNHICDH = ::System::Void (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*);
    struct Hook_BHLEBNHICDH { static constexpr ::std::uintptr_t rva = 0xD539560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLEBNHICDH"; using Fn = Fn_BHLEBNHICDH; };
    ::System::Void BHLEBNHICDH(::RPG::GameCore::BoolEx a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALAHOKFPMP_BHLEBNHICDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALAHOKFPMP_BHLEBNHICDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDHNKIPOCKB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PDHNKIPOCKB { static constexpr ::std::uintptr_t rva = 0xD539600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHNKIPOCKB"; using Fn = Fn_PDHNKIPOCKB; };
    ::System::Void PDHNKIPOCKB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALAHOKFPMP_PDHNKIPOCKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALAHOKFPMP_PDHNKIPOCKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CALAHOKFPMP) == 0xB0, "CALAHOKFPMP size mismatch");
static_assert(offsetof(CALAHOKFPMP, MFPKJEIPPCF) == 0x68, "CALAHOKFPMP.MFPKJEIPPCF offset mismatch");
static_assert(offsetof(CALAHOKFPMP, LNNNNHOEMEO) == 0x70, "CALAHOKFPMP.LNNNNHOEMEO offset mismatch");
static_assert(offsetof(CALAHOKFPMP, HPCAJDKDMEI) == 0x78, "CALAHOKFPMP.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(CALAHOKFPMP, MPMFMIKLPDJ) == 0x80, "CALAHOKFPMP.MPMFMIKLPDJ offset mismatch");
static_assert(offsetof(CALAHOKFPMP, OOELJOMOOJF) == 0x88, "CALAHOKFPMP.OOELJOMOOJF offset mismatch");
static_assert(offsetof(CALAHOKFPMP, AKLMHAHKCJG) == 0x90, "CALAHOKFPMP.AKLMHAHKCJG offset mismatch");
static_assert(offsetof(CALAHOKFPMP, BKPHCNFKJKG) == 0x98, "CALAHOKFPMP.BKPHCNFKJKG offset mismatch");
static_assert(offsetof(CALAHOKFPMP, DLJDAMGNOIM) == 0xA0, "CALAHOKFPMP.DLJDAMGNOIM offset mismatch");
static_assert(offsetof(CALAHOKFPMP, EBBLKKDNGII) == 0xA8, "CALAHOKFPMP.EBBLKKDNGII offset mismatch");
UNITYSDK_DIAG_POP
