#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xEFCF7C0)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xEFC56F0)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xEFCF9B0)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GETTHEMECURRENTFINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xEFCF7D0)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CHECKISFINISH_OFFSET UNITYSDK_OFFSET(0xEFCFB80)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ORIGINITEMCOUNTDICT_OFFSET UNITYSDK_OFFSET(0xEFCFD00)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ORIGINITEMCOUNTDICT_OFFSET UNITYSDK_OFFSET(0xEFCFD10)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_CARDID_OFFSET UNITYSDK_OFFSET(0xEFCFD20)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_CARDID_OFFSET UNITYSDK_OFFSET(0xEFCFD30)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xEFCFD40)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xEFCFD50)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEFCFD60)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEFCFD70)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_THEMECURRENTFINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xEFCFD80)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_THEMECURRENTFINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xEFCFD90)
#define RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xEFCFDA0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesPieceGettingResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69696u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__originItemCountDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ThemeCurrentFinishCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CardID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFCF7C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFC56F0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xEFCF9B0u;
    static constexpr ::std::uintptr_t kRva_m_GetThemeCurrentFinishCount = 0xEFCF7D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsFinish = 0xEFCFB80u;
    static constexpr ::std::uintptr_t kRva_get_originItemCountDict = 0xEFCFD00u;
    static constexpr ::std::uintptr_t kRva_set_originItemCountDict = 0xEFCFD10u;
    static constexpr ::std::uintptr_t kRva_get_CardID = 0xEFCFD20u;
    static constexpr ::std::uintptr_t kRva_set_CardID = 0xEFCFD30u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xEFCFD40u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xEFCFD50u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xEFCFD60u;
    static constexpr ::std::uintptr_t kRva_set_ItemCount = 0xEFCFD70u;
    static constexpr ::std::uintptr_t kRva_get_ThemeCurrentFinishCount = 0xEFCFD80u;
    static constexpr ::std::uintptr_t kRva_set_ThemeCurrentFinishCount = 0xEFCFD90u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xEFCFDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesPieceGettingResult_TypeDefinitionIndex = 69696u;
#pragma pack(push, 1)
class PlanetFesPieceGettingResult : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* _originItemCountDict_k_u_BackingField; // 0x10
    ::System::Int32 m_ThemeCurrentFinishCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_ItemCount_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CardID_k_u_BackingField; // 0x20
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFCF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesPieceGettingResult* (*)(::FMKMEFMOJGJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFC56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesPieceGettingResult* Create(::FMKMEFMOJGJ* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesPieceGettingResult* (*)(::FMKMEFMOJGJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlanetFesPieceGettingResult* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xEFCF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlanetFesPieceGettingResult* Create_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesPieceGettingResult* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetThemeCurrentFinishCount = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetThemeCurrentFinishCount { static constexpr ::std::uintptr_t rva = 0xEFCF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetThemeCurrentFinishCount"; using Fn = Fn_m_GetThemeCurrentFinishCount; };
    static ::System::Int32 m_GetThemeCurrentFinishCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GETTHEMECURRENTFINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GETTHEMECURRENTFINISHCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckIsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsFinish { static constexpr ::std::uintptr_t rva = 0xEFCFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsFinish"; using Fn = Fn_m_CheckIsFinish; };
    ::System::Boolean m_CheckIsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CHECKISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_CHECKISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_originItemCountDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_originItemCountDict { static constexpr ::std::uintptr_t rva = 0xEFCFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_originItemCountDict"; using Fn = Fn_get_originItemCountDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_originItemCountDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ORIGINITEMCOUNTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ORIGINITEMCOUNTDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_originItemCountDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_originItemCountDict { static constexpr ::std::uintptr_t rva = 0xEFCFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_originItemCountDict"; using Fn = Fn_set_originItemCountDict; };
    ::System::Void set_originItemCountDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ORIGINITEMCOUNTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ORIGINITEMCOUNTDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardID { static constexpr ::std::uintptr_t rva = 0xEFCFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardID"; using Fn = Fn_get_CardID; };
    ::System::UInt32 get_CardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_CARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_CARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CardID { static constexpr ::std::uintptr_t rva = 0xEFCFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardID"; using Fn = Fn_set_CardID; };
    ::System::Void set_CardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_CARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_CARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xEFCFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xEFCFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xEFCFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::System::UInt32 get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemCount { static constexpr ::std::uintptr_t rva = 0xEFCFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCount"; using Fn = Fn_set_ItemCount; };
    ::System::Void set_ItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_ITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThemeCurrentFinishCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThemeCurrentFinishCount { static constexpr ::std::uintptr_t rva = 0xEFCFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThemeCurrentFinishCount"; using Fn = Fn_get_ThemeCurrentFinishCount; };
    ::System::Int32 get_ThemeCurrentFinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_THEMECURRENTFINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_THEMECURRENTFINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThemeCurrentFinishCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ThemeCurrentFinishCount { static constexpr ::std::uintptr_t rva = 0xEFCFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThemeCurrentFinishCount"; using Fn = Fn_set_ThemeCurrentFinishCount; };
    ::System::Void set_ThemeCurrentFinishCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_THEMECURRENTFINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_SET_THEMECURRENTFINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xEFCFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESPIECEGETTINGRESULT_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesPieceGettingResult) == 0x28, "PlanetFesPieceGettingResult size mismatch");
static_assert(offsetof(PlanetFesPieceGettingResult, _originItemCountDict_k_u_BackingField) == 0x10, "PlanetFesPieceGettingResult._originItemCountDict_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesPieceGettingResult, m_ThemeCurrentFinishCount_k_u_BackingField) == 0x18, "PlanetFesPieceGettingResult.m_ThemeCurrentFinishCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesPieceGettingResult, m_ItemCount_k_u_BackingField) == 0x1C, "PlanetFesPieceGettingResult.m_ItemCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesPieceGettingResult, m_CardID_k_u_BackingField) == 0x20, "PlanetFesPieceGettingResult.m_CardID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesPieceGettingResult, m_ItemID_k_u_BackingField) == 0x24, "PlanetFesPieceGettingResult.m_ItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
