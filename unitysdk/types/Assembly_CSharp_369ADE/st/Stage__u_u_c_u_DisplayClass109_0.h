#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF52AEA0)
#define RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_0_OFFSET UNITYSDK_OFFSET(0xF52C080)
#define RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_1_OFFSET UNITYSDK_OFFSET(0xF52C0F0)
#define RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_2_OFFSET UNITYSDK_OFFSET(0xF52C160)

namespace RPG::Client {
namespace offsets {
struct Stage__u_u_c_u_DisplayClass109_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72670u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF52AEA0u;
    static constexpr ::std::uintptr_t kRva_m_RuntimeAddStreamingItem_b_u_0 = 0xF52C080u;
    static constexpr ::std::uintptr_t kRva_m_RuntimeAddStreamingItem_b_u_1 = 0xF52C0F0u;
    static constexpr ::std::uintptr_t kRva_m_RuntimeAddStreamingItem_b_u_2 = 0xF52C160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stage__u_u_c_u_DisplayClass109_0_TypeDefinitionIndex = 72670u;
#pragma pack(push, 1)
class Stage__u_u_c_u_DisplayClass109_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* entity; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF52AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RuntimeAddStreamingItem_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_RuntimeAddStreamingItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF52C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RuntimeAddStreamingItem>b__0"; using Fn = Fn_m_RuntimeAddStreamingItem_b_u_0; };
    ::System::Void m_RuntimeAddStreamingItem_b_u_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RuntimeAddStreamingItem_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_RuntimeAddStreamingItem_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF52C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RuntimeAddStreamingItem>b__1"; using Fn = Fn_m_RuntimeAddStreamingItem_b_u_1; };
    ::System::Void m_RuntimeAddStreamingItem_b_u_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RuntimeAddStreamingItem_b_u_2 = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_RuntimeAddStreamingItem_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF52C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RuntimeAddStreamingItem>b__2"; using Fn = Fn_m_RuntimeAddStreamingItem_b_u_2; };
    ::System::Void m_RuntimeAddStreamingItem_b_u_2(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGE_U_U_C_U_DISPLAYCLASS109_0_RUNTIMEADDSTREAMINGITEM_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stage__u_u_c_u_DisplayClass109_0) == 0x18, "Stage__u_u_c_u_DisplayClass109_0 size mismatch");
static_assert(offsetof(Stage__u_u_c_u_DisplayClass109_0, entity) == 0x10, "Stage__u_u_c_u_DisplayClass109_0.entity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
