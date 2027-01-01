#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BIIIEFAKFPF_CTOR_OFFSET UNITYSDK_OFFSET(0xC556D00)
#define BIIIEFAKFPF_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC556C20)
#define BIIIEFAKFPF_GET_ID_OFFSET UNITYSDK_OFFSET(0xC556C30)
#define BIIIEFAKFPF_GET_REQUIREMENTID_OFFSET UNITYSDK_OFFSET(0xC556C40)
#define BIIIEFAKFPF_GET_OVERRIDEBOARDSIZE_OFFSET UNITYSDK_OFFSET(0xC556C50)
#define BIIIEFAKFPF_GET_ENDGAMEPLACECHIPSCHEMEID_OFFSET UNITYSDK_OFFSET(0xC556C70)
#define BIIIEFAKFPF_GET_EXAMINERACTORID_OFFSET UNITYSDK_OFFSET(0xC556C80)
#define BIIIEFAKFPF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC556C90)
#define BIIIEFAKFPF_GET_ISRETURNTOMAZE_OFFSET UNITYSDK_OFFSET(0xC556CA0)
#define BIIIEFAKFPF_GET_EXAMDESC_OFFSET UNITYSDK_OFFSET(0xC556CB0)
#define BIIIEFAKFPF_GET_EXAMCMT_OFFSET UNITYSDK_OFFSET(0xC556CC0)
#define BIIIEFAKFPF_GET_REPORTID_OFFSET UNITYSDK_OFFSET(0xC556CD0)
#define BIIIEFAKFPF_GET_DIYMECHATRONID_OFFSET UNITYSDK_OFFSET(0xC556CE0)
#define BIIIEFAKFPF_GET_ASSISTRECOMMENDCHIPS_OFFSET UNITYSDK_OFFSET(0xC556CF0)

namespace offsets {
struct BIIIEFAKFPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84793u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssistRecommendChips_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EndgamePlaceChipSchemeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideBoardSize_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ReportID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_DiyMechatronID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RequirementID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsReturnToMaze_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExaminerActorID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ExamCmt_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_ExamDesc_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC556D00u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xC556C20u;
    static constexpr int kSlot_get_CacheKey = 16;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC556C30u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_RequirementID = 0xC556C40u;
    static constexpr int kSlot_get_RequirementID = 5;
    static constexpr ::std::uintptr_t kRva_get_OverrideBoardSize = 0xC556C50u;
    static constexpr int kSlot_get_OverrideBoardSize = 6;
    static constexpr ::std::uintptr_t kRva_get_EndgamePlaceChipSchemeID = 0xC556C70u;
    static constexpr int kSlot_get_EndgamePlaceChipSchemeID = 7;
    static constexpr ::std::uintptr_t kRva_get_ExaminerActorID = 0xC556C80u;
    static constexpr int kSlot_get_ExaminerActorID = 8;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC556C90u;
    static constexpr int kSlot_get_Name = 9;
    static constexpr ::std::uintptr_t kRva_get_IsReturnToMaze = 0xC556CA0u;
    static constexpr int kSlot_get_IsReturnToMaze = 10;
    static constexpr ::std::uintptr_t kRva_get_ExamDesc = 0xC556CB0u;
    static constexpr int kSlot_get_ExamDesc = 11;
    static constexpr ::std::uintptr_t kRva_get_ExamCmt = 0xC556CC0u;
    static constexpr int kSlot_get_ExamCmt = 12;
    static constexpr ::std::uintptr_t kRva_get_ReportID = 0xC556CD0u;
    static constexpr int kSlot_get_ReportID = 13;
    static constexpr ::std::uintptr_t kRva_get_DiyMechatronID = 0xC556CE0u;
    static constexpr int kSlot_get_DiyMechatronID = 14;
    static constexpr ::std::uintptr_t kRva_get_AssistRecommendChips = 0xC556CF0u;
    static constexpr int kSlot_get_AssistRecommendChips = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIIIEFAKFPF_TypeDefinitionIndex = 84793u;
#pragma pack(push, 1)
class BIIIEFAKFPF : public ::Il2CppObject {
public:
    using u_u_c = ::BIIIEFAKFPF__u_u_c;
    ::Il2CppObject* m_AssistRecommendChips_k_u_BackingField; // 0x10
    ::std::uint8_t m_EndgamePlaceChipSchemeID_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_OverrideBoardSize_k_u_BackingField[0xC]; // 0x20 (opaque: System.Nullable<UnityEngine.Vector2Int>)
    ::System::UInt32 m_ReportID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_DiyMechatronID_k_u_BackingField; // 0x30
    ::System::UInt32 m_RequirementID_k_u_BackingField; // 0x34
    ::System::Boolean m_IsReturnToMaze_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_ExaminerActorID_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_ExamCmt_k_u_BackingField; // 0x40
    ::System::UInt32 m_ID_k_u_BackingField; // 0x50
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x54
    ::RPG::Client::TextID m_ExamDesc_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNBGPBCDDEB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC556D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNBGPBCDDEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNBGPBCDDEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xC556C20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC556C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RequirementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementID { static constexpr ::std::uintptr_t rva = 0xC556C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RequirementID"; using Fn = Fn_get_RequirementID; };
    ::System::UInt32 get_RequirementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_REQUIREMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_REQUIREMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RequirementID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_OverrideBoardSize = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideBoardSize { static constexpr ::std::uintptr_t rva = 0xC556C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OverrideBoardSize"; using Fn = Fn_get_OverrideBoardSize; };
    ::Il2CppObject* get_OverrideBoardSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_OVERRIDEBOARDSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_OVERRIDEBOARDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OverrideBoardSize() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EndgamePlaceChipSchemeID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndgamePlaceChipSchemeID { static constexpr ::std::uintptr_t rva = 0xC556C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EndgamePlaceChipSchemeID"; using Fn = Fn_get_EndgamePlaceChipSchemeID; };
    ::Il2CppObject* get_EndgamePlaceChipSchemeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_ENDGAMEPLACECHIPSCHEMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_ENDGAMEPLACECHIPSCHEMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_EndgamePlaceChipSchemeID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ExaminerActorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExaminerActorID { static constexpr ::std::uintptr_t rva = 0xC556C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ExaminerActorID"; using Fn = Fn_get_ExaminerActorID; };
    ::System::UInt32 get_ExaminerActorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_EXAMINERACTORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_EXAMINERACTORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ExaminerActorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC556C90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsReturnToMaze = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReturnToMaze { static constexpr ::std::uintptr_t rva = 0xC556CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsReturnToMaze"; using Fn = Fn_get_IsReturnToMaze; };
    ::System::Boolean get_IsReturnToMaze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_ISRETURNTOMAZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_ISRETURNTOMAZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReturnToMaze() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ExamDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamDesc { static constexpr ::std::uintptr_t rva = 0xC556CB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ExamDesc"; using Fn = Fn_get_ExamDesc; };
    ::RPG::Client::TextID get_ExamDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_EXAMDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_EXAMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ExamDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ExamCmt = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamCmt { static constexpr ::std::uintptr_t rva = 0xC556CC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_ExamCmt"; using Fn = Fn_get_ExamCmt; };
    ::RPG::Client::TextID get_ExamCmt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_EXAMCMT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_EXAMCMT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ExamCmt() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ReportID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReportID { static constexpr ::std::uintptr_t rva = 0xC556CD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ReportID"; using Fn = Fn_get_ReportID; };
    ::System::UInt32 get_ReportID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_REPORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_REPORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ReportID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_DiyMechatronID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiyMechatronID { static constexpr ::std::uintptr_t rva = 0xC556CE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_DiyMechatronID"; using Fn = Fn_get_DiyMechatronID; };
    ::System::UInt32 get_DiyMechatronID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_DIYMECHATRONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_DIYMECHATRONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DiyMechatronID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_AssistRecommendChips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistRecommendChips { static constexpr ::std::uintptr_t rva = 0xC556CF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_AssistRecommendChips"; using Fn = Fn_get_AssistRecommendChips; };
    ::Il2CppObject* get_AssistRecommendChips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIIIEFAKFPF_GET_ASSISTRECOMMENDCHIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIIIEFAKFPF_GET_ASSISTRECOMMENDCHIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AssistRecommendChips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIIIEFAKFPF) == 0x78, "BIIIEFAKFPF size mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_AssistRecommendChips_k_u_BackingField) == 0x10, "BIIIEFAKFPF.m_AssistRecommendChips_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_EndgamePlaceChipSchemeID_k_u_BackingField) == 0x18, "BIIIEFAKFPF.m_EndgamePlaceChipSchemeID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_OverrideBoardSize_k_u_BackingField) == 0x20, "BIIIEFAKFPF.m_OverrideBoardSize_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_ReportID_k_u_BackingField) == 0x2C, "BIIIEFAKFPF.m_ReportID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_DiyMechatronID_k_u_BackingField) == 0x30, "BIIIEFAKFPF.m_DiyMechatronID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_RequirementID_k_u_BackingField) == 0x34, "BIIIEFAKFPF.m_RequirementID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_IsReturnToMaze_k_u_BackingField) == 0x38, "BIIIEFAKFPF.m_IsReturnToMaze_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_ExaminerActorID_k_u_BackingField) == 0x3C, "BIIIEFAKFPF.m_ExaminerActorID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_ExamCmt_k_u_BackingField) == 0x40, "BIIIEFAKFPF.m_ExamCmt_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_ID_k_u_BackingField) == 0x50, "BIIIEFAKFPF.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_CacheKey_k_u_BackingField) == 0x54, "BIIIEFAKFPF.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_ExamDesc_k_u_BackingField) == 0x58, "BIIIEFAKFPF.m_ExamDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(BIIIEFAKFPF, m_Name_k_u_BackingField) == 0x68, "BIIIEFAKFPF.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
