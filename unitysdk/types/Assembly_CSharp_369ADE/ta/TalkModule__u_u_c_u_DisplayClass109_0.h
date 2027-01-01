#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TALKMODULE_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF649580)
#define RPG_CLIENT_TALKMODULE_U_U_C_U_DISPLAYCLASS109_0_GETCURRENTSKIPDEFAULTOPTIONINDEX_B_0_OFFSET UNITYSDK_OFFSET(0xF64D880)

namespace RPG::Client {
namespace offsets {
struct TalkModule__u_u_c_u_DisplayClass109_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71184u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sortOptionIconType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF649580u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentSkipDefaultOptionIndex_b_u_0 = 0xF64D880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkModule__u_u_c_u_DisplayClass109_0_TypeDefinitionIndex = 71184u;
#pragma pack(push, 1)
class TalkModule__u_u_c_u_DisplayClass109_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* sortOptionIconType; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF649580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentSkipDefaultOptionIndex_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::TalkOptionData*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*);
    struct Hook_m_GetCurrentSkipDefaultOptionIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF64D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurrentSkipDefaultOptionIndex>b__0"; using Fn = Fn_m_GetCurrentSkipDefaultOptionIndex_b_u_0; };
    ::System::Int32 m_GetCurrentSkipDefaultOptionIndex_b_u_0(::RPG::Client::TalkOptionData* a1, ::RPG::Client::TalkOptionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_U_U_C_U_DISPLAYCLASS109_0_GETCURRENTSKIPDEFAULTOPTIONINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TalkOptionData*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_U_U_C_U_DISPLAYCLASS109_0_GETCURRENTSKIPDEFAULTOPTIONINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkModule__u_u_c_u_DisplayClass109_0) == 0x18, "TalkModule__u_u_c_u_DisplayClass109_0 size mismatch");
static_assert(offsetof(TalkModule__u_u_c_u_DisplayClass109_0, sortOptionIconType) == 0x10, "TalkModule__u_u_c_u_DisplayClass109_0.sortOptionIconType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
