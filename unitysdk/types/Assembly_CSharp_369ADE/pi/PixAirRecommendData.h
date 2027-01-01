#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF782D0)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_RECOMMENDID_OFFSET UNITYSDK_OFFSET(0xEF77550)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_SET_RECOMMENDID_OFFSET UNITYSDK_OFFSET(0xEF77560)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEF77570)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xEF775D0)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_COREEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF77690)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_CORERECOMMENDTAGS_OFFSET UNITYSDK_OFFSET(0xEF77730)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETEQUIPDATALIST_OFFSET UNITYSDK_OFFSET(0xEF777D0)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xEF779C0)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISCORERECOMMEND_OFFSET UNITYSDK_OFFSET(0xEF77A30)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISEQUIPRECOMMEND_OFFSET UNITYSDK_OFFSET(0xEF77AE0)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETRECOMMENDTIP_OFFSET UNITYSDK_OFFSET(0xEF77C20)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETRECOMMENDEQUIPCOUNTINEQUIPBAR_OFFSET UNITYSDK_OFFSET(0xEF77E80)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF78220)
#define RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_TRYCREATEBYCOREID_OFFSET UNITYSDK_OFFSET(0xEF782E0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84046u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF782D0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendID = 0xEF77550u;
    static constexpr ::std::uintptr_t kRva_set_RecommendID = 0xEF77560u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEF77570u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xEF775D0u;
    static constexpr ::std::uintptr_t kRva_get_CoreEquipData = 0xEF77690u;
    static constexpr ::std::uintptr_t kRva_get_CoreRecommendTags = 0xEF77730u;
    static constexpr ::std::uintptr_t kRva_GetEquipDataList = 0xEF777D0u;
    static constexpr ::std::uintptr_t kRva_IsRecommend = 0xEF779C0u;
    static constexpr ::std::uintptr_t kRva_IsCoreRecommend = 0xEF77A30u;
    static constexpr ::std::uintptr_t kRva_IsEquipRecommend = 0xEF77AE0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendTip = 0xEF77C20u;
    static constexpr ::std::uintptr_t kRva_GetRecommendEquipCountInEquipBar = 0xEF77E80u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF78220u;
    static constexpr ::std::uintptr_t kRva_TryCreateByCoreID = 0xEF782E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirRecommendData_TypeDefinitionIndex = 84046u;
#pragma pack(push, 1)
class PixAirRecommendData : public ::Il2CppObject {
public:
    ::System::UInt32 m_RecommendID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF782D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendID { static constexpr ::std::uintptr_t rva = 0xEF77550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendID"; using Fn = Fn_get_RecommendID; };
    ::System::UInt32 get_RecommendID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_RECOMMENDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_RECOMMENDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecommendID { static constexpr ::std::uintptr_t rva = 0xEF77560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendID"; using Fn = Fn_set_RecommendID; };
    ::System::Void set_RecommendID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_SET_RECOMMENDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_SET_RECOMMENDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::PixAirRecommendConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEF77570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::PixAirRecommendConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirRecommendConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xEF775D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoreEquipData = ::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreEquipData { static constexpr ::std::uintptr_t rva = 0xEF77690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreEquipData"; using Fn = Fn_get_CoreEquipData; };
    ::RPG::Client::PixAir::PixAirEquipData* get_CoreEquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_COREEQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_COREEQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoreRecommendTags = ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreRecommendTags { static constexpr ::std::uintptr_t rva = 0xEF77730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreRecommendTags"; using Fn = Fn_get_CoreRecommendTags; };
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* get_CoreRecommendTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_CORERECOMMENDTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GET_CORERECOMMENDTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipDataList = ::Il2CppList<::RPG::Client::PixAir::PixAirEquipData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipDataList { static constexpr ::std::uintptr_t rva = 0xEF777D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipDataList"; using Fn = Fn_GetEquipDataList; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipData*>* GetEquipDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETEQUIPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirEquipData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETEQUIPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRecommend = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRecommend { static constexpr ::std::uintptr_t rva = 0xEF779C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecommend"; using Fn = Fn_IsRecommend; };
    ::System::Boolean IsRecommend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISRECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCoreRecommend = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCoreRecommend { static constexpr ::std::uintptr_t rva = 0xEF77A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCoreRecommend"; using Fn = Fn_IsCoreRecommend; };
    ::System::Boolean IsCoreRecommend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISCORERECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISCORERECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquipRecommend = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipRecommend { static constexpr ::std::uintptr_t rva = 0xEF77AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipRecommend"; using Fn = Fn_IsEquipRecommend; };
    ::System::Boolean IsEquipRecommend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISEQUIPRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_ISEQUIPRECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendTip = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendTip { static constexpr ::std::uintptr_t rva = 0xEF77C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendTip"; using Fn = Fn_GetRecommendTip; };
    ::System::String* GetRecommendTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETRECOMMENDTIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETRECOMMENDTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendEquipCountInEquipBar = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendEquipCountInEquipBar { static constexpr ::std::uintptr_t rva = 0xEF77E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendEquipCountInEquipBar"; using Fn = Fn_GetRecommendEquipCountInEquipBar; };
    ::System::Int32 GetRecommendEquipCountInEquipBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETRECOMMENDEQUIPCOUNTINEQUIPBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_GETRECOMMENDEQUIPCOUNTINEQUIPBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirRecommendData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF78220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirRecommendData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirRecommendData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryCreateByCoreID = ::RPG::Client::PixAir::PixAirRecommendData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreateByCoreID { static constexpr ::std::uintptr_t rva = 0xEF782E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateByCoreID"; using Fn = Fn_TryCreateByCoreID; };
    static ::RPG::Client::PixAir::PixAirRecommendData* TryCreateByCoreID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_TRYCREATEBYCOREID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirRecommendData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRRECOMMENDDATA_TRYCREATEBYCOREID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirRecommendData) == 0x18, "PixAirRecommendData size mismatch");
static_assert(offsetof(PixAirRecommendData, m_RecommendID_k_u_BackingField) == 0x10, "PixAirRecommendData.m_RecommendID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
