#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerQuantifyTagType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERTAG_CTOR_OFFSET UNITYSDK_OFFSET(0xE04BF90)
#define RPG_CLIENT_DRINKMAKERTAG_CCTOR_OFFSET UNITYSDK_OFFSET(0xE050460)
#define RPG_CLIENT_DRINKMAKERTAG_GETALLTAGNAMESBYTYPE_OFFSET UNITYSDK_OFFSET(0xE04FBF0)
#define RPG_CLIENT_DRINKMAKERTAG_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xE050040)
#define RPG_CLIENT_DRINKMAKERTAG_GET_QUANTITY_OFFSET UNITYSDK_OFFSET(0xE050090)
#define RPG_CLIENT_DRINKMAKERTAG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xE04F930)
#define RPG_CLIENT_DRINKMAKERTAG_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE0500E0)
#define RPG_CLIENT_DRINKMAKERTAG_GET_TAGSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE050140)
#define RPG_CLIENT_DRINKMAKERTAG_GET_QUANTIFYTYPE_OFFSET UNITYSDK_OFFSET(0xE050190)
#define RPG_CLIENT_DRINKMAKERTAG_SET_QUANTIFYTYPE_OFFSET UNITYSDK_OFFSET(0xE0501A0)
#define RPG_CLIENT_DRINKMAKERTAG_GET_ISMIXTAG_OFFSET UNITYSDK_OFFSET(0xE04FB20)
#define RPG_CLIENT_DRINKMAKERTAG_GET_INCLUDETAGIDS_OFFSET UNITYSDK_OFFSET(0xE0501B0)
#define RPG_CLIENT_DRINKMAKERTAG_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xE04FF90)
#define RPG_CLIENT_DRINKMAKERTAG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE050230)
#define RPG_CLIENT_DRINKMAKERTAG_GETCHEERSICONPATH_OFFSET UNITYSDK_OFFSET(0xE0503E0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66262u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_QuantifyTagRow = 0x18u;
    static constexpr ::std::size_t kField_m_MixTagRow = 0x20u;
    static constexpr ::std::size_t kField_m_QuantifyType_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_EMPTY_QUANTITY_TAG_NAME = 0xEB80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE04BF90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE050460u;
    static constexpr ::std::uintptr_t kRva_GetAllTagNamesByType = 0xE04FBF0u;
    static constexpr ::std::uintptr_t kRva_get_TagID = 0xE050040u;
    static constexpr ::std::uintptr_t kRva_get_Quantity = 0xE050090u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xE04F930u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE0500E0u;
    static constexpr ::std::uintptr_t kRva_get_TagSourceType = 0xE050140u;
    static constexpr ::std::uintptr_t kRva_get_QuantifyType = 0xE050190u;
    static constexpr ::std::uintptr_t kRva_set_QuantifyType = 0xE0501A0u;
    static constexpr ::std::uintptr_t kRva_get_IsMixTag = 0xE04FB20u;
    static constexpr ::std::uintptr_t kRva_get_IncludeTagIDs = 0xE0501B0u;
    static constexpr ::std::uintptr_t kRva_get_TagName = 0xE04FF90u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE050230u;
    static constexpr ::std::uintptr_t kRva_GetCheersIconPath = 0xE0503E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerTag_TypeDefinitionIndex = 66262u;
#pragma pack(push, 1)
class DrinkMakerTag : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DrinkMakerTag__u_u_c;
    ::RPG::GameCore::DrinkMakerTagRow* m_Row; // 0x10
    ::RPG::GameCore::DrinkMakerQuantifyTagRow* m_QuantifyTagRow; // 0x18
    ::RPG::GameCore::DrinkMakerMixTagRow* m_MixTagRow; // 0x20
    ::RPG::GameCore::DrinkMakerQuantifyTagType m_QuantifyType_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_EMPTY_QUANTITY_TAG_NAME() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerTag_TypeDefinitionIndex, 0xEB80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE04BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE050460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAllTagNamesByType = ::Il2CppList<::RPG::Client::TextID>* (*)(::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*);
    struct Hook_GetAllTagNamesByType { static constexpr ::std::uintptr_t rva = 0xE04FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTagNamesByType"; using Fn = Fn_GetAllTagNamesByType; };
    static ::Il2CppList<::RPG::Client::TextID>* GetAllTagNamesByType(::RPG::GameCore::DrinkMakerQuantifyTagType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GETALLTAGNAMESBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GETALLTAGNAMESBYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TagID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagID { static constexpr ::std::uintptr_t rva = 0xE050040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagID"; using Fn = Fn_get_TagID; };
    ::System::UInt32 get_TagID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_TAGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_TAGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quantity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quantity { static constexpr ::std::uintptr_t rva = 0xE050090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quantity"; using Fn = Fn_get_Quantity; };
    ::System::Int32 get_Quantity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_QUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_QUANTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xE04F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE0500E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagSourceType = ::RPG::GameCore::DrinkMakerTagSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagSourceType { static constexpr ::std::uintptr_t rva = 0xE050140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagSourceType"; using Fn = Fn_get_TagSourceType; };
    ::RPG::GameCore::DrinkMakerTagSourceType get_TagSourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_TAGSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerTagSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_TAGSOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuantifyType = ::RPG::GameCore::DrinkMakerQuantifyTagType (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuantifyType { static constexpr ::std::uintptr_t rva = 0xE050190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuantifyType"; using Fn = Fn_get_QuantifyType; };
    ::RPG::GameCore::DrinkMakerQuantifyTagType get_QuantifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_QUANTIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerQuantifyTagType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_QUANTIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuantifyType = ::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*);
    struct Hook_set_QuantifyType { static constexpr ::std::uintptr_t rva = 0xE0501A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuantifyType"; using Fn = Fn_set_QuantifyType; };
    ::System::Void set_QuantifyType(::RPG::GameCore::DrinkMakerQuantifyTagType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_SET_QUANTIFYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DrinkMakerQuantifyTagType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_SET_QUANTIFYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMixTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMixTag { static constexpr ::std::uintptr_t rva = 0xE04FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMixTag"; using Fn = Fn_get_IsMixTag; };
    ::System::Boolean get_IsMixTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_ISMIXTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_ISMIXTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IncludeTagIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncludeTagIDs { static constexpr ::std::uintptr_t rva = 0xE0501B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncludeTagIDs"; using Fn = Fn_get_IncludeTagIDs; };
    ::Il2CppList<::System::UInt32>* get_IncludeTagIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_INCLUDETAGIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_INCLUDETAGIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagName { static constexpr ::std::uintptr_t rva = 0xE04FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagName"; using Fn = Fn_get_TagName; };
    ::RPG::Client::TextID get_TagName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_TAGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_TAGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE050230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCheersIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCheersIconPath { static constexpr ::std::uintptr_t rva = 0xE0503E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCheersIconPath"; using Fn = Fn_GetCheersIconPath; };
    ::System::String* GetCheersIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERTAG_GETCHEERSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERTAG_GETCHEERSICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerTag) == 0x30, "DrinkMakerTag size mismatch");
static_assert(offsetof(DrinkMakerTag, m_Row) == 0x10, "DrinkMakerTag.m_Row offset mismatch");
static_assert(offsetof(DrinkMakerTag, m_QuantifyTagRow) == 0x18, "DrinkMakerTag.m_QuantifyTagRow offset mismatch");
static_assert(offsetof(DrinkMakerTag, m_MixTagRow) == 0x20, "DrinkMakerTag.m_MixTagRow offset mismatch");
static_assert(offsetof(DrinkMakerTag, m_QuantifyType_k_u_BackingField) == 0x28, "DrinkMakerTag.m_QuantifyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
