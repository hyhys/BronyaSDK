#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB4E80)
#define RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_GET_CATID_OFFSET UNITYSDK_OFFSET(0xDBB4DE0)
#define RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_GET_COSTTICKETCOUNT_OFFSET UNITYSDK_OFFSET(0xDBB4DF0)
#define RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB4E00)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameGuessSelectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65664u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostTicketCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CatID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB4E80u;
    static constexpr ::std::uintptr_t kRva_get_CatID = 0xDBB4DE0u;
    static constexpr ::std::uintptr_t kRva_get_CostTicketCount = 0xDBB4DF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB4E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameGuessSelectData_TypeDefinitionIndex = 65664u;
#pragma pack(push, 1)
class CakeRaceGameGuessSelectData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CostTicketCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_CatID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatID { static constexpr ::std::uintptr_t rva = 0xDBB4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatID"; using Fn = Fn_get_CatID; };
    ::System::UInt32 get_CatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_GET_CATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_GET_CATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostTicketCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTicketCount { static constexpr ::std::uintptr_t rva = 0xDBB4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTicketCount"; using Fn = Fn_get_CostTicketCount; };
    ::System::UInt32 get_CostTicketCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_GET_COSTTICKETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_GET_COSTTICKETCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameGuessSelectData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameGuessSelectData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameGuessSelectData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSSELECTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameGuessSelectData) == 0x18, "CakeRaceGameGuessSelectData size mismatch");
static_assert(offsetof(CakeRaceGameGuessSelectData, m_CostTicketCount_k_u_BackingField) == 0x10, "CakeRaceGameGuessSelectData.m_CostTicketCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameGuessSelectData, m_CatID_k_u_BackingField) == 0x14, "CakeRaceGameGuessSelectData.m_CatID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
