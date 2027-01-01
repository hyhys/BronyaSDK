#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define JDFPIPINHPH_EFHIIAEIDOF_CTOR_OFFSET UNITYSDK_OFFSET(0xBFEBBF0)
#define JDFPIPINHPH_EFHIIAEIDOF_DKMLNKGGCOO_OFFSET UNITYSDK_OFFSET(0xBFEBD00)
#define JDFPIPINHPH_EFHIIAEIDOF_ILAAHBICBHA_OFFSET UNITYSDK_OFFSET(0xBFEBDA0)
#define JDFPIPINHPH_EFHIIAEIDOF_JFNDMGPKLOJ_OFFSET UNITYSDK_OFFSET(0xBFEBE40)
#define JDFPIPINHPH_EFHIIAEIDOF_KGCGHCMOLLG_OFFSET UNITYSDK_OFFSET(0xBFEC170)
#define JDFPIPINHPH_EFHIIAEIDOF_DKOODCOCAOA_OFFSET UNITYSDK_OFFSET(0xBFEC2A0)
#define JDFPIPINHPH_EFHIIAEIDOF_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xBFEC340)
#define JDFPIPINHPH_EFHIIAEIDOF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBFEC3E0)
#define JDFPIPINHPH_EFHIIAEIDOF_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xBFEC100)

namespace offsets {
struct JDFPIPINHPH__EFHIIAEIDOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76105u;
    static constexpr ::std::size_t kSize = 0x198u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFEBBF0u;
    static constexpr ::std::uintptr_t kRva_DKMLNKGGCOO = 0xBFEBD00u;
    static constexpr ::std::uintptr_t kRva_ILAAHBICBHA = 0xBFEBDA0u;
    static constexpr ::std::uintptr_t kRva_JFNDMGPKLOJ = 0xBFEBE40u;
    static constexpr ::std::uintptr_t kRva_KGCGHCMOLLG = 0xBFEC170u;
    static constexpr ::std::uintptr_t kRva_DKOODCOCAOA = 0xBFEC2A0u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xBFEC340u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBFEC3E0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0xBFEC100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDFPIPINHPH__EFHIIAEIDOF_TypeDefinitionIndex = 76105u;
#pragma pack(push, 1)
class JDFPIPINHPH__EFHIIAEIDOF : public ::RPG::Client::UIController {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFEBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKMLNKGGCOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKMLNKGGCOO { static constexpr ::std::uintptr_t rva = 0xBFEBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKMLNKGGCOO"; using Fn = Fn_DKMLNKGGCOO; };
    ::System::Void DKMLNKGGCOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_DKMLNKGGCOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_DKMLNKGGCOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILAAHBICBHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILAAHBICBHA { static constexpr ::std::uintptr_t rva = 0xBFEBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILAAHBICBHA"; using Fn = Fn_ILAAHBICBHA; };
    ::System::Void ILAAHBICBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_ILAAHBICBHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_ILAAHBICBHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFNDMGPKLOJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JFNDMGPKLOJ { static constexpr ::std::uintptr_t rva = 0xBFEBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNDMGPKLOJ"; using Fn = Fn_JFNDMGPKLOJ; };
    ::System::Void JFNDMGPKLOJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_JFNDMGPKLOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_JFNDMGPKLOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGCGHCMOLLG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KGCGHCMOLLG { static constexpr ::std::uintptr_t rva = 0xBFEC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGCGHCMOLLG"; using Fn = Fn_KGCGHCMOLLG; };
    ::System::Void KGCGHCMOLLG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_KGCGHCMOLLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_KGCGHCMOLLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKOODCOCAOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKOODCOCAOA { static constexpr ::std::uintptr_t rva = 0xBFEC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKOODCOCAOA"; using Fn = Fn_DKOODCOCAOA; };
    ::System::Void DKOODCOCAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_DKOODCOCAOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_DKOODCOCAOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xBFEC340u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBFEC3E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OICGPNAMNAI = ::JDFPIPINHPH__EKIAGOKIEFP* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0xBFEC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::JDFPIPINHPH__EKIAGOKIEFP* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EFHIIAEIDOF_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDFPIPINHPH__EKIAGOKIEFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EFHIIAEIDOF_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDFPIPINHPH__EFHIIAEIDOF) == 0x198, "JDFPIPINHPH__EFHIIAEIDOF size mismatch");
UNITYSDK_DIAG_POP
