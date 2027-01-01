#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESGACHARESULTDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA56F0)
#define RPG_CLIENT_PLANETFESGACHARESULTDATA_U_U_C_U_DISPLAYCLASS5_0_SYNCITEMLIST_B_0_OFFSET UNITYSDK_OFFSET(0xEFA5BA0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA56F0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncItemList_b_u_0 = 0xEFA5BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 69726u;
#pragma pack(push, 1)
class PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesGachaResultItemData* itemData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncItemList_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesGachaResultItemData*, const ::MethodInfo*);
    struct Hook_u_u_SyncItemList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEFA5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncItemList>b__0"; using Fn = Fn_u_u_SyncItemList_b_u_0; };
    ::System::Boolean u_u_SyncItemList_b_u_0(::RPG::Client::PlanetFesGachaResultItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHARESULTDATA_U_U_C_U_DISPLAYCLASS5_0_SYNCITEMLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesGachaResultItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHARESULTDATA_U_U_C_U_DISPLAYCLASS5_0_SYNCITEMLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0) == 0x18, "PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0, itemData) == 0x10, "PlanetFesGachaResultData__u_u_c_u_DisplayClass5_0.itemData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
