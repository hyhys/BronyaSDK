#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ALLEYUTILS_SHOWALLEYMAINENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xD8C51F0)
#define RPG_CLIENT_ALLEYUTILS_ISEXISTINGURGENTEVENTMISSION_OFFSET UNITYSDK_OFFSET(0xD8C5350)
#define RPG_CLIENT_ALLEYUTILS_GETALLEYGOODANCHORCOUNTBYGOODID_OFFSET UNITYSDK_OFFSET(0xD8C5560)
#define RPG_CLIENT_ALLEYUTILS_GETALLEYGOODTYPEBYGOODID_OFFSET UNITYSDK_OFFSET(0xD8C56A0)

namespace RPG::Client {
namespace offsets {
struct AlleyUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64861u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowAlleyMainEntrancePage = 0xD8C51F0u;
    static constexpr ::std::uintptr_t kRva_IsExistingUrgentEventMission = 0xD8C5350u;
    static constexpr ::std::uintptr_t kRva_GetAlleyGoodAnchorCountByGoodID = 0xD8C5560u;
    static constexpr ::std::uintptr_t kRva_GetAlleyGoodTypeByGoodID = 0xD8C56A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyUtils_TypeDefinitionIndex = 64861u;
#pragma pack(push, 1)
class AlleyUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::AlleyUtils__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowAlleyMainEntrancePage = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowAlleyMainEntrancePage { static constexpr ::std::uintptr_t rva = 0xD8C51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAlleyMainEntrancePage"; using Fn = Fn_ShowAlleyMainEntrancePage; };
    static ::System::Void ShowAlleyMainEntrancePage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYUTILS_SHOWALLEYMAINENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYUTILS_SHOWALLEYMAINENTRANCEPAGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsExistingUrgentEventMission = ::System::Boolean (*)(::Il2CppList<::RPG::Client::AlleyEventInfo>*, ::RPG::GameCore::EventTypeEnum, const ::MethodInfo*);
    struct Hook_IsExistingUrgentEventMission { static constexpr ::std::uintptr_t rva = 0xD8C5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExistingUrgentEventMission"; using Fn = Fn_IsExistingUrgentEventMission; };
    static ::System::Boolean IsExistingUrgentEventMission(::Il2CppList<::RPG::Client::AlleyEventInfo>* a1, ::RPG::GameCore::EventTypeEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYUTILS_ISEXISTINGURGENTEVENTMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::Client::AlleyEventInfo>*, ::RPG::GameCore::EventTypeEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYUTILS_ISEXISTINGURGENTEVENTMISSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAlleyGoodAnchorCountByGoodID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyGoodAnchorCountByGoodID { static constexpr ::std::uintptr_t rva = 0xD8C5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyGoodAnchorCountByGoodID"; using Fn = Fn_GetAlleyGoodAnchorCountByGoodID; };
    static ::System::UInt32 GetAlleyGoodAnchorCountByGoodID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYUTILS_GETALLEYGOODANCHORCOUNTBYGOODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYUTILS_GETALLEYGOODANCHORCOUNTBYGOODID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAlleyGoodTypeByGoodID = ::RPG::GameCore::AlleyPackGoodsTypeEnum (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAlleyGoodTypeByGoodID { static constexpr ::std::uintptr_t rva = 0xD8C56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyGoodTypeByGoodID"; using Fn = Fn_GetAlleyGoodTypeByGoodID; };
    static ::RPG::GameCore::AlleyPackGoodsTypeEnum GetAlleyGoodTypeByGoodID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYUTILS_GETALLEYGOODTYPEBYGOODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackGoodsTypeEnum (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYUTILS_GETALLEYGOODTYPEBYGOODID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyUtils) == 0x10, "AlleyUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
