#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPEAMNOBMFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1D8720)
#define JPEAMNOBMFL_HEGNDMHLBGN_OFFSET UNITYSDK_OFFSET(0xC1D8090)
#define JPEAMNOBMFL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC1D80A0)
#define JPEAMNOBMFL_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1D8470)
#define JPEAMNOBMFL_MNFDNAKPDAJ_OFFSET UNITYSDK_OFFSET(0xC1D8570)

namespace offsets {
struct JPEAMNOBMFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHMKDBKKDL = 0x10u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_EAOOEFNNKIO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1D8720u;
    static constexpr ::std::uintptr_t kRva_HEGNDMHLBGN = 0xC1D8090u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC1D80A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1D8470u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_MNFDNAKPDAJ = 0xC1D8570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPEAMNOBMFL_TypeDefinitionIndex = 56617u;
#pragma pack(push, 1)
class JPEAMNOBMFL : public ::Il2CppObject {
public:
    ::Il2CppList<::GELIALJDFBL*>* MJHMKDBKKDL; // 0x10
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::Il2CppArray<::RPG::GameCore::RtBattleCharacterCameraConfig*>* EAOOEFNNKIO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1D8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEAMNOBMFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEAMNOBMFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEGNDMHLBGN = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_HEGNDMHLBGN { static constexpr ::std::uintptr_t rva = 0xC1D8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEGNDMHLBGN"; using Fn = Fn_HEGNDMHLBGN; };
    ::RPG::GameCore::TaskContext* HEGNDMHLBGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEAMNOBMFL_HEGNDMHLBGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEAMNOBMFL_HEGNDMHLBGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::RtBattleCharacterCameraConfig*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC1D80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::RPG::GameCore::RtBattleCharacterCameraConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEAMNOBMFL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::RtBattleCharacterCameraConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEAMNOBMFL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1D8470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEAMNOBMFL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEAMNOBMFL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MNFDNAKPDAJ = ::RPG::GameCore::RtBattleCharacterCameraConfig* (*)(void*, ::RPG::GameCore::RtBattleCharacterCameraTag, const ::MethodInfo*);
    struct Hook_MNFDNAKPDAJ { static constexpr ::std::uintptr_t rva = 0xC1D8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFDNAKPDAJ"; using Fn = Fn_MNFDNAKPDAJ; };
    ::RPG::GameCore::RtBattleCharacterCameraConfig* MNFDNAKPDAJ(::RPG::GameCore::RtBattleCharacterCameraTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPEAMNOBMFL_MNFDNAKPDAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtBattleCharacterCameraConfig* (*)(void*, ::RPG::GameCore::RtBattleCharacterCameraTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPEAMNOBMFL_MNFDNAKPDAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPEAMNOBMFL) == 0x28, "JPEAMNOBMFL size mismatch");
static_assert(offsetof(JPEAMNOBMFL, MJHMKDBKKDL) == 0x10, "JPEAMNOBMFL.MJHMKDBKKDL offset mismatch");
static_assert(offsetof(JPEAMNOBMFL, DDDNLILNMKA) == 0x18, "JPEAMNOBMFL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JPEAMNOBMFL, EAOOEFNNKIO) == 0x20, "JPEAMNOBMFL.EAOOEFNNKIO offset mismatch");
UNITYSDK_DIAG_POP
