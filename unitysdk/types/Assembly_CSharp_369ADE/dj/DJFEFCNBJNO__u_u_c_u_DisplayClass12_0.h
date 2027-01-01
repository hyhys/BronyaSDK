#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJFEFCNBJNO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1101CD40)
#define DJFEFCNBJNO_U_U_C_U_DISPLAYCLASS12_0_SYNCRECORDBYMAPINFO_B_0_OFFSET UNITYSDK_OFFSET(0x1101EDC0)

namespace offsets {
struct DJFEFCNBJNO__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66561u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_routeInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1101CD40u;
    static constexpr ::std::uintptr_t kRva_m_SyncRecordByMapInfo_b_u_0 = 0x1101EDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJFEFCNBJNO__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 66561u;
#pragma pack(push, 1)
class DJFEFCNBJNO__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::BFMENAAGPDN* routeInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1101CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncRecordByMapInfo_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*);
    struct Hook_m_SyncRecordByMapInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1101EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncRecordByMapInfo>b__0"; using Fn = Fn_m_SyncRecordByMapInfo_b_u_0; };
    ::System::Boolean m_SyncRecordByMapInfo_b_u_0(::RPG::Client::ExpeditionBattleRoute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJFEFCNBJNO_U_U_C_U_DISPLAYCLASS12_0_SYNCRECORDBYMAPINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJFEFCNBJNO_U_U_C_U_DISPLAYCLASS12_0_SYNCRECORDBYMAPINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJFEFCNBJNO__u_u_c_u_DisplayClass12_0) == 0x18, "DJFEFCNBJNO__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(DJFEFCNBJNO__u_u_c_u_DisplayClass12_0, routeInfo) == 0x10, "DJFEFCNBJNO__u_u_c_u_DisplayClass12_0.routeInfo offset mismatch");
UNITYSDK_DIAG_POP
