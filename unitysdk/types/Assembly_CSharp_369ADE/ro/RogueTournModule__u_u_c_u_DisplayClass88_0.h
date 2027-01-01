#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF42CC90)
#define RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS88_0_SHOWCOLLECTIONEXHIBITIONPAGEFROMCOLLECTIONBOOTHPROPPROMISED_B_0_OFFSET UNITYSDK_OFFSET(0xF439070)

namespace RPG::Client {
namespace offsets {
struct RogueTournModule__u_u_c_u_DisplayClass88_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70951u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collectionBoothID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF42CC90u;
    static constexpr ::std::uintptr_t kRva_m_ShowCollectionExhibitionPageFromCollectionBoothPropPromised_b_u_0 = 0xF439070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournModule__u_u_c_u_DisplayClass88_0_TypeDefinitionIndex = 70951u;
#pragma pack(push, 1)
class RogueTournModule__u_u_c_u_DisplayClass88_0 : public ::Il2CppObject {
public:
    ::System::UInt32 collectionBoothID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF42CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS88_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCollectionExhibitionPageFromCollectionBoothPropPromised_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowCollectionExhibitionPageFromCollectionBoothPropPromised_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF439070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowCollectionExhibitionPageFromCollectionBoothPropPromised>b__0"; using Fn = Fn_m_ShowCollectionExhibitionPageFromCollectionBoothPropPromised_b_u_0; };
    ::Il2CppObject* m_ShowCollectionExhibitionPageFromCollectionBoothPropPromised_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS88_0_SHOWCOLLECTIONEXHIBITIONPAGEFROMCOLLECTIONBOOTHPROPPROMISED_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_U_U_C_U_DISPLAYCLASS88_0_SHOWCOLLECTIONEXHIBITIONPAGEFROMCOLLECTIONBOOTHPROPPROMISED_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournModule__u_u_c_u_DisplayClass88_0) == 0x18, "RogueTournModule__u_u_c_u_DisplayClass88_0 size mismatch");
static_assert(offsetof(RogueTournModule__u_u_c_u_DisplayClass88_0, collectionBoothID) == 0x10, "RogueTournModule__u_u_c_u_DisplayClass88_0.collectionBoothID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
