#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHLMIOBOBDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC538780)
#define BHLMIOBOBDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC538820)
#define BHLMIOBOBDP_PPDEMFDGEIC_OFFSET UNITYSDK_OFFSET(0xC538900)
#define BHLMIOBOBDP_MPDFIJBHKEC_OFFSET UNITYSDK_OFFSET(0xC5389C0)
#define BHLMIOBOBDP_KHLOKFOANJC_OFFSET UNITYSDK_OFFSET(0xC538FA0)

namespace offsets {
struct BHLMIOBOBDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58287u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMPNBHDEMMG = 0x10u;
    static constexpr ::std::size_t kField_CMJMLNKOOEA = 0x18u;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x20u;
    static constexpr ::std::size_t kField_BCLGAEGFJOD = 0x28u;
    static constexpr ::std::size_t kField_MFOPKHCEOPJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC538780u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC538820u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PPDEMFDGEIC = 0xC538900u;
    static constexpr ::std::uintptr_t kRva_MPDFIJBHKEC = 0xC5389C0u;
    static constexpr ::std::uintptr_t kRva_KHLOKFOANJC = 0xC538FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHLMIOBOBDP_TypeDefinitionIndex = 58287u;
#pragma pack(push, 1)
class BHLMIOBOBDP : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelEntityActionDelayExceed* DMPNBHDEMMG; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CMJMLNKOOEA; // 0x18
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BCLGAEGFJOD; // 0x28
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MFOPKHCEOPJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC538780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLMIOBOBDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLMIOBOBDP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC538820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLMIOBOBDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLMIOBOBDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PPDEMFDGEIC = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_PPDEMFDGEIC { static constexpr ::std::uintptr_t rva = 0xC538900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDEMFDGEIC"; using Fn = Fn_PPDEMFDGEIC; };
    ::System::Void PPDEMFDGEIC(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLMIOBOBDP_PPDEMFDGEIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLMIOBOBDP_PPDEMFDGEIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPDFIJBHKEC = ::System::Void (*)(void*, ::RPG::GameCore::ActionDelayChangeReason, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_MPDFIJBHKEC { static constexpr ::std::uintptr_t rva = 0xC5389C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDFIJBHKEC"; using Fn = Fn_MPDFIJBHKEC; };
    ::System::Void MPDFIJBHKEC(::RPG::GameCore::ActionDelayChangeReason a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLMIOBOBDP_MPDFIJBHKEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActionDelayChangeReason, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLMIOBOBDP_MPDFIJBHKEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHLOKFOANJC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KHLOKFOANJC { static constexpr ::std::uintptr_t rva = 0xC538FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHLOKFOANJC"; using Fn = Fn_KHLOKFOANJC; };
    ::System::Void KHLOKFOANJC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLMIOBOBDP_KHLOKFOANJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLMIOBOBDP_KHLOKFOANJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHLMIOBOBDP) == 0x38, "BHLMIOBOBDP size mismatch");
static_assert(offsetof(BHLMIOBOBDP, DMPNBHDEMMG) == 0x10, "BHLMIOBOBDP.DMPNBHDEMMG offset mismatch");
static_assert(offsetof(BHLMIOBOBDP, CMJMLNKOOEA) == 0x18, "BHLMIOBOBDP.CMJMLNKOOEA offset mismatch");
static_assert(offsetof(BHLMIOBOBDP, GICHGNGMBGD) == 0x20, "BHLMIOBOBDP.GICHGNGMBGD offset mismatch");
static_assert(offsetof(BHLMIOBOBDP, BCLGAEGFJOD) == 0x28, "BHLMIOBOBDP.BCLGAEGFJOD offset mismatch");
static_assert(offsetof(BHLMIOBOBDP, MFOPKHCEOPJ) == 0x30, "BHLMIOBOBDP.MFOPKHCEOPJ offset mismatch");
UNITYSDK_DIAG_POP
