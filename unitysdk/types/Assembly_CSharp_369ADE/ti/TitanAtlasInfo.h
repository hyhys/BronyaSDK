#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TITANATLASINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7116F0)
#define RPG_CLIENT_TITANATLASINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF711690)
#define RPG_CLIENT_TITANATLASINFO_SETPOOL_OFFSET UNITYSDK_OFFSET(0xF711700)
#define RPG_CLIENT_TITANATLASINFO_SETBASEID_OFFSET UNITYSDK_OFFSET(0xF711750)
#define RPG_CLIENT_TITANATLASINFO_GETRANDOMVOICE_OFFSET UNITYSDK_OFFSET(0xF7117A0)
#define RPG_CLIENT_TITANATLASINFO_NEEDSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xF711290)
#define RPG_CLIENT_TITANATLASINFO_NEEDPLAYUNLOCKANIM_OFFSET UNITYSDK_OFFSET(0xF711950)
#define RPG_CLIENT_TITANATLASINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xF711B40)
#define RPG_CLIENT_TITANATLASINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0xF711B50)
#define RPG_CLIENT_TITANATLASINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF711B60)
#define RPG_CLIENT_TITANATLASINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF711BC0)
#define RPG_CLIENT_TITANATLASINFO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF711C80)
#define RPG_CLIENT_TITANATLASINFO_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF711D40)
#define RPG_CLIENT_TITANATLASINFO_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF711090)
#define RPG_CLIENT_TITANATLASINFO_GET_BASEID_OFFSET UNITYSDK_OFFSET(0xF711DE0)
#define RPG_CLIENT_TITANATLASINFO_SET_BASEID_OFFSET UNITYSDK_OFFSET(0xF711DF0)
#define RPG_CLIENT_TITANATLASINFO_GET_ISBASETITAN_OFFSET UNITYSDK_OFFSET(0xF710EB0)
#define RPG_CLIENT_TITANATLASINFO_GET_HASSEEN_OFFSET UNITYSDK_OFFSET(0xF7119F0)
#define RPG_CLIENT_TITANATLASINFO_SET_HASSEEN_OFFSET UNITYSDK_OFFSET(0xF711E00)
#define RPG_CLIENT_TITANATLASINFO_GET_SHOWNREDDOT_OFFSET UNITYSDK_OFFSET(0xF711800)
#define RPG_CLIENT_TITANATLASINFO_SET_SHOWNREDDOT_OFFSET UNITYSDK_OFFSET(0xF711FA0)

namespace RPG::Client {
namespace offsets {
struct TitanAtlasInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71291u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pool = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BaseID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7116F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF711690u;
    static constexpr ::std::uintptr_t kRva_SetPool = 0xF711700u;
    static constexpr ::std::uintptr_t kRva_SetBaseID = 0xF711750u;
    static constexpr ::std::uintptr_t kRva_GetRandomVoice = 0xF7117A0u;
    static constexpr ::std::uintptr_t kRva_NeedShowRedDot = 0xF711290u;
    static constexpr ::std::uintptr_t kRva_NeedPlayUnlockAnim = 0xF711950u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF711B40u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF711B50u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF711B60u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF711BC0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF711C80u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xF711D40u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF711090u;
    static constexpr ::std::uintptr_t kRva_get_BaseID = 0xF711DE0u;
    static constexpr ::std::uintptr_t kRva_set_BaseID = 0xF711DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsBaseTitan = 0xF710EB0u;
    static constexpr ::std::uintptr_t kRva_get_HasSeen = 0xF7119F0u;
    static constexpr ::std::uintptr_t kRva_set_HasSeen = 0xF711E00u;
    static constexpr ::std::uintptr_t kRva_get_ShownRedDot = 0xF711800u;
    static constexpr ::std::uintptr_t kRva_set_ShownRedDot = 0xF711FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasInfo_TypeDefinitionIndex = 71291u;
#pragma pack(push, 1)
class TitanAtlasInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TitanAtlasVoicePool* m_Pool; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::System::UInt32 m_BaseID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7116F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TitanAtlasInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF711690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TitanAtlasInfo* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TitanAtlasInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPool = ::System::Void (*)(void*, ::RPG::Client::TitanAtlasVoicePool*, const ::MethodInfo*);
    struct Hook_SetPool { static constexpr ::std::uintptr_t rva = 0xF711700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPool"; using Fn = Fn_SetPool; };
    ::System::Void SetPool(::RPG::Client::TitanAtlasVoicePool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_SETPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TitanAtlasVoicePool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_SETPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBaseID { static constexpr ::std::uintptr_t rva = 0xF711750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseID"; using Fn = Fn_SetBaseID; };
    ::System::Void SetBaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_SETBASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_SETBASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRandomVoice = ::RPG::Client::TitanAtlasVoiceInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRandomVoice { static constexpr ::std::uintptr_t rva = 0xF7117A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomVoice"; using Fn = Fn_GetRandomVoice; };
    ::RPG::Client::TitanAtlasVoiceInfo* GetRandomVoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GETRANDOMVOICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TitanAtlasVoiceInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GETRANDOMVOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedShowRedDot { static constexpr ::std::uintptr_t rva = 0xF711290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowRedDot"; using Fn = Fn_NeedShowRedDot; };
    ::System::Boolean NeedShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_NEEDSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_NEEDSHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedPlayUnlockAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedPlayUnlockAnim { static constexpr ::std::uintptr_t rva = 0xF711950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedPlayUnlockAnim"; using Fn = Fn_NeedPlayUnlockAnim; };
    ::System::Boolean NeedPlayUnlockAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_NEEDPLAYUNLOCKANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_NEEDPLAYUNLOCKANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF711B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF711B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TitanAtlasRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF711B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TitanAtlasRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TitanAtlasRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF711BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF711C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xF711D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF711090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseID { static constexpr ::std::uintptr_t rva = 0xF711DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseID"; using Fn = Fn_get_BaseID; };
    ::System::UInt32 get_BaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_BASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_BASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BaseID { static constexpr ::std::uintptr_t rva = 0xF711DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseID"; using Fn = Fn_set_BaseID; };
    ::System::Void set_BaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_SET_BASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_SET_BASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBaseTitan = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBaseTitan { static constexpr ::std::uintptr_t rva = 0xF710EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBaseTitan"; using Fn = Fn_get_IsBaseTitan; };
    ::System::Boolean get_IsBaseTitan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_ISBASETITAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_ISBASETITAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSeen { static constexpr ::std::uintptr_t rva = 0xF7119F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSeen"; using Fn = Fn_get_HasSeen; };
    ::System::Boolean get_HasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_HASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_HASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasSeen { static constexpr ::std::uintptr_t rva = 0xF711E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSeen"; using Fn = Fn_set_HasSeen; };
    ::System::Void set_HasSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_SET_HASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_SET_HASSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShownRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShownRedDot { static constexpr ::std::uintptr_t rva = 0xF711800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShownRedDot"; using Fn = Fn_get_ShownRedDot; };
    ::System::Boolean get_ShownRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_GET_SHOWNREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_GET_SHOWNREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShownRedDot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShownRedDot { static constexpr ::std::uintptr_t rva = 0xF711FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShownRedDot"; using Fn = Fn_set_ShownRedDot; };
    ::System::Void set_ShownRedDot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASINFO_SET_SHOWNREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASINFO_SET_SHOWNREDDOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasInfo) == 0x20, "TitanAtlasInfo size mismatch");
static_assert(offsetof(TitanAtlasInfo, m_Pool) == 0x10, "TitanAtlasInfo.m_Pool offset mismatch");
static_assert(offsetof(TitanAtlasInfo, m_ID_k_u_BackingField) == 0x18, "TitanAtlasInfo.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(TitanAtlasInfo, m_BaseID_k_u_BackingField) == 0x1C, "TitanAtlasInfo.m_BaseID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
