#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE048680)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE0486C0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_GETRANDOMSUCCESSCOMMENT_B_4_0_OFFSET UNITYSDK_OFFSET(0xE0486D0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_GETRANDOMSUCCESSCOMMENT_B_4_1_OFFSET UNITYSDK_OFFSET(0xE0486F0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCommentManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3F160u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x3F168u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x3F170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE048680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0486C0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRandomSuccessComment_b_u_4_0 = 0xE0486D0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRandomSuccessComment_b_u_4_1 = 0xE0486F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCommentManager__u_u_c_TypeDefinitionIndex = 66260u;
#pragma pack(push, 1)
class DrinkMakerCommentManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DrinkMakerCommentManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DrinkMakerCommentManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerCommentManager__u_u_c_TypeDefinitionIndex, 0x3F160u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerCommentManager__u_u_c_TypeDefinitionIndex, 0x3F168u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerCommentManager__u_u_c_TypeDefinitionIndex, 0x3F170u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE048680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0486C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetRandomSuccessComment_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::DrinkMakerGuestCommentRow*, const ::MethodInfo*);
    struct Hook_u_u_GetRandomSuccessComment_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE0486D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRandomSuccessComment>b__4_0"; using Fn = Fn_u_u_GetRandomSuccessComment_b_u_4_0; };
    ::System::Boolean u_u_GetRandomSuccessComment_b_u_4_0(::RPG::GameCore::DrinkMakerGuestCommentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_GETRANDOMSUCCESSCOMMENT_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DrinkMakerGuestCommentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_GETRANDOMSUCCESSCOMMENT_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetRandomSuccessComment_b_u_4_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::DrinkMakerGuestCommentRow*, const ::MethodInfo*);
    struct Hook_u_u_GetRandomSuccessComment_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE0486F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRandomSuccessComment>b__4_1"; using Fn = Fn_u_u_GetRandomSuccessComment_b_u_4_1; };
    ::System::Boolean u_u_GetRandomSuccessComment_b_u_4_1(::RPG::GameCore::DrinkMakerGuestCommentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_GETRANDOMSUCCESSCOMMENT_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DrinkMakerGuestCommentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_U_U_C_GETRANDOMSUCCESSCOMMENT_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCommentManager__u_u_c) == 0x10, "DrinkMakerCommentManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
