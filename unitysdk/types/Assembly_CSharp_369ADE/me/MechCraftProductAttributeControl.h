#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA69760)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA68920)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA68960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA68C30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_GETANCHORPOS_OFFSET UNITYSDK_OFFSET(0xEA68CC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA68B00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA689E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_DHFNNOLIKDA_OFFSET UNITYSDK_OFFSET(0xEA68F80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA68ED0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_LOJFGKCBHIL_OFFSET UNITYSDK_OFFSET(0xEA691B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_EEJPJPBCNBI_OFFSET UNITYSDK_OFFSET(0xEA69330)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_MEPBAAJJLMA_OFFSET UNITYSDK_OFFSET(0xEA69040)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftProductAttributeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84514u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Binder = 0x18u;
    static constexpr ::std::size_t kField_m_StateNotChecked = 0x20u;
    static constexpr ::std::size_t kField_m_StateChecked = 0x28u;
    static constexpr ::std::size_t kField_m_StateCheck = 0x30u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA69760u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA68920u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA68960u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA68C30u;
    static constexpr ::std::uintptr_t kRva_GetAnchorPos = 0xEA68CC0u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA68B00u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA689E0u;
    static constexpr ::std::uintptr_t kRva_DHFNNOLIKDA = 0xEA68F80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA68ED0u;
    static constexpr ::std::uintptr_t kRva_LOJFGKCBHIL = 0xEA691B0u;
    static constexpr ::std::uintptr_t kRva_EEJPJPBCNBI = 0xEA69330u;
    static constexpr ::std::uintptr_t kRva_MEPBAAJJLMA = 0xEA69040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftProductAttributeControl_TypeDefinitionIndex = 84514u;
#pragma pack(push, 1)
class MechCraftProductAttributeControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::View::MechCraftProductAttributeControlBinder* m_Binder; // 0x18
    ::System::String* m_StateNotChecked; // 0x20
    ::System::String* m_StateChecked; // 0x28
    ::System::String* m_StateCheck; // 0x30
    ::BHHPHPGCODJ* LFGMLJCCPCH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA69760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::BHHPHPGCODJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA68920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::BHHPHPGCODJ* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHHPHPGCODJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA68960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::BHHPHPGCODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA68C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnchorPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnchorPos { static constexpr ::std::uintptr_t rva = 0xEA68CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorPos"; using Fn = Fn_GetAnchorPos; };
    ::UnityEngine::Vector3 GetAnchorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_GETANCHORPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_GETANCHORPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA68B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::BHHPHPGCODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA689E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::BHHPHPGCODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFNNOLIKDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFNNOLIKDA { static constexpr ::std::uintptr_t rva = 0xEA68F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFNNOLIKDA"; using Fn = Fn_DHFNNOLIKDA; };
    ::System::Void DHFNNOLIKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_DHFNNOLIKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_DHFNNOLIKDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA68ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::BHHPHPGCODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOJFGKCBHIL = ::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*);
    struct Hook_LOJFGKCBHIL { static constexpr ::std::uintptr_t rva = 0xEA691B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOJFGKCBHIL"; using Fn = Fn_LOJFGKCBHIL; };
    ::System::Void LOJFGKCBHIL(::KFGGDNIGKGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_LOJFGKCBHIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_LOJFGKCBHIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEJPJPBCNBI = ::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*);
    struct Hook_EEJPJPBCNBI { static constexpr ::std::uintptr_t rva = 0xEA69330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJPJPBCNBI"; using Fn = Fn_EEJPJPBCNBI; };
    ::System::Void EEJPJPBCNBI(::BHHPHPGCODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_EEJPJPBCNBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHHPHPGCODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_EEJPJPBCNBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEPBAAJJLMA = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MEPBAAJJLMA { static constexpr ::std::uintptr_t rva = 0xEA69040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPBAAJJLMA"; using Fn = Fn_MEPBAAJJLMA; };
    ::System::Void MEPBAAJJLMA(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_MEPBAAJJLMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROL_MEPBAAJJLMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftProductAttributeControl) == 0x40, "MechCraftProductAttributeControl size mismatch");
static_assert(offsetof(MechCraftProductAttributeControl, m_Binder) == 0x18, "MechCraftProductAttributeControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftProductAttributeControl, m_StateNotChecked) == 0x20, "MechCraftProductAttributeControl.m_StateNotChecked offset mismatch");
static_assert(offsetof(MechCraftProductAttributeControl, m_StateChecked) == 0x28, "MechCraftProductAttributeControl.m_StateChecked offset mismatch");
static_assert(offsetof(MechCraftProductAttributeControl, m_StateCheck) == 0x30, "MechCraftProductAttributeControl.m_StateCheck offset mismatch");
static_assert(offsetof(MechCraftProductAttributeControl, LFGMLJCCPCH) == 0x38, "MechCraftProductAttributeControl.LFGMLJCCPCH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
