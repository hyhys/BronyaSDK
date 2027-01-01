#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE246A60)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xE247B80)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xE247BF0)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0xE247C60)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cardService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE246A60u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xE247B80u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xE247BF0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0xE247C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 85842u;
#pragma pack(push, 1)
class FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::FNMDEKMKEKH* cardService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE246A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE247B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::HKAJMEMCBLC* u_u_ctor_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE247BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::HKAJMEMCBLC* u_u_ctor_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE247C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::HKAJMEMCBLC* u_u_ctor_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_U_DISPLAYCLASS1_0_CTOR_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0) == 0x18, "FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0, cardService) == 0x10, "FateRinCardDeckViewModel__u_u_c_u_DisplayClass1_0.cardService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
