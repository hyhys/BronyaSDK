#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STORYLINEMODULE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5E8610)
#define RPG_CLIENT_STORYLINEMODULE_U_U_C_U_DISPLAYCLASS12_0_SWITCHLINE_B_0_OFFSET UNITYSDK_OFFSET(0xF5EAF30)

namespace RPG::Client {
namespace offsets {
struct StoryLineModule__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entryID = 0x10u;
    static constexpr ::std::size_t kField_teleportID = 0x14u;
    static constexpr ::std::size_t kField_contentID = 0x18u;
    static constexpr ::std::size_t kField_id = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5E8610u;
    static constexpr ::std::uintptr_t kRva_m_SwitchLine_b_u_0 = 0xF5EAF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLineModule__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 71142u;
#pragma pack(push, 1)
class StoryLineModule__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::UInt32 entryID; // 0x10
    ::System::UInt32 teleportID; // 0x14
    ::System::UInt32 contentID; // 0x18
    ::System::UInt32 id; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5E8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchLine_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SwitchLine_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5EAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchLine>b__0"; using Fn = Fn_m_SwitchLine_b_u_0; };
    ::System::Void m_SwitchLine_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STORYLINEMODULE_U_U_C_U_DISPLAYCLASS12_0_SWITCHLINE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STORYLINEMODULE_U_U_C_U_DISPLAYCLASS12_0_SWITCHLINE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLineModule__u_u_c_u_DisplayClass12_0) == 0x20, "StoryLineModule__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(StoryLineModule__u_u_c_u_DisplayClass12_0, entryID) == 0x10, "StoryLineModule__u_u_c_u_DisplayClass12_0.entryID offset mismatch");
static_assert(offsetof(StoryLineModule__u_u_c_u_DisplayClass12_0, teleportID) == 0x14, "StoryLineModule__u_u_c_u_DisplayClass12_0.teleportID offset mismatch");
static_assert(offsetof(StoryLineModule__u_u_c_u_DisplayClass12_0, contentID) == 0x18, "StoryLineModule__u_u_c_u_DisplayClass12_0.contentID offset mismatch");
static_assert(offsetof(StoryLineModule__u_u_c_u_DisplayClass12_0, id) == 0x1C, "StoryLineModule__u_u_c_u_DisplayClass12_0.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
