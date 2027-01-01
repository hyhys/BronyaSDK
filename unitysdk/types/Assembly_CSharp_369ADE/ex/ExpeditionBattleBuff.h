#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A5A50)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_ID_OFFSET UNITYSDK_OFFSET(0xE1A5930)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_ID_OFFSET UNITYSDK_OFFSET(0xE1A5940)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xE1A5950)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xE1A5960)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFRANK_OFFSET UNITYSDK_OFFSET(0xE1A5970)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFRANK_OFFSET UNITYSDK_OFFSET(0xE1A5980)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFRANKDESC_OFFSET UNITYSDK_OFFSET(0xE1A5990)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFRANKDESC_OFFSET UNITYSDK_OFFSET(0xE1A59A0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xE1A59B0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xE1A59C0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xE1A59D0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xE1A59E0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFICON_OFFSET UNITYSDK_OFFSET(0xE1A59F0)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFICON_OFFSET UNITYSDK_OFFSET(0xE1A5A00)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFPARAMS_OFFSET UNITYSDK_OFFSET(0xE1A5A10)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFPARAMS_OFFSET UNITYSDK_OFFSET(0xE1A5A20)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFDATAISPERCENT_OFFSET UNITYSDK_OFFSET(0xE1A5A30)
#define RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFDATAISPERCENT_OFFSET UNITYSDK_OFFSET(0xE1A5A40)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66465u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffParams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuffIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffRank_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BuffDataIsPercent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MazeBuffID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_BuffRankDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BuffDesc_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BuffName_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A5A50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE1A5930u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE1A5940u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xE1A5950u;
    static constexpr ::std::uintptr_t kRva_set_MazeBuffID = 0xE1A5960u;
    static constexpr ::std::uintptr_t kRva_get_BuffRank = 0xE1A5970u;
    static constexpr ::std::uintptr_t kRva_set_BuffRank = 0xE1A5980u;
    static constexpr ::std::uintptr_t kRva_get_BuffRankDesc = 0xE1A5990u;
    static constexpr ::std::uintptr_t kRva_set_BuffRankDesc = 0xE1A59A0u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xE1A59B0u;
    static constexpr ::std::uintptr_t kRva_set_BuffDesc = 0xE1A59C0u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xE1A59D0u;
    static constexpr ::std::uintptr_t kRva_set_BuffName = 0xE1A59E0u;
    static constexpr ::std::uintptr_t kRva_get_BuffIcon = 0xE1A59F0u;
    static constexpr ::std::uintptr_t kRva_set_BuffIcon = 0xE1A5A00u;
    static constexpr ::std::uintptr_t kRva_get_BuffParams = 0xE1A5A10u;
    static constexpr ::std::uintptr_t kRva_set_BuffParams = 0xE1A5A20u;
    static constexpr ::std::uintptr_t kRva_get_BuffDataIsPercent = 0xE1A5A30u;
    static constexpr ::std::uintptr_t kRva_set_BuffDataIsPercent = 0xE1A5A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleBuff_TypeDefinitionIndex = 66465u;
#pragma pack(push, 1)
class ExpeditionBattleBuff : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_BuffParams_k_u_BackingField; // 0x10
    ::System::String* m_BuffIcon_k_u_BackingField; // 0x18
    ::System::UInt64 m_BuffRank_k_u_BackingField; // 0x20
    ::System::Boolean m_BuffDataIsPercent_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 m_MazeBuffID_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_BuffRankDesc_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID m_BuffDesc_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_BuffName_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE1A5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE1A5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xE1A5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MazeBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xE1A5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MazeBuffID"; using Fn = Fn_set_MazeBuffID; };
    ::System::Void set_MazeBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_MAZEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_MAZEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffRank = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRank { static constexpr ::std::uintptr_t rva = 0xE1A5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRank"; using Fn = Fn_get_BuffRank; };
    ::System::UInt64 get_BuffRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffRank = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_BuffRank { static constexpr ::std::uintptr_t rva = 0xE1A5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffRank"; using Fn = Fn_set_BuffRank; };
    ::System::Void set_BuffRank(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffRankDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRankDesc { static constexpr ::std::uintptr_t rva = 0xE1A5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRankDesc"; using Fn = Fn_get_BuffRankDesc; };
    ::RPG::Client::TextID get_BuffRankDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFRANKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFRANKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffRankDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BuffRankDesc { static constexpr ::std::uintptr_t rva = 0xE1A59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffRankDesc"; using Fn = Fn_set_BuffRankDesc; };
    ::System::Void set_BuffRankDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFRANKDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFRANKDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xE1A59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::RPG::Client::TextID get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BuffDesc { static constexpr ::std::uintptr_t rva = 0xE1A59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffDesc"; using Fn = Fn_set_BuffDesc; };
    ::System::Void set_BuffDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xE1A59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::RPG::Client::TextID get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BuffName { static constexpr ::std::uintptr_t rva = 0xE1A59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffName"; using Fn = Fn_set_BuffName; };
    ::System::Void set_BuffName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIcon { static constexpr ::std::uintptr_t rva = 0xE1A59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffIcon"; using Fn = Fn_get_BuffIcon; };
    ::System::String* get_BuffIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BuffIcon { static constexpr ::std::uintptr_t rva = 0xE1A5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffIcon"; using Fn = Fn_set_BuffIcon; };
    ::System::Void set_BuffIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffParams { static constexpr ::std::uintptr_t rva = 0xE1A5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffParams"; using Fn = Fn_get_BuffParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_BuffParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffParams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_BuffParams { static constexpr ::std::uintptr_t rva = 0xE1A5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffParams"; using Fn = Fn_set_BuffParams; };
    ::System::Void set_BuffParams(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffDataIsPercent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDataIsPercent { static constexpr ::std::uintptr_t rva = 0xE1A5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDataIsPercent"; using Fn = Fn_get_BuffDataIsPercent; };
    ::System::Boolean get_BuffDataIsPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFDATAISPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_GET_BUFFDATAISPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffDataIsPercent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BuffDataIsPercent { static constexpr ::std::uintptr_t rva = 0xE1A5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffDataIsPercent"; using Fn = Fn_set_BuffDataIsPercent; };
    ::System::Void set_BuffDataIsPercent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFDATAISPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEBUFF_SET_BUFFDATAISPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleBuff) == 0x68, "ExpeditionBattleBuff size mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_BuffParams_k_u_BackingField) == 0x10, "ExpeditionBattleBuff.m_BuffParams_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_BuffIcon_k_u_BackingField) == 0x18, "ExpeditionBattleBuff.m_BuffIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_BuffRank_k_u_BackingField) == 0x20, "ExpeditionBattleBuff.m_BuffRank_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_BuffDataIsPercent_k_u_BackingField) == 0x28, "ExpeditionBattleBuff.m_BuffDataIsPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_MazeBuffID_k_u_BackingField) == 0x2C, "ExpeditionBattleBuff.m_MazeBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_BuffRankDesc_k_u_BackingField) == 0x30, "ExpeditionBattleBuff.m_BuffRankDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_ID_k_u_BackingField) == 0x40, "ExpeditionBattleBuff.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_BuffDesc_k_u_BackingField) == 0x48, "ExpeditionBattleBuff.m_BuffDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleBuff, m_BuffName_k_u_BackingField) == 0x58, "ExpeditionBattleBuff.m_BuffName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
