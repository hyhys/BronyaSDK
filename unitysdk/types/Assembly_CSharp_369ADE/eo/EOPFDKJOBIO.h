#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EOPFDKJOBIO_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB55E0)
#define EOPFDKJOBIO_GET_ID_OFFSET UNITYSDK_OFFSET(0x16FB56E0)
#define EOPFDKJOBIO_GET_SERVANTCARDOWNERTYPE_OFFSET UNITYSDK_OFFSET(0x16FB56F0)
#define EOPFDKJOBIO_SET_SERVANTCARDOWNERTYPE_OFFSET UNITYSDK_OFFSET(0x16FB5700)
#define EOPFDKJOBIO_GET_DESC_OFFSET UNITYSDK_OFFSET(0x16FB5710)
#define EOPFDKJOBIO_SET_DESC_OFFSET UNITYSDK_OFFSET(0x16FB5720)
#define EOPFDKJOBIO_GET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0x16FB5730)
#define EOPFDKJOBIO_SET_OWNERSNAME_OFFSET UNITYSDK_OFFSET(0x16FB5740)
#define EOPFDKJOBIO_GET_MIDDLEDESC_OFFSET UNITYSDK_OFFSET(0x16FB5750)
#define EOPFDKJOBIO_SET_MIDDLEDESC_OFFSET UNITYSDK_OFFSET(0x16FB5760)
#define EOPFDKJOBIO_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x16FB5770)
#define EOPFDKJOBIO_SET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x16FB5780)
#define EOPFDKJOBIO_GET_MASTERCARDIDS_OFFSET UNITYSDK_OFFSET(0x16FB5790)
#define EOPFDKJOBIO_GET_SERVANTCARDIDS_OFFSET UNITYSDK_OFFSET(0x16FB57A0)
#define EOPFDKJOBIO_GET_NEUTRALCARDIDS_OFFSET UNITYSDK_OFFSET(0x16FB57B0)
#define EOPFDKJOBIO_GDPOEBPJGED_OFFSET UNITYSDK_OFFSET(0x16FB57C0)

namespace offsets {
struct EOPFDKJOBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85788u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServantCardIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MasterCardIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NeutralCardIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MiddleDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ServantCardOwnerType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_GuideID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_OwnersName_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB55E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x16FB56E0u;
    static constexpr ::std::uintptr_t kRva_get_ServantCardOwnerType = 0x16FB56F0u;
    static constexpr ::std::uintptr_t kRva_set_ServantCardOwnerType = 0x16FB5700u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0x16FB5710u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0x16FB5720u;
    static constexpr ::std::uintptr_t kRva_get_OwnersName = 0x16FB5730u;
    static constexpr ::std::uintptr_t kRva_set_OwnersName = 0x16FB5740u;
    static constexpr ::std::uintptr_t kRva_get_MiddleDesc = 0x16FB5750u;
    static constexpr ::std::uintptr_t kRva_set_MiddleDesc = 0x16FB5760u;
    static constexpr ::std::uintptr_t kRva_get_GuideID = 0x16FB5770u;
    static constexpr ::std::uintptr_t kRva_set_GuideID = 0x16FB5780u;
    static constexpr ::std::uintptr_t kRva_get_MasterCardIDs = 0x16FB5790u;
    static constexpr ::std::uintptr_t kRva_get_ServantCardIDs = 0x16FB57A0u;
    static constexpr ::std::uintptr_t kRva_get_NeutralCardIDs = 0x16FB57B0u;
    static constexpr ::std::uintptr_t kRva_GDPOEBPJGED = 0x16FB57C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOPFDKJOBIO_TypeDefinitionIndex = 85788u;
#pragma pack(push, 1)
class EOPFDKJOBIO : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ServantCardIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_MasterCardIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_NeutralCardIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_MiddleDesc_k_u_BackingField; // 0x30
    ::RPG::GameCore::FateRinHouguOwnerType m_ServantCardOwnerType_k_u_BackingField; // 0x40
    ::System::UInt32 m_GuideID_k_u_BackingField; // 0x44
    ::RPG::Client::TextID m_OwnersName_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x16FB56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantCardOwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantCardOwnerType { static constexpr ::std::uintptr_t rva = 0x16FB56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantCardOwnerType"; using Fn = Fn_get_ServantCardOwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType get_ServantCardOwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_SERVANTCARDOWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_SERVANTCARDOWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantCardOwnerType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_ServantCardOwnerType { static constexpr ::std::uintptr_t rva = 0x16FB5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantCardOwnerType"; using Fn = Fn_set_ServantCardOwnerType; };
    ::System::Void set_ServantCardOwnerType(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_SET_SERVANTCARDOWNERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_SET_SERVANTCARDOWNERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0x16FB5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0x16FB5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnersName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnersName { static constexpr ::std::uintptr_t rva = 0x16FB5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnersName"; using Fn = Fn_get_OwnersName; };
    ::RPG::Client::TextID get_OwnersName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_OWNERSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_OWNERSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnersName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_OwnersName { static constexpr ::std::uintptr_t rva = 0x16FB5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnersName"; using Fn = Fn_set_OwnersName; };
    ::System::Void set_OwnersName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_SET_OWNERSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_SET_OWNERSNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiddleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiddleDesc { static constexpr ::std::uintptr_t rva = 0x16FB5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiddleDesc"; using Fn = Fn_get_MiddleDesc; };
    ::RPG::Client::TextID get_MiddleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_MIDDLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_MIDDLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiddleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MiddleDesc { static constexpr ::std::uintptr_t rva = 0x16FB5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiddleDesc"; using Fn = Fn_set_MiddleDesc; };
    ::System::Void set_MiddleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_SET_MIDDLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_SET_MIDDLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideID { static constexpr ::std::uintptr_t rva = 0x16FB5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideID"; using Fn = Fn_get_GuideID; };
    ::System::UInt32 get_GuideID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_GUIDEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_GUIDEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GuideID { static constexpr ::std::uintptr_t rva = 0x16FB5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideID"; using Fn = Fn_set_GuideID; };
    ::System::Void set_GuideID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_SET_GUIDEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_SET_GUIDEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterCardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterCardIDs { static constexpr ::std::uintptr_t rva = 0x16FB5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterCardIDs"; using Fn = Fn_get_MasterCardIDs; };
    ::Il2CppList<::System::UInt32>* get_MasterCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_MASTERCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_MASTERCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantCardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantCardIDs { static constexpr ::std::uintptr_t rva = 0x16FB57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantCardIDs"; using Fn = Fn_get_ServantCardIDs; };
    ::Il2CppList<::System::UInt32>* get_ServantCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_SERVANTCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_SERVANTCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeutralCardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeutralCardIDs { static constexpr ::std::uintptr_t rva = 0x16FB57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeutralCardIDs"; using Fn = Fn_get_NeutralCardIDs; };
    ::Il2CppList<::System::UInt32>* get_NeutralCardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GET_NEUTRALCARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GET_NEUTRALCARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDPOEBPJGED = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GDPOEBPJGED { static constexpr ::std::uintptr_t rva = 0x16FB57C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPOEBPJGED"; using Fn = Fn_GDPOEBPJGED; };
    ::Il2CppObject* GDPOEBPJGED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFDKJOBIO_GDPOEBPJGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFDKJOBIO_GDPOEBPJGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOPFDKJOBIO) == 0x68, "EOPFDKJOBIO size mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_ServantCardIDs_k_u_BackingField) == 0x10, "EOPFDKJOBIO.m_ServantCardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_MasterCardIDs_k_u_BackingField) == 0x18, "EOPFDKJOBIO.m_MasterCardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_NeutralCardIDs_k_u_BackingField) == 0x20, "EOPFDKJOBIO.m_NeutralCardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_ID_k_u_BackingField) == 0x28, "EOPFDKJOBIO.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_MiddleDesc_k_u_BackingField) == 0x30, "EOPFDKJOBIO.m_MiddleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_ServantCardOwnerType_k_u_BackingField) == 0x40, "EOPFDKJOBIO.m_ServantCardOwnerType_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_GuideID_k_u_BackingField) == 0x44, "EOPFDKJOBIO.m_GuideID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_OwnersName_k_u_BackingField) == 0x48, "EOPFDKJOBIO.m_OwnersName_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPFDKJOBIO, m_Desc_k_u_BackingField) == 0x58, "EOPFDKJOBIO.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
