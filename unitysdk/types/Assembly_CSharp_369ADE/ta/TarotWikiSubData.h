#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTWIKISUBDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF666980)
#define RPG_CLIENT_TAROTWIKISUBDATA_GET_TITLETEXTID_OFFSET UNITYSDK_OFFSET(0xF666920)
#define RPG_CLIENT_TAROTWIKISUBDATA_SET_TITLETEXTID_OFFSET UNITYSDK_OFFSET(0xF666930)
#define RPG_CLIENT_TAROTWIKISUBDATA_GET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xF666940)
#define RPG_CLIENT_TAROTWIKISUBDATA_SET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xF666950)
#define RPG_CLIENT_TAROTWIKISUBDATA_GET_APPLYINGCHANGEID_OFFSET UNITYSDK_OFFSET(0xF666960)
#define RPG_CLIENT_TAROTWIKISUBDATA_SET_APPLYINGCHANGEID_OFFSET UNITYSDK_OFFSET(0xF666970)
#define RPG_CLIENT_TAROTWIKISUBDATA_TRYAPPLYCHANGE_OFFSET UNITYSDK_OFFSET(0xF666A30)
#define RPG_CLIENT_TAROTWIKISUBDATA_ISNEW_OFFSET UNITYSDK_OFFSET(0xF666BB0)
#define RPG_CLIENT_TAROTWIKISUBDATA_MARKSEEN_OFFSET UNITYSDK_OFFSET(0xF666CB0)

namespace RPG::Client {
namespace offsets {
struct TarotWikiSubData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71227u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChangeIDList = 0x10u;
    static constexpr ::std::size_t kField_m_DescTextID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_m_ApplyingChangeID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_TitleTextID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF666980u;
    static constexpr ::std::uintptr_t kRva_get_TitleTextID = 0xF666920u;
    static constexpr ::std::uintptr_t kRva_set_TitleTextID = 0xF666930u;
    static constexpr ::std::uintptr_t kRva_get_DescTextID = 0xF666940u;
    static constexpr ::std::uintptr_t kRva_set_DescTextID = 0xF666950u;
    static constexpr ::std::uintptr_t kRva_get_ApplyingChangeID = 0xF666960u;
    static constexpr int kSlot_get_ApplyingChangeID = 4;
    static constexpr ::std::uintptr_t kRva_set_ApplyingChangeID = 0xF666970u;
    static constexpr ::std::uintptr_t kRva_TryApplyChange = 0xF666A30u;
    static constexpr int kSlot_TryApplyChange = 5;
    static constexpr ::std::uintptr_t kRva_IsNew = 0xF666BB0u;
    static constexpr ::std::uintptr_t kRva_MarkSeen = 0xF666CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotWikiSubData_TypeDefinitionIndex = 71227u;
#pragma pack(push, 1)
class TarotWikiSubData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ChangeIDList; // 0x10
    ::RPG::Client::TextID m_DescTextID_k_u_BackingField; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 m_ApplyingChangeID_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_TitleTextID_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF666980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleTextID { static constexpr ::std::uintptr_t rva = 0xF666920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleTextID"; using Fn = Fn_get_TitleTextID; };
    ::RPG::Client::TextID get_TitleTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_GET_TITLETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_GET_TITLETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TitleTextID { static constexpr ::std::uintptr_t rva = 0xF666930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleTextID"; using Fn = Fn_set_TitleTextID; };
    ::System::Void set_TitleTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_SET_TITLETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_SET_TITLETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescTextID { static constexpr ::std::uintptr_t rva = 0xF666940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescTextID"; using Fn = Fn_get_DescTextID; };
    ::RPG::Client::TextID get_DescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_GET_DESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_GET_DESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescTextID { static constexpr ::std::uintptr_t rva = 0xF666950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescTextID"; using Fn = Fn_set_DescTextID; };
    ::System::Void set_DescTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_SET_DESCTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_SET_DESCTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ApplyingChangeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplyingChangeID { static constexpr ::std::uintptr_t rva = 0xF666960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ApplyingChangeID"; using Fn = Fn_get_ApplyingChangeID; };
    ::System::UInt32 get_ApplyingChangeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_GET_APPLYINGCHANGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_GET_APPLYINGCHANGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ApplyingChangeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ApplyingChangeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ApplyingChangeID { static constexpr ::std::uintptr_t rva = 0xF666970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ApplyingChangeID"; using Fn = Fn_set_ApplyingChangeID; };
    ::System::Void set_ApplyingChangeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_SET_APPLYINGCHANGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_SET_APPLYINGCHANGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryApplyChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryApplyChange { static constexpr ::std::uintptr_t rva = 0xF666A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryApplyChange"; using Fn = Fn_TryApplyChange; };
    ::System::Void TryApplyChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_TRYAPPLYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_TRYAPPLYCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TryApplyChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNew { static constexpr ::std::uintptr_t rva = 0xF666BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNew"; using Fn = Fn_IsNew; };
    ::System::Boolean IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkSeen { static constexpr ::std::uintptr_t rva = 0xF666CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkSeen"; using Fn = Fn_MarkSeen; };
    ::System::Void MarkSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTWIKISUBDATA_MARKSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTWIKISUBDATA_MARKSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotWikiSubData) == 0x40, "TarotWikiSubData size mismatch");
static_assert(offsetof(TarotWikiSubData, m_ChangeIDList) == 0x10, "TarotWikiSubData.m_ChangeIDList offset mismatch");
static_assert(offsetof(TarotWikiSubData, m_DescTextID_k_u_BackingField) == 0x18, "TarotWikiSubData.m_DescTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(TarotWikiSubData, ID) == 0x28, "TarotWikiSubData.ID offset mismatch");
static_assert(offsetof(TarotWikiSubData, m_ApplyingChangeID_k_u_BackingField) == 0x2C, "TarotWikiSubData.m_ApplyingChangeID_k_u_BackingField offset mismatch");
static_assert(offsetof(TarotWikiSubData, m_TitleTextID_k_u_BackingField) == 0x30, "TarotWikiSubData.m_TitleTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
