#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAPFAMNOEGE_CTOR_OFFSET UNITYSDK_OFFSET(0x179628F0)
#define BAPFAMNOEGE_GET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x17961970)
#define BAPFAMNOEGE_SET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x17961980)
#define BAPFAMNOEGE_GET_WINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0x17961990)
#define BAPFAMNOEGE_SET_WINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0x179619A0)
#define BAPFAMNOEGE_GET_ORDERCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x179619B0)
#define BAPFAMNOEGE_SET_ORDERCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x179619C0)
#define BAPFAMNOEGE_GET_EXAMCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x179619D0)
#define BAPFAMNOEGE_SET_EXAMCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x179619E0)
#define BAPFAMNOEGE_GET_PLACECHIPSCHEMECONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x179619F0)
#define BAPFAMNOEGE_SET_PLACECHIPSCHEMECONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x17961A00)
#define BAPFAMNOEGE_GET_REQUIREMENTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x17961A10)
#define BAPFAMNOEGE_SET_REQUIREMENTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x17961A20)
#define BAPFAMNOEGE_GET_MODELFACTORY_OFFSET UNITYSDK_OFFSET(0x17961A30)
#define BAPFAMNOEGE_SET_MODELFACTORY_OFFSET UNITYSDK_OFFSET(0x17961A40)
#define BAPFAMNOEGE_GET_CHIPMOLDBANKFACTORY_OFFSET UNITYSDK_OFFSET(0x17961A50)
#define BAPFAMNOEGE_SET_CHIPMOLDBANKFACTORY_OFFSET UNITYSDK_OFFSET(0x17961A60)
#define BAPFAMNOEGE_GET_BOARDFACTORY_OFFSET UNITYSDK_OFFSET(0x17961A70)
#define BAPFAMNOEGE_SET_BOARDFACTORY_OFFSET UNITYSDK_OFFSET(0x17961A80)
#define BAPFAMNOEGE_GET_PROGRESSFACTORY_OFFSET UNITYSDK_OFFSET(0x17961A90)
#define BAPFAMNOEGE_SET_PROGRESSFACTORY_OFFSET UNITYSDK_OFFSET(0x17961AA0)
#define BAPFAMNOEGE_GET_SUBMITORDERFACTORY_OFFSET UNITYSDK_OFFSET(0x17961AB0)
#define BAPFAMNOEGE_SET_SUBMITORDERFACTORY_OFFSET UNITYSDK_OFFSET(0x17961AC0)
#define BAPFAMNOEGE_GET_SUBMITEXAMFACTORY_OFFSET UNITYSDK_OFFSET(0x17961AD0)
#define BAPFAMNOEGE_SET_SUBMITEXAMFACTORY_OFFSET UNITYSDK_OFFSET(0x17961AE0)
#define BAPFAMNOEGE_GET_PARTNERSFACTORY_OFFSET UNITYSDK_OFFSET(0x17961AF0)
#define BAPFAMNOEGE_SET_PARTNERSFACTORY_OFFSET UNITYSDK_OFFSET(0x17961B00)
#define BAPFAMNOEGE_GET_EDITINGCHIPFACTORY_OFFSET UNITYSDK_OFFSET(0x17961B10)
#define BAPFAMNOEGE_SET_EDITINGCHIPFACTORY_OFFSET UNITYSDK_OFFSET(0x17961B20)
#define BAPFAMNOEGE_GET_ASSISTANTFACTORY_OFFSET UNITYSDK_OFFSET(0x17961B30)
#define BAPFAMNOEGE_SET_ASSISTANTFACTORY_OFFSET UNITYSDK_OFFSET(0x17961B40)
#define BAPFAMNOEGE_GET_AUDIOSERVICE_OFFSET UNITYSDK_OFFSET(0x17961B50)
#define BAPFAMNOEGE_SET_AUDIOSERVICE_OFFSET UNITYSDK_OFFSET(0x17961B60)
#define BAPFAMNOEGE_GET_TELEMETRYREPORTSERVICE_OFFSET UNITYSDK_OFFSET(0x17961B70)
#define BAPFAMNOEGE_SET_TELEMETRYREPORTSERVICE_OFFSET UNITYSDK_OFFSET(0x17961B80)
#define BAPFAMNOEGE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17961B90)
#define BAPFAMNOEGE_POEOGEHBJAI_OFFSET UNITYSDK_OFFSET(0x17962500)
#define BAPFAMNOEGE_JJMGEPDJKKK_OFFSET UNITYSDK_OFFSET(0x17962730)

namespace offsets {
struct BAPFAMNOEGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84231u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindowService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EditingChipFactory_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AudioService_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BoardFactory_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ProgressFactory_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ChipMoldBankFactory_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ModelFactory_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ExamConfigRepository_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RequirementConfigRepository_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_PartnersFactory_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SubmitOrderFactory_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_SubmitExamFactory_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Messenger_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_OrderConfigRepository_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_TelemetryReportService_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_PlaceChipSchemeConfigRepository_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_AssistantFactory_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179628F0u;
    static constexpr ::std::uintptr_t kRva_get_Messenger = 0x17961970u;
    static constexpr ::std::uintptr_t kRva_set_Messenger = 0x17961980u;
    static constexpr ::std::uintptr_t kRva_get_WindowService = 0x17961990u;
    static constexpr ::std::uintptr_t kRva_set_WindowService = 0x179619A0u;
    static constexpr ::std::uintptr_t kRva_get_OrderConfigRepository = 0x179619B0u;
    static constexpr ::std::uintptr_t kRva_set_OrderConfigRepository = 0x179619C0u;
    static constexpr ::std::uintptr_t kRva_get_ExamConfigRepository = 0x179619D0u;
    static constexpr ::std::uintptr_t kRva_set_ExamConfigRepository = 0x179619E0u;
    static constexpr ::std::uintptr_t kRva_get_PlaceChipSchemeConfigRepository = 0x179619F0u;
    static constexpr ::std::uintptr_t kRva_set_PlaceChipSchemeConfigRepository = 0x17961A00u;
    static constexpr ::std::uintptr_t kRva_get_RequirementConfigRepository = 0x17961A10u;
    static constexpr ::std::uintptr_t kRva_set_RequirementConfigRepository = 0x17961A20u;
    static constexpr ::std::uintptr_t kRva_get_ModelFactory = 0x17961A30u;
    static constexpr ::std::uintptr_t kRva_set_ModelFactory = 0x17961A40u;
    static constexpr ::std::uintptr_t kRva_get_ChipMoldBankFactory = 0x17961A50u;
    static constexpr ::std::uintptr_t kRva_set_ChipMoldBankFactory = 0x17961A60u;
    static constexpr ::std::uintptr_t kRva_get_BoardFactory = 0x17961A70u;
    static constexpr ::std::uintptr_t kRva_set_BoardFactory = 0x17961A80u;
    static constexpr ::std::uintptr_t kRva_get_ProgressFactory = 0x17961A90u;
    static constexpr ::std::uintptr_t kRva_set_ProgressFactory = 0x17961AA0u;
    static constexpr ::std::uintptr_t kRva_get_SubmitOrderFactory = 0x17961AB0u;
    static constexpr ::std::uintptr_t kRva_set_SubmitOrderFactory = 0x17961AC0u;
    static constexpr ::std::uintptr_t kRva_get_SubmitExamFactory = 0x17961AD0u;
    static constexpr ::std::uintptr_t kRva_set_SubmitExamFactory = 0x17961AE0u;
    static constexpr ::std::uintptr_t kRva_get_PartnersFactory = 0x17961AF0u;
    static constexpr ::std::uintptr_t kRva_set_PartnersFactory = 0x17961B00u;
    static constexpr ::std::uintptr_t kRva_get_EditingChipFactory = 0x17961B10u;
    static constexpr ::std::uintptr_t kRva_set_EditingChipFactory = 0x17961B20u;
    static constexpr ::std::uintptr_t kRva_get_AssistantFactory = 0x17961B30u;
    static constexpr ::std::uintptr_t kRva_set_AssistantFactory = 0x17961B40u;
    static constexpr ::std::uintptr_t kRva_get_AudioService = 0x17961B50u;
    static constexpr ::std::uintptr_t kRva_set_AudioService = 0x17961B60u;
    static constexpr ::std::uintptr_t kRva_get_TelemetryReportService = 0x17961B70u;
    static constexpr ::std::uintptr_t kRva_set_TelemetryReportService = 0x17961B80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17961B90u;
    static constexpr ::std::uintptr_t kRva_POEOGEHBJAI = 0x17962500u;
    static constexpr ::std::uintptr_t kRva_JJMGEPDJKKK = 0x17962730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAPFAMNOEGE_TypeDefinitionIndex = 84231u;
#pragma pack(push, 1)
class BAPFAMNOEGE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass68_0 = ::BAPFAMNOEGE__u_u_c_u_DisplayClass68_0;
    ::LOLCJIIIHIM* m_WindowService_k_u_BackingField; // 0x10
    ::IALBJEGDCFI__LBFENPABAOB* m_EditingChipFactory_k_u_BackingField; // 0x18
    ::MCHECHNKADP* m_AudioService_k_u_BackingField; // 0x20
    ::HFBEJKNDLJF__LNMEDPMGCMH* m_BoardFactory_k_u_BackingField; // 0x28
    ::HFBJCGFABAO__BILMMGGIBCF* m_ProgressFactory_k_u_BackingField; // 0x30
    ::FCLEMGPEMJJ__AEHBIHOIMIC* m_ChipMoldBankFactory_k_u_BackingField; // 0x38
    ::BILJOFMFHAJ* m_ModelFactory_k_u_BackingField; // 0x40
    ::LEODIDNFCKO* m_ExamConfigRepository_k_u_BackingField; // 0x48
    ::OHPJBMJAJML* m_RequirementConfigRepository_k_u_BackingField; // 0x50
    ::DBHGOLFACFL__DCDDABCGKJG* m_PartnersFactory_k_u_BackingField; // 0x58
    ::PDOJHPELDHB__AIAGNNNDGNO* m_SubmitOrderFactory_k_u_BackingField; // 0x60
    ::MLKJGIKFFFO__IAOACBFNDAO* m_SubmitExamFactory_k_u_BackingField; // 0x68
    ::OBJANKHLNGO* m_Messenger_k_u_BackingField; // 0x70
    ::GFMNHPCEHKH* m_OrderConfigRepository_k_u_BackingField; // 0x78
    ::NNOBLAFGHFG* m_TelemetryReportService_k_u_BackingField; // 0x80
    ::EHEBGJGIODB* m_PlaceChipSchemeConfigRepository_k_u_BackingField; // 0x88
    ::IFOEBJMEFKG__PDPMLEEBGGA* m_AssistantFactory_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179628F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Messenger = ::OBJANKHLNGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Messenger { static constexpr ::std::uintptr_t rva = 0x17961970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Messenger"; using Fn = Fn_get_Messenger; };
    ::OBJANKHLNGO* get_Messenger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_MESSENGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBJANKHLNGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_MESSENGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Messenger = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_set_Messenger { static constexpr ::std::uintptr_t rva = 0x17961980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Messenger"; using Fn = Fn_set_Messenger; };
    ::System::Void set_Messenger(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_MESSENGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_MESSENGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WindowService = ::LOLCJIIIHIM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowService { static constexpr ::std::uintptr_t rva = 0x17961990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindowService"; using Fn = Fn_get_WindowService; };
    ::LOLCJIIIHIM* get_WindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_WINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOLCJIIIHIM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_WINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WindowService = ::System::Void (*)(void*, ::LOLCJIIIHIM*, const ::MethodInfo*);
    struct Hook_set_WindowService { static constexpr ::std::uintptr_t rva = 0x179619A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WindowService"; using Fn = Fn_set_WindowService; };
    ::System::Void set_WindowService(::LOLCJIIIHIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_WINDOWSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOLCJIIIHIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_WINDOWSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderConfigRepository = ::GFMNHPCEHKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderConfigRepository { static constexpr ::std::uintptr_t rva = 0x179619B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderConfigRepository"; using Fn = Fn_get_OrderConfigRepository; };
    ::GFMNHPCEHKH* get_OrderConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_ORDERCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFMNHPCEHKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_ORDERCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderConfigRepository = ::System::Void (*)(void*, ::GFMNHPCEHKH*, const ::MethodInfo*);
    struct Hook_set_OrderConfigRepository { static constexpr ::std::uintptr_t rva = 0x179619C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderConfigRepository"; using Fn = Fn_set_OrderConfigRepository; };
    ::System::Void set_OrderConfigRepository(::GFMNHPCEHKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_ORDERCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFMNHPCEHKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_ORDERCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExamConfigRepository = ::LEODIDNFCKO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamConfigRepository { static constexpr ::std::uintptr_t rva = 0x179619D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamConfigRepository"; using Fn = Fn_get_ExamConfigRepository; };
    ::LEODIDNFCKO* get_ExamConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_EXAMCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEODIDNFCKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_EXAMCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamConfigRepository = ::System::Void (*)(void*, ::LEODIDNFCKO*, const ::MethodInfo*);
    struct Hook_set_ExamConfigRepository { static constexpr ::std::uintptr_t rva = 0x179619E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamConfigRepository"; using Fn = Fn_set_ExamConfigRepository; };
    ::System::Void set_ExamConfigRepository(::LEODIDNFCKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_EXAMCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEODIDNFCKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_EXAMCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaceChipSchemeConfigRepository = ::EHEBGJGIODB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaceChipSchemeConfigRepository { static constexpr ::std::uintptr_t rva = 0x179619F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaceChipSchemeConfigRepository"; using Fn = Fn_get_PlaceChipSchemeConfigRepository; };
    ::EHEBGJGIODB* get_PlaceChipSchemeConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_PLACECHIPSCHEMECONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHEBGJGIODB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_PLACECHIPSCHEMECONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaceChipSchemeConfigRepository = ::System::Void (*)(void*, ::EHEBGJGIODB*, const ::MethodInfo*);
    struct Hook_set_PlaceChipSchemeConfigRepository { static constexpr ::std::uintptr_t rva = 0x17961A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaceChipSchemeConfigRepository"; using Fn = Fn_set_PlaceChipSchemeConfigRepository; };
    ::System::Void set_PlaceChipSchemeConfigRepository(::EHEBGJGIODB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_PLACECHIPSCHEMECONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHEBGJGIODB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_PLACECHIPSCHEMECONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequirementConfigRepository = ::OHPJBMJAJML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementConfigRepository { static constexpr ::std::uintptr_t rva = 0x17961A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementConfigRepository"; using Fn = Fn_get_RequirementConfigRepository; };
    ::OHPJBMJAJML* get_RequirementConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_REQUIREMENTCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHPJBMJAJML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_REQUIREMENTCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequirementConfigRepository = ::System::Void (*)(void*, ::OHPJBMJAJML*, const ::MethodInfo*);
    struct Hook_set_RequirementConfigRepository { static constexpr ::std::uintptr_t rva = 0x17961A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequirementConfigRepository"; using Fn = Fn_set_RequirementConfigRepository; };
    ::System::Void set_RequirementConfigRepository(::OHPJBMJAJML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_REQUIREMENTCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHPJBMJAJML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_REQUIREMENTCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelFactory = ::BILJOFMFHAJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelFactory { static constexpr ::std::uintptr_t rva = 0x17961A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelFactory"; using Fn = Fn_get_ModelFactory; };
    ::BILJOFMFHAJ* get_ModelFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_MODELFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BILJOFMFHAJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_MODELFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelFactory = ::System::Void (*)(void*, ::BILJOFMFHAJ*, const ::MethodInfo*);
    struct Hook_set_ModelFactory { static constexpr ::std::uintptr_t rva = 0x17961A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelFactory"; using Fn = Fn_set_ModelFactory; };
    ::System::Void set_ModelFactory(::BILJOFMFHAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_MODELFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BILJOFMFHAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_MODELFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChipMoldBankFactory = ::FCLEMGPEMJJ__AEHBIHOIMIC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipMoldBankFactory { static constexpr ::std::uintptr_t rva = 0x17961A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipMoldBankFactory"; using Fn = Fn_get_ChipMoldBankFactory; };
    ::FCLEMGPEMJJ__AEHBIHOIMIC* get_ChipMoldBankFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_CHIPMOLDBANKFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCLEMGPEMJJ__AEHBIHOIMIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_CHIPMOLDBANKFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChipMoldBankFactory = ::System::Void (*)(void*, ::FCLEMGPEMJJ__AEHBIHOIMIC*, const ::MethodInfo*);
    struct Hook_set_ChipMoldBankFactory { static constexpr ::std::uintptr_t rva = 0x17961A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipMoldBankFactory"; using Fn = Fn_set_ChipMoldBankFactory; };
    ::System::Void set_ChipMoldBankFactory(::FCLEMGPEMJJ__AEHBIHOIMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_CHIPMOLDBANKFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLEMGPEMJJ__AEHBIHOIMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_CHIPMOLDBANKFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoardFactory = ::HFBEJKNDLJF__LNMEDPMGCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardFactory { static constexpr ::std::uintptr_t rva = 0x17961A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardFactory"; using Fn = Fn_get_BoardFactory; };
    ::HFBEJKNDLJF__LNMEDPMGCMH* get_BoardFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_BOARDFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBEJKNDLJF__LNMEDPMGCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_BOARDFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoardFactory = ::System::Void (*)(void*, ::HFBEJKNDLJF__LNMEDPMGCMH*, const ::MethodInfo*);
    struct Hook_set_BoardFactory { static constexpr ::std::uintptr_t rva = 0x17961A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoardFactory"; using Fn = Fn_set_BoardFactory; };
    ::System::Void set_BoardFactory(::HFBEJKNDLJF__LNMEDPMGCMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_BOARDFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBEJKNDLJF__LNMEDPMGCMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_BOARDFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressFactory = ::HFBJCGFABAO__BILMMGGIBCF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressFactory { static constexpr ::std::uintptr_t rva = 0x17961A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressFactory"; using Fn = Fn_get_ProgressFactory; };
    ::HFBJCGFABAO__BILMMGGIBCF* get_ProgressFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_PROGRESSFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBJCGFABAO__BILMMGGIBCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_PROGRESSFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressFactory = ::System::Void (*)(void*, ::HFBJCGFABAO__BILMMGGIBCF*, const ::MethodInfo*);
    struct Hook_set_ProgressFactory { static constexpr ::std::uintptr_t rva = 0x17961AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressFactory"; using Fn = Fn_set_ProgressFactory; };
    ::System::Void set_ProgressFactory(::HFBJCGFABAO__BILMMGGIBCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_PROGRESSFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBJCGFABAO__BILMMGGIBCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_PROGRESSFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubmitOrderFactory = ::PDOJHPELDHB__AIAGNNNDGNO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitOrderFactory { static constexpr ::std::uintptr_t rva = 0x17961AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitOrderFactory"; using Fn = Fn_get_SubmitOrderFactory; };
    ::PDOJHPELDHB__AIAGNNNDGNO* get_SubmitOrderFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_SUBMITORDERFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDOJHPELDHB__AIAGNNNDGNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_SUBMITORDERFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubmitOrderFactory = ::System::Void (*)(void*, ::PDOJHPELDHB__AIAGNNNDGNO*, const ::MethodInfo*);
    struct Hook_set_SubmitOrderFactory { static constexpr ::std::uintptr_t rva = 0x17961AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubmitOrderFactory"; using Fn = Fn_set_SubmitOrderFactory; };
    ::System::Void set_SubmitOrderFactory(::PDOJHPELDHB__AIAGNNNDGNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_SUBMITORDERFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDOJHPELDHB__AIAGNNNDGNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_SUBMITORDERFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubmitExamFactory = ::MLKJGIKFFFO__IAOACBFNDAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitExamFactory { static constexpr ::std::uintptr_t rva = 0x17961AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitExamFactory"; using Fn = Fn_get_SubmitExamFactory; };
    ::MLKJGIKFFFO__IAOACBFNDAO* get_SubmitExamFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_SUBMITEXAMFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLKJGIKFFFO__IAOACBFNDAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_SUBMITEXAMFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubmitExamFactory = ::System::Void (*)(void*, ::MLKJGIKFFFO__IAOACBFNDAO*, const ::MethodInfo*);
    struct Hook_set_SubmitExamFactory { static constexpr ::std::uintptr_t rva = 0x17961AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubmitExamFactory"; using Fn = Fn_set_SubmitExamFactory; };
    ::System::Void set_SubmitExamFactory(::MLKJGIKFFFO__IAOACBFNDAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_SUBMITEXAMFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLKJGIKFFFO__IAOACBFNDAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_SUBMITEXAMFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartnersFactory = ::DBHGOLFACFL__DCDDABCGKJG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnersFactory { static constexpr ::std::uintptr_t rva = 0x17961AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartnersFactory"; using Fn = Fn_get_PartnersFactory; };
    ::DBHGOLFACFL__DCDDABCGKJG* get_PartnersFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_PARTNERSFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBHGOLFACFL__DCDDABCGKJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_PARTNERSFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartnersFactory = ::System::Void (*)(void*, ::DBHGOLFACFL__DCDDABCGKJG*, const ::MethodInfo*);
    struct Hook_set_PartnersFactory { static constexpr ::std::uintptr_t rva = 0x17961B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartnersFactory"; using Fn = Fn_set_PartnersFactory; };
    ::System::Void set_PartnersFactory(::DBHGOLFACFL__DCDDABCGKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_PARTNERSFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBHGOLFACFL__DCDDABCGKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_PARTNERSFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EditingChipFactory = ::IALBJEGDCFI__LBFENPABAOB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditingChipFactory { static constexpr ::std::uintptr_t rva = 0x17961B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditingChipFactory"; using Fn = Fn_get_EditingChipFactory; };
    ::IALBJEGDCFI__LBFENPABAOB* get_EditingChipFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_EDITINGCHIPFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IALBJEGDCFI__LBFENPABAOB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_EDITINGCHIPFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EditingChipFactory = ::System::Void (*)(void*, ::IALBJEGDCFI__LBFENPABAOB*, const ::MethodInfo*);
    struct Hook_set_EditingChipFactory { static constexpr ::std::uintptr_t rva = 0x17961B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditingChipFactory"; using Fn = Fn_set_EditingChipFactory; };
    ::System::Void set_EditingChipFactory(::IALBJEGDCFI__LBFENPABAOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_EDITINGCHIPFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI__LBFENPABAOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_EDITINGCHIPFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistantFactory = ::IFOEBJMEFKG__PDPMLEEBGGA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistantFactory { static constexpr ::std::uintptr_t rva = 0x17961B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistantFactory"; using Fn = Fn_get_AssistantFactory; };
    ::IFOEBJMEFKG__PDPMLEEBGGA* get_AssistantFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_ASSISTANTFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFOEBJMEFKG__PDPMLEEBGGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_ASSISTANTFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistantFactory = ::System::Void (*)(void*, ::IFOEBJMEFKG__PDPMLEEBGGA*, const ::MethodInfo*);
    struct Hook_set_AssistantFactory { static constexpr ::std::uintptr_t rva = 0x17961B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistantFactory"; using Fn = Fn_set_AssistantFactory; };
    ::System::Void set_AssistantFactory(::IFOEBJMEFKG__PDPMLEEBGGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_ASSISTANTFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFOEBJMEFKG__PDPMLEEBGGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_ASSISTANTFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioService = ::MCHECHNKADP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioService { static constexpr ::std::uintptr_t rva = 0x17961B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioService"; using Fn = Fn_get_AudioService; };
    ::MCHECHNKADP* get_AudioService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_AUDIOSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCHECHNKADP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_AUDIOSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioService = ::System::Void (*)(void*, ::MCHECHNKADP*, const ::MethodInfo*);
    struct Hook_set_AudioService { static constexpr ::std::uintptr_t rva = 0x17961B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioService"; using Fn = Fn_set_AudioService; };
    ::System::Void set_AudioService(::MCHECHNKADP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_AUDIOSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCHECHNKADP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_AUDIOSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TelemetryReportService = ::NNOBLAFGHFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TelemetryReportService { static constexpr ::std::uintptr_t rva = 0x17961B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TelemetryReportService"; using Fn = Fn_get_TelemetryReportService; };
    ::NNOBLAFGHFG* get_TelemetryReportService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_GET_TELEMETRYREPORTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOBLAFGHFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_GET_TELEMETRYREPORTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TelemetryReportService = ::System::Void (*)(void*, ::NNOBLAFGHFG*, const ::MethodInfo*);
    struct Hook_set_TelemetryReportService { static constexpr ::std::uintptr_t rva = 0x17961B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TelemetryReportService"; using Fn = Fn_set_TelemetryReportService; };
    ::System::Void set_TelemetryReportService(::NNOBLAFGHFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_SET_TELEMETRYREPORTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNOBLAFGHFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_SET_TELEMETRYREPORTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HAMCAOCNLGB* (*)(void*, ::CHDPAOEGGEI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17961B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HAMCAOCNLGB* BPLPBPMEODA(::CHDPAOEGGEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAMCAOCNLGB* (*)(void*, ::CHDPAOEGGEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POEOGEHBJAI = ::System::UInt32 (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*);
    struct Hook_POEOGEHBJAI { static constexpr ::std::uintptr_t rva = 0x17962500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEOGEHBJAI"; using Fn = Fn_POEOGEHBJAI; };
    ::System::UInt32 POEOGEHBJAI(::LBMCGPOLJHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_POEOGEHBJAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_POEOGEHBJAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJMGEPDJKKK = ::DBHGOLFACFL* (*)(void*, ::Il2CppObject*, ::KNHCNPDALBB*, const ::MethodInfo*);
    struct Hook_JJMGEPDJKKK { static constexpr ::std::uintptr_t rva = 0x17962730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJMGEPDJKKK"; using Fn = Fn_JJMGEPDJKKK; };
    ::DBHGOLFACFL* JJMGEPDJKKK(::Il2CppObject* a1, ::KNHCNPDALBB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAPFAMNOEGE_JJMGEPDJKKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBHGOLFACFL* (*)(void*, ::Il2CppObject*, ::KNHCNPDALBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAPFAMNOEGE_JJMGEPDJKKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAPFAMNOEGE) == 0x98, "BAPFAMNOEGE size mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_WindowService_k_u_BackingField) == 0x10, "BAPFAMNOEGE.m_WindowService_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_EditingChipFactory_k_u_BackingField) == 0x18, "BAPFAMNOEGE.m_EditingChipFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_AudioService_k_u_BackingField) == 0x20, "BAPFAMNOEGE.m_AudioService_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_BoardFactory_k_u_BackingField) == 0x28, "BAPFAMNOEGE.m_BoardFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_ProgressFactory_k_u_BackingField) == 0x30, "BAPFAMNOEGE.m_ProgressFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_ChipMoldBankFactory_k_u_BackingField) == 0x38, "BAPFAMNOEGE.m_ChipMoldBankFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_ModelFactory_k_u_BackingField) == 0x40, "BAPFAMNOEGE.m_ModelFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_ExamConfigRepository_k_u_BackingField) == 0x48, "BAPFAMNOEGE.m_ExamConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_RequirementConfigRepository_k_u_BackingField) == 0x50, "BAPFAMNOEGE.m_RequirementConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_PartnersFactory_k_u_BackingField) == 0x58, "BAPFAMNOEGE.m_PartnersFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_SubmitOrderFactory_k_u_BackingField) == 0x60, "BAPFAMNOEGE.m_SubmitOrderFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_SubmitExamFactory_k_u_BackingField) == 0x68, "BAPFAMNOEGE.m_SubmitExamFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_Messenger_k_u_BackingField) == 0x70, "BAPFAMNOEGE.m_Messenger_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_OrderConfigRepository_k_u_BackingField) == 0x78, "BAPFAMNOEGE.m_OrderConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_TelemetryReportService_k_u_BackingField) == 0x80, "BAPFAMNOEGE.m_TelemetryReportService_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_PlaceChipSchemeConfigRepository_k_u_BackingField) == 0x88, "BAPFAMNOEGE.m_PlaceChipSchemeConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(BAPFAMNOEGE, m_AssistantFactory_k_u_BackingField) == 0x90, "BAPFAMNOEGE.m_AssistantFactory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
