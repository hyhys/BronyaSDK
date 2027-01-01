#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERSONALIZECARDDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB9490)
#define RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETPERSONALIZECARDDATALIST_OFFSET UNITYSDK_OFFSET(0xEEB8BE0)
#define RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETPERSONALIZECARDDATA_OFFSET UNITYSDK_OFFSET(0xEEB9100)
#define RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETCURRENTEQUIPPEDCARDDATA_OFFSET UNITYSDK_OFFSET(0xEEB9190)
#define RPG_CLIENT_PERSONALIZECARDDATAMANAGER_ISDEFAULTCARDID_OFFSET UNITYSDK_OFFSET(0xEEB9320)
#define RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GET_DEFAULTEQUIPPEDCARDID_OFFSET UNITYSDK_OFFSET(0xEEB9380)
#define RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GET_EQUIPPEDCARDID_OFFSET UNITYSDK_OFFSET(0xEEB9250)

namespace RPG::Client {
namespace offsets {
struct PersonalizeCardDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69576u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB9490u;
    static constexpr ::std::uintptr_t kRva_GetPersonalizeCardDataList = 0xEEB8BE0u;
    static constexpr ::std::uintptr_t kRva_GetPersonalizeCardData = 0xEEB9100u;
    static constexpr ::std::uintptr_t kRva_GetCurrentEquippedCardData = 0xEEB9190u;
    static constexpr ::std::uintptr_t kRva_IsDefaultCardID = 0xEEB9320u;
    static constexpr ::std::uintptr_t kRva_get_u_DefaultEquippedCardID = 0xEEB9380u;
    static constexpr ::std::uintptr_t kRva_get_EquippedCardID = 0xEEB9250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PersonalizeCardDataManager_TypeDefinitionIndex = 69576u;
#pragma pack(push, 1)
class PersonalizeCardDataManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPersonalizeCardDataList = ::Il2CppList<::RPG::Client::PersonalizeCardData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPersonalizeCardDataList { static constexpr ::std::uintptr_t rva = 0xEEB8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPersonalizeCardDataList"; using Fn = Fn_GetPersonalizeCardDataList; };
    ::Il2CppList<::RPG::Client::PersonalizeCardData*>* GetPersonalizeCardDataList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETPERSONALIZECARDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PersonalizeCardData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETPERSONALIZECARDDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPersonalizeCardData = ::RPG::Client::PersonalizeCardData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPersonalizeCardData { static constexpr ::std::uintptr_t rva = 0xEEB9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPersonalizeCardData"; using Fn = Fn_GetPersonalizeCardData; };
    ::RPG::Client::PersonalizeCardData* GetPersonalizeCardData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETPERSONALIZECARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PersonalizeCardData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETPERSONALIZECARDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentEquippedCardData = ::RPG::Client::PersonalizeCardData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentEquippedCardData { static constexpr ::std::uintptr_t rva = 0xEEB9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentEquippedCardData"; using Fn = Fn_GetCurrentEquippedCardData; };
    ::RPG::Client::PersonalizeCardData* GetCurrentEquippedCardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETCURRENTEQUIPPEDCARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PersonalizeCardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GETCURRENTEQUIPPEDCARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDefaultCardID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDefaultCardID { static constexpr ::std::uintptr_t rva = 0xEEB9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefaultCardID"; using Fn = Fn_IsDefaultCardID; };
    ::System::Boolean IsDefaultCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATAMANAGER_ISDEFAULTCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATAMANAGER_ISDEFAULTCARDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_DefaultEquippedCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DefaultEquippedCardID { static constexpr ::std::uintptr_t rva = 0xEEB9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DefaultEquippedCardID"; using Fn = Fn_get_u_DefaultEquippedCardID; };
    ::System::UInt32 get_u_DefaultEquippedCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GET_DEFAULTEQUIPPEDCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GET_DEFAULTEQUIPPEDCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquippedCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedCardID { static constexpr ::std::uintptr_t rva = 0xEEB9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedCardID"; using Fn = Fn_get_EquippedCardID; };
    ::System::UInt32 get_EquippedCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GET_EQUIPPEDCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERSONALIZECARDDATAMANAGER_GET_EQUIPPEDCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PersonalizeCardDataManager) == 0x10, "PersonalizeCardDataManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
