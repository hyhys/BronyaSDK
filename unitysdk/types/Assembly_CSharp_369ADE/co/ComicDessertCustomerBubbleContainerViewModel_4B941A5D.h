#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLECONTAINERVIEWMODEL_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE83A3A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLECONTAINERVIEWMODEL_U_U_C_U_DISPLAYCLASS42_0_HIDEEMOTIONBUBBLE_B_0_OFFSET UNITYSDK_OFFSET(0xE83BA80)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertCustomerBubbleContainerViewModel__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81693u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefabPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83A3A0u;
    static constexpr ::std::uintptr_t kRva_m_HideEmotionBubble_b_u_0 = 0xE83BA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCustomerBubbleContainerViewModel__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 81693u;
#pragma pack(push, 1)
class ComicDessertCustomerBubbleContainerViewModel__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::System::String* prefabPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLECONTAINERVIEWMODEL_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLECONTAINERVIEWMODEL_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideEmotionBubble_b_u_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HideEmotionBubble_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE83BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HideEmotionBubble>b__0"; using Fn = Fn_m_HideEmotionBubble_b_u_0; };
    ::System::Boolean m_HideEmotionBubble_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLECONTAINERVIEWMODEL_U_U_C_U_DISPLAYCLASS42_0_HIDEEMOTIONBUBBLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLECONTAINERVIEWMODEL_U_U_C_U_DISPLAYCLASS42_0_HIDEEMOTIONBUBBLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCustomerBubbleContainerViewModel__u_u_c_u_DisplayClass42_0) == 0x18, "ComicDessertCustomerBubbleContainerViewModel__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleContainerViewModel__u_u_c_u_DisplayClass42_0, prefabPath) == 0x10, "ComicDessertCustomerBubbleContainerViewModel__u_u_c_u_DisplayClass42_0.prefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
