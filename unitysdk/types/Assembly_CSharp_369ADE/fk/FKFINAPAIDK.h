#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKFINAPAIDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1724A700)
#define FKFINAPAIDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1724A780)
#define FKFINAPAIDK_MGIILEHMCJK_OFFSET UNITYSDK_OFFSET(0x1724A830)
#define FKFINAPAIDK_NDIDKJKOEJB_OFFSET UNITYSDK_OFFSET(0x1724AB40)
#define FKFINAPAIDK_KGIIEOBJHLF_OFFSET UNITYSDK_OFFSET(0x1724AD90)

namespace offsets {
struct FKFINAPAIDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58288u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x10u;
    static constexpr ::std::size_t kField_MFEJOOBOJBF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724A700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1724A780u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MGIILEHMCJK = 0x1724A830u;
    static constexpr ::std::uintptr_t kRva_NDIDKJKOEJB = 0x1724AB40u;
    static constexpr ::std::uintptr_t kRva_KGIIEOBJHLF = 0x1724AD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKFINAPAIDK_TypeDefinitionIndex = 58288u;
#pragma pack(push, 1)
class FKFINAPAIDK : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::Il2CppObject*>* MFEJOOBOJBF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFINAPAIDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFINAPAIDK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1724A780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFINAPAIDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFINAPAIDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MGIILEHMCJK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_MGIILEHMCJK { static constexpr ::std::uintptr_t rva = 0x1724A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIILEHMCJK"; using Fn = Fn_MGIILEHMCJK; };
    ::System::Void MGIILEHMCJK(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFINAPAIDK_MGIILEHMCJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFINAPAIDK_MGIILEHMCJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDIDKJKOEJB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_NDIDKJKOEJB { static constexpr ::std::uintptr_t rva = 0x1724AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDIDKJKOEJB"; using Fn = Fn_NDIDKJKOEJB; };
    ::System::Void NDIDKJKOEJB(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFINAPAIDK_NDIDKJKOEJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFINAPAIDK_NDIDKJKOEJB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGIIEOBJHLF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KGIIEOBJHLF { static constexpr ::std::uintptr_t rva = 0x1724AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGIIEOBJHLF"; using Fn = Fn_KGIIEOBJHLF; };
    ::Il2CppObject* KGIIEOBJHLF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFINAPAIDK_KGIIEOBJHLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFINAPAIDK_KGIIEOBJHLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKFINAPAIDK) == 0x20, "FKFINAPAIDK size mismatch");
static_assert(offsetof(FKFINAPAIDK, JADHLODNADK) == 0x10, "FKFINAPAIDK.JADHLODNADK offset mismatch");
static_assert(offsetof(FKFINAPAIDK, MFEJOOBOJBF) == 0x18, "FKFINAPAIDK.MFEJOOBOJBF offset mismatch");
UNITYSDK_DIAG_POP
