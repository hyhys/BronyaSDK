#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHNPMCONFAH_CTOR_OFFSET UNITYSDK_OFFSET(0x174BA6C0)
#define GHNPMCONFAH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174BA7D0)
#define GHNPMCONFAH_BEHAHFONDGP_OFFSET UNITYSDK_OFFSET(0x174BA9F0)
#define GHNPMCONFAH_JKJMOGBMCCH_OFFSET UNITYSDK_OFFSET(0x174BAFF0)
#define GHNPMCONFAH_HDCJDAIAHNM_OFFSET UNITYSDK_OFFSET(0x174BB200)
#define GHNPMCONFAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174BB460)

namespace offsets {
struct GHNPMCONFAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60413u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELCJBKPAMMH = 0x28u;
    static constexpr ::std::size_t kField_PPCPGFGKEHN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BA6C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174BA7D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BEHAHFONDGP = 0x174BA9F0u;
    static constexpr ::std::uintptr_t kRva_JKJMOGBMCCH = 0x174BAFF0u;
    static constexpr ::std::uintptr_t kRva_HDCJDAIAHNM = 0x174BB200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174BB460u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNPMCONFAH_TypeDefinitionIndex = 60413u;
#pragma pack(push, 1)
class GHNPMCONFAH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* ELCJBKPAMMH; // 0x28
    ::KFELGAIGHAP* PPCPGFGKEHN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleEventServant*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateBattleEventServant* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMCONFAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateBattleEventServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMCONFAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174BA7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMCONFAH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMCONFAH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BEHAHFONDGP = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BattleGridFightAvatarData*, ::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook_BEHAHFONDGP { static constexpr ::std::uintptr_t rva = 0x174BA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEHAHFONDGP"; using Fn = Fn_BEHAHFONDGP; };
    ::RPG::GameCore::GameEntity* BEHAHFONDGP(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::BattleGridFightAvatarData* a3, ::RPG::GameCore::StageRow* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMCONFAH_BEHAHFONDGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::BattleGridFightAvatarData*, ::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMCONFAH_BEHAHFONDGP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JKJMOGBMCCH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JKJMOGBMCCH { static constexpr ::std::uintptr_t rva = 0x174BAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJMOGBMCCH"; using Fn = Fn_JKJMOGBMCCH; };
    ::System::Void JKJMOGBMCCH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMCONFAH_JKJMOGBMCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMCONFAH_JKJMOGBMCCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDCJDAIAHNM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HDCJDAIAHNM { static constexpr ::std::uintptr_t rva = 0x174BB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCJDAIAHNM"; using Fn = Fn_HDCJDAIAHNM; };
    ::System::Void HDCJDAIAHNM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMCONFAH_HDCJDAIAHNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMCONFAH_HDCJDAIAHNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174BB460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNPMCONFAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNPMCONFAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNPMCONFAH) == 0x38, "GHNPMCONFAH size mismatch");
static_assert(offsetof(GHNPMCONFAH, ELCJBKPAMMH) == 0x28, "GHNPMCONFAH.ELCJBKPAMMH offset mismatch");
static_assert(offsetof(GHNPMCONFAH, PPCPGFGKEHN) == 0x30, "GHNPMCONFAH.PPCPGFGKEHN offset mismatch");
UNITYSDK_DIAG_POP
