#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF123890)
#define RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS18_0_ONSELECTITEMUP_B_0_OFFSET UNITYSDK_OFFSET(0xF129D50)

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83292u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_jigsawItem = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF123890u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectItemUp_b_u_0 = 0xF129D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 83292u;
#pragma pack(push, 1)
class JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::JigsawPuzzleBoard* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::JigsawPuzzleItem* jigsawItem; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF123890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectItemUp_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnSelectItemUp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF129D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnSelectItemUp>b__0"; using Fn = Fn_m_OnSelectItemUp_b_u_0; };
    ::System::Void m_OnSelectItemUp_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS18_0_ONSELECTITEMUP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWPUZZLEBOARD_U_U_C_U_DISPLAYCLASS18_0_ONSELECTITEMUP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0) == 0x20, "JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0, jigsawItem) == 0x18, "JigsawPuzzleBoard__u_u_c_u_DisplayClass18_0.jigsawItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
