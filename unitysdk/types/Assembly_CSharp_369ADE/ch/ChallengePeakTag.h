#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEPEAKTAG_CTOR_OFFSET UNITYSDK_OFFSET(0xDC52150)
#define RPG_CLIENT_CHALLENGEPEAKTAG_GET_ID_OFFSET UNITYSDK_OFFSET(0xDC51E80)
#define RPG_CLIENT_CHALLENGEPEAKTAG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDC51ED0)
#define RPG_CLIENT_CHALLENGEPEAKTAG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDC51F40)
#define RPG_CLIENT_CHALLENGEPEAKTAG_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xDC52000)
#define RPG_CLIENT_CHALLENGEPEAKTAG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDC520C0)
#define RPG_CLIENT_CHALLENGEPEAKTAG_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xDC52110)
#define RPG_CLIENT_CHALLENGEPEAKTAG_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xDC52120)
#define RPG_CLIENT_CHALLENGEPEAKTAG_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDC52130)
#define RPG_CLIENT_CHALLENGEPEAKTAG_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDC52140)
#define RPG_CLIENT_CHALLENGEPEAKTAG_CREATE_OFFSET UNITYSDK_OFFSET(0xDC3B4A0)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_IsSpecial_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC52150u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDC51E80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDC51ED0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDC51F40u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xDC52000u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDC520C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xDC52110u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecial = 0xDC52120u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xDC52130u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xDC52140u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC3B4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakTag_TypeDefinitionIndex = 65783u;
#pragma pack(push, 1)
class ChallengePeakTag : public ::Il2CppObject {
public:
    ::RPG::GameCore::MazeBuffRow* m_Meta; // 0x10
    ::System::Boolean m_IsSpecial_k_u_BackingField; // 0x18
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC52150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MazeBuffRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDC51E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDC51ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDC51F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xDC52000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDC520C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xDC52110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecial { static constexpr ::std::uintptr_t rva = 0xDC52120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecial"; using Fn = Fn_set_IsSpecial; };
    ::System::Void set_IsSpecial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_SET_ISSPECIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_SET_ISSPECIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xDC52130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xDC52140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengePeakTag* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC3B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengePeakTag* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTAG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakTag* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTAG_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakTag) == 0x20, "ChallengePeakTag size mismatch");
static_assert(offsetof(ChallengePeakTag, m_Meta) == 0x10, "ChallengePeakTag.m_Meta offset mismatch");
static_assert(offsetof(ChallengePeakTag, m_IsSpecial_k_u_BackingField) == 0x18, "ChallengePeakTag.m_IsSpecial_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengePeakTag, m_IsNew_k_u_BackingField) == 0x19, "ChallengePeakTag.m_IsNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
