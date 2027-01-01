#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESCARDPIECEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF9AF10)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF9AC50)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GETEXTRALCOUNT_OFFSET UNITYSDK_OFFSET(0xEF9AF20)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GETTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xEF9B030)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GETCARDIMGPATH_OFFSET UNITYSDK_OFFSET(0xEF9B140)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GETRARITY_OFFSET UNITYSDK_OFFSET(0xEF9B270)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GETBGPATH_OFFSET UNITYSDK_OFFSET(0xEF9B4B0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_PIECEID_OFFSET UNITYSDK_OFFSET(0xEF9B6A0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_PIECEID_OFFSET UNITYSDK_OFFSET(0xEF9B6B0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xEF9B6C0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xEF9B6D0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xEF9B6E0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_ORDER_OFFSET UNITYSDK_OFFSET(0xEF9B6F0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_EXTRALCOUNT_OFFSET UNITYSDK_OFFSET(0xEF9B700)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xEF9B750)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEF9B7A0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xEF9B650)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_CARDIMGPATH_OFFSET UNITYSDK_OFFSET(0xEF9B7F0)
#define RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_BGPATH_OFFSET UNITYSDK_OFFSET(0xEF9B840)

namespace RPG::Client {
namespace offsets {
struct PlanetFesCardPieceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69695u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImgPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PieceID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF9AF10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF9AC50u;
    static constexpr ::std::uintptr_t kRva_m_GetExtralCount = 0xEF9AF20u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalCount = 0xEF9B030u;
    static constexpr ::std::uintptr_t kRva_m_GetCardImgPath = 0xEF9B140u;
    static constexpr ::std::uintptr_t kRva_m_GetRarity = 0xEF9B270u;
    static constexpr ::std::uintptr_t kRva_m_GetBgPath = 0xEF9B4B0u;
    static constexpr ::std::uintptr_t kRva_get_PieceID = 0xEF9B6A0u;
    static constexpr ::std::uintptr_t kRva_set_PieceID = 0xEF9B6B0u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xEF9B6C0u;
    static constexpr ::std::uintptr_t kRva_set_ImgPath = 0xEF9B6D0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xEF9B6E0u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0xEF9B6F0u;
    static constexpr ::std::uintptr_t kRva_get_ExtralCount = 0xEF9B700u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xEF9B750u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEF9B7A0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xEF9B650u;
    static constexpr ::std::uintptr_t kRva_get_CardImgPath = 0xEF9B7F0u;
    static constexpr ::std::uintptr_t kRva_get_BgPath = 0xEF9B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesCardPieceData_TypeDefinitionIndex = 69695u;
#pragma pack(push, 1)
class PlanetFesCardPieceData : public ::Il2CppObject {
public:
    ::System::String* m_ImgPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_PieceID_k_u_BackingField; // 0x18
    ::System::Int32 m_Order_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF9AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesCardPieceData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF9AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesCardPieceData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesCardPieceData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetExtralCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetExtralCount { static constexpr ::std::uintptr_t rva = 0xEF9AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExtralCount"; using Fn = Fn_m_GetExtralCount; };
    ::System::UInt32 m_GetExtralCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GETEXTRALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GETEXTRALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTotalCount { static constexpr ::std::uintptr_t rva = 0xEF9B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalCount"; using Fn = Fn_m_GetTotalCount; };
    ::System::UInt32 m_GetTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GETTOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GETTOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCardImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCardImgPath { static constexpr ::std::uintptr_t rva = 0xEF9B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardImgPath"; using Fn = Fn_m_GetCardImgPath; };
    ::System::String* m_GetCardImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GETCARDIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GETCARDIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRarity { static constexpr ::std::uintptr_t rva = 0xEF9B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRarity"; using Fn = Fn_m_GetRarity; };
    ::System::UInt32 m_GetRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GETRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GETRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBgPath { static constexpr ::std::uintptr_t rva = 0xEF9B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBgPath"; using Fn = Fn_m_GetBgPath; };
    ::System::String* m_GetBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GETBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GETBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PieceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceID { static constexpr ::std::uintptr_t rva = 0xEF9B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceID"; using Fn = Fn_get_PieceID; };
    ::System::UInt32 get_PieceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_PIECEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_PIECEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PieceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PieceID { static constexpr ::std::uintptr_t rva = 0xEF9B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PieceID"; using Fn = Fn_set_PieceID; };
    ::System::Void set_PieceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_PIECEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_PIECEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xEF9B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImgPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImgPath { static constexpr ::std::uintptr_t rva = 0xEF9B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImgPath"; using Fn = Fn_set_ImgPath; };
    ::System::Void set_ImgPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_IMGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_IMGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xEF9B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0xEF9B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtralCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtralCount { static constexpr ::std::uintptr_t rva = 0xEF9B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtralCount"; using Fn = Fn_get_ExtralCount; };
    ::System::UInt32 get_ExtralCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_EXTRALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_EXTRALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xEF9B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::UInt32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEF9B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xEF9B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardImgPath { static constexpr ::std::uintptr_t rva = 0xEF9B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardImgPath"; using Fn = Fn_get_CardImgPath; };
    ::System::String* get_CardImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_CARDIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_CARDIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgPath { static constexpr ::std::uintptr_t rva = 0xEF9B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgPath"; using Fn = Fn_get_BgPath; };
    ::System::String* get_BgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_BGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESCARDPIECEDATA_GET_BGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesCardPieceData) == 0x20, "PlanetFesCardPieceData size mismatch");
static_assert(offsetof(PlanetFesCardPieceData, m_ImgPath_k_u_BackingField) == 0x10, "PlanetFesCardPieceData.m_ImgPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesCardPieceData, m_PieceID_k_u_BackingField) == 0x18, "PlanetFesCardPieceData.m_PieceID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesCardPieceData, m_Order_k_u_BackingField) == 0x1C, "PlanetFesCardPieceData.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
