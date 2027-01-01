#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EBED0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE3EC1A0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3EE5D0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_CREATE_OFFSET UNITYSDK_OFFSET(0xE3EBE50)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_WITHCONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE3EBF60)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_WITHEMPTYVARIABLEPROVIDER_OFFSET UNITYSDK_OFFSET(0xE3EBFB0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_CLEANUP_OFFSET UNITYSDK_OFFSET(0xE3EC250)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3EC290)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISEXTRA_OFFSET UNITYSDK_OFFSET(0xE3EC300)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_SET_ISEXTRA_OFFSET UNITYSDK_OFFSET(0xE3EC310)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISADDDIFFICULT_OFFSET UNITYSDK_OFFSET(0xE3EC320)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_SET_ISADDDIFFICULT_OFFSET UNITYSDK_OFFSET(0xE3EC330)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ID_OFFSET UNITYSDK_OFFSET(0xE3EC340)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE3EC410)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE3EC530)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_NOUNDERLINEDESC_OFFSET UNITYSDK_OFFSET(0xE3ECD90)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_OUTERDESC_OFFSET UNITYSDK_OFFSET(0xE3ED220)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REMARK_OFFSET UNITYSDK_OFFSET(0xE3ECA80)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_CHAPTERLIMITLIST_OFFSET UNITYSDK_OFFSET(0xE3ED800)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE3ED9E0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE3EDAB0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xE3EDB80)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REFTRAITID_OFFSET UNITYSDK_OFFSET(0xE3EDC50)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REFTRAITSCORE_OFFSET UNITYSDK_OFFSET(0xE3EDD20)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISOCEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xE3EDDF0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_HASDETAIL_OFFSET UNITYSDK_OFFSET(0xE3EDED0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE3EE030)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REMARK_OFFSET_2 UNITYSDK_OFFSET(0xE3ED660)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GET_CONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE3EE0F0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_SET_CONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE3EE100)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GETDESCDETAILOBJECT_OFFSET UNITYSDK_OFFSET(0xE3EE110)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GETUNDERLINEEXTRACOMPILERS_OFFSET UNITYSDK_OFFSET(0xE3EC6C0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GETNOUNDERLINEEXTRACOMPILERS_OFFSET UNITYSDK_OFFSET(0xE3ECE60)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GETOUTEREXTRACOMPILERS_OFFSET UNITYSDK_OFFSET(0xE3ED2F0)
#define RPG_CLIENT_GRIDFIGHTAUGMENT_GETTRAITVARCOMPILER_OFFSET UNITYSDK_OFFSET(0xE3ED710)

namespace RPG::Client {
namespace offsets {
struct GridFightAugment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67009u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitVarCompiler = 0x10u;
    static constexpr ::std::size_t kField_m_VariableCompiler = 0x18u;
    static constexpr ::std::size_t kField_m_Config = 0x20u;
    static constexpr ::std::size_t kField_m_ContextData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ModifierCompiler = 0x30u;
    static constexpr ::std::size_t kField_m_IsExtra_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsAddDifficult_k_u_BackingField = 0x39u;
    static constexpr ::std::uint32_t kStatic_m_DescCompiler = 0x6E300u;
    static constexpr ::std::uint32_t kStatic_m_EquipCompiler = 0x6E308u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EBED0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE3EC1A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3EE5D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE3EBE50u;
    static constexpr ::std::uintptr_t kRva_WithContextData = 0xE3EBF60u;
    static constexpr ::std::uintptr_t kRva_WithEmptyVariableProvider = 0xE3EBFB0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xE3EC250u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3EC290u;
    static constexpr ::std::uintptr_t kRva_get_IsExtra = 0xE3EC300u;
    static constexpr ::std::uintptr_t kRva_set_IsExtra = 0xE3EC310u;
    static constexpr ::std::uintptr_t kRva_get_IsAddDifficult = 0xE3EC320u;
    static constexpr ::std::uintptr_t kRva_set_IsAddDifficult = 0xE3EC330u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE3EC340u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE3EC410u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE3EC530u;
    static constexpr ::std::uintptr_t kRva_get_NoUnderLineDesc = 0xE3ECD90u;
    static constexpr ::std::uintptr_t kRva_get_OuterDesc = 0xE3ED220u;
    static constexpr ::std::uintptr_t kRva_get_Remark = 0xE3ECA80u;
    static constexpr ::std::uintptr_t kRva_get_ChapterLimitList = 0xE3ED800u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE3ED9E0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE3EDAB0u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xE3EDB80u;
    static constexpr ::std::uintptr_t kRva_get_RefTraitID = 0xE3EDC50u;
    static constexpr ::std::uintptr_t kRva_get_RefTraitScore = 0xE3EDD20u;
    static constexpr ::std::uintptr_t kRva_get_IsOCEffective = 0xE3EDDF0u;
    static constexpr ::std::uintptr_t kRva_get_HasDetail = 0xE3EDED0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE3EE030u;
    static constexpr ::std::uintptr_t kRva_get_u_Remark = 0xE3ED660u;
    static constexpr ::std::uintptr_t kRva_get_ContextData = 0xE3EE0F0u;
    static constexpr ::std::uintptr_t kRva_set_ContextData = 0xE3EE100u;
    static constexpr ::std::uintptr_t kRva_GetDescDetailObject = 0xE3EE110u;
    static constexpr ::std::uintptr_t kRva_GetUnderLineExtraCompilers = 0xE3EC6C0u;
    static constexpr ::std::uintptr_t kRva_GetNoUnderLineExtraCompilers = 0xE3ECE60u;
    static constexpr ::std::uintptr_t kRva_GetOuterExtraCompilers = 0xE3ED2F0u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitVarCompiler = 0xE3ED710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugment_TypeDefinitionIndex = 67009u;
#pragma pack(push, 1)
class GridFightAugment : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightAugment__u_u_c;
    ::BNNLGBHIAFG* m_TraitVarCompiler; // 0x10
    ::RPG::Client::GridFightVariableCompiler* m_VariableCompiler; // 0x18
    ::RPG::Client::GridFightAugmentConfig* m_Config; // 0x20
    ::CLFABOEKMJI* m_ContextData_k_u_BackingField; // 0x28
    ::KFLOFDNCIPO* m_ModifierCompiler; // 0x30
    ::System::Boolean m_IsExtra_k_u_BackingField; // 0x38
    ::System::Boolean m_IsAddDifficult_k_u_BackingField; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KMCJMBABNNE** StaticGet_m_DescCompiler() noexcept {
        return reinterpret_cast<::KMCJMBABNNE**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugment_TypeDefinitionIndex, 0x6E300u));
    }
    [[nodiscard]] static ::CAHNLBKBGMH** StaticGet_m_EquipCompiler() noexcept {
        return reinterpret_cast<::CAHNLBKBGMH**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugment_TypeDefinitionIndex, 0x6E308u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE3EC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PPGEBEBPMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPGEBEBPMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3EE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightAugment* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE3EBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightAugment* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugment* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WithContextData = ::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*);
    struct Hook_WithContextData { static constexpr ::std::uintptr_t rva = 0xE3EBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithContextData"; using Fn = Fn_WithContextData; };
    ::System::Void WithContextData(::CLFABOEKMJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_WITHCONTEXTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_WITHCONTEXTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithEmptyVariableProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WithEmptyVariableProvider { static constexpr ::std::uintptr_t rva = 0xE3EBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithEmptyVariableProvider"; using Fn = Fn_WithEmptyVariableProvider; };
    ::System::Void WithEmptyVariableProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_WITHEMPTYVARIABLEPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_WITHEMPTYVARIABLEPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xE3EC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::ECLKNNECNFK*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3EC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::ECLKNNECNFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECLKNNECNFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExtra = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtra { static constexpr ::std::uintptr_t rva = 0xE3EC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtra"; using Fn = Fn_get_IsExtra; };
    ::System::Boolean get_IsExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExtra = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExtra { static constexpr ::std::uintptr_t rva = 0xE3EC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExtra"; using Fn = Fn_set_IsExtra; };
    ::System::Void set_IsExtra(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_SET_ISEXTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_SET_ISEXTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAddDifficult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAddDifficult { static constexpr ::std::uintptr_t rva = 0xE3EC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAddDifficult"; using Fn = Fn_get_IsAddDifficult; };
    ::System::Boolean get_IsAddDifficult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISADDDIFFICULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISADDDIFFICULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAddDifficult = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAddDifficult { static constexpr ::std::uintptr_t rva = 0xE3EC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAddDifficult"; using Fn = Fn_set_IsAddDifficult; };
    ::System::Void set_IsAddDifficult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_SET_ISADDDIFFICULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_SET_ISADDDIFFICULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE3EC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE3EC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE3EC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NoUnderLineDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoUnderLineDesc { static constexpr ::std::uintptr_t rva = 0xE3ECD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoUnderLineDesc"; using Fn = Fn_get_NoUnderLineDesc; };
    ::System::String* get_NoUnderLineDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_NOUNDERLINEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_NOUNDERLINEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OuterDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterDesc { static constexpr ::std::uintptr_t rva = 0xE3ED220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterDesc"; using Fn = Fn_get_OuterDesc; };
    ::System::String* get_OuterDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_OUTERDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_OUTERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Remark = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remark { static constexpr ::std::uintptr_t rva = 0xE3ECA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Remark"; using Fn = Fn_get_Remark; };
    ::System::String* get_Remark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterLimitList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterLimitList { static constexpr ::std::uintptr_t rva = 0xE3ED800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterLimitList"; using Fn = Fn_get_ChapterLimitList; };
    ::Il2CppArray<::System::UInt32>* get_ChapterLimitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_CHAPTERLIMITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_CHAPTERLIMITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightAugmentQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE3ED9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightAugmentQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightAugmentQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE3EDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xE3EDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefTraitID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTraitID { static constexpr ::std::uintptr_t rva = 0xE3EDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTraitID"; using Fn = Fn_get_RefTraitID; };
    ::Il2CppArray<::System::UInt32>* get_RefTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REFTRAITID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REFTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefTraitScore = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTraitScore { static constexpr ::std::uintptr_t rva = 0xE3EDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTraitScore"; using Fn = Fn_get_RefTraitScore; };
    ::Il2CppArray<::System::UInt32>* get_RefTraitScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REFTRAITSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REFTRAITSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOCEffective = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOCEffective { static constexpr ::std::uintptr_t rva = 0xE3EDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOCEffective"; using Fn = Fn_get_IsOCEffective; };
    ::System::Boolean get_IsOCEffective(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISOCEFFECTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISOCEFFECTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDetail { static constexpr ::std::uintptr_t rva = 0xE3EDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDetail"; using Fn = Fn_get_HasDetail; };
    ::System::Boolean get_HasDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_HASDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_HASDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE3EE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Remark = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Remark { static constexpr ::std::uintptr_t rva = 0xE3ED660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Remark"; using Fn = Fn_get_u_Remark; };
    ::RPG::Client::TextID get_u_Remark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REMARK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_REMARK_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContextData = ::CLFABOEKMJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextData { static constexpr ::std::uintptr_t rva = 0xE3EE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextData"; using Fn = Fn_get_ContextData; };
    ::CLFABOEKMJI* get_ContextData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GET_CONTEXTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFABOEKMJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GET_CONTEXTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContextData = ::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*);
    struct Hook_set_ContextData { static constexpr ::std::uintptr_t rva = 0xE3EE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContextData"; using Fn = Fn_set_ContextData; };
    ::System::Void set_ContextData(::CLFABOEKMJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_SET_CONTEXTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLFABOEKMJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_SET_CONTEXTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescDetailObject = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescDetailObject { static constexpr ::std::uintptr_t rva = 0xE3EE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescDetailObject"; using Fn = Fn_GetDescDetailObject; };
    ::Il2CppList<::Il2CppObject*>* GetDescDetailObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GETDESCDETAILOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GETDESCDETAILOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnderLineExtraCompilers = ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnderLineExtraCompilers { static constexpr ::std::uintptr_t rva = 0xE3EC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnderLineExtraCompilers"; using Fn = Fn_GetUnderLineExtraCompilers; };
    ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* GetUnderLineExtraCompilers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GETUNDERLINEEXTRACOMPILERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GETUNDERLINEEXTRACOMPILERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNoUnderLineExtraCompilers = ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNoUnderLineExtraCompilers { static constexpr ::std::uintptr_t rva = 0xE3ECE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoUnderLineExtraCompilers"; using Fn = Fn_GetNoUnderLineExtraCompilers; };
    ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* GetNoUnderLineExtraCompilers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GETNOUNDERLINEEXTRACOMPILERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GETNOUNDERLINEEXTRACOMPILERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOuterExtraCompilers = ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOuterExtraCompilers { static constexpr ::std::uintptr_t rva = 0xE3ED2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOuterExtraCompilers"; using Fn = Fn_GetOuterExtraCompilers; };
    ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* GetOuterExtraCompilers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GETOUTEREXTRACOMPILERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GETOUTEREXTRACOMPILERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTraitVarCompiler = ::BNNLGBHIAFG* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTraitVarCompiler { static constexpr ::std::uintptr_t rva = 0xE3ED710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTraitVarCompiler"; using Fn = Fn_m_GetTraitVarCompiler; };
    ::BNNLGBHIAFG* m_GetTraitVarCompiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENT_GETTRAITVARCOMPILER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNLGBHIAFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENT_GETTRAITVARCOMPILER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugment) == 0x40, "GridFightAugment size mismatch");
static_assert(offsetof(GridFightAugment, m_TraitVarCompiler) == 0x10, "GridFightAugment.m_TraitVarCompiler offset mismatch");
static_assert(offsetof(GridFightAugment, m_VariableCompiler) == 0x18, "GridFightAugment.m_VariableCompiler offset mismatch");
static_assert(offsetof(GridFightAugment, m_Config) == 0x20, "GridFightAugment.m_Config offset mismatch");
static_assert(offsetof(GridFightAugment, m_ContextData_k_u_BackingField) == 0x28, "GridFightAugment.m_ContextData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugment, m_ModifierCompiler) == 0x30, "GridFightAugment.m_ModifierCompiler offset mismatch");
static_assert(offsetof(GridFightAugment, m_IsExtra_k_u_BackingField) == 0x38, "GridFightAugment.m_IsExtra_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugment, m_IsAddDifficult_k_u_BackingField) == 0x39, "GridFightAugment.m_IsAddDifficult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
