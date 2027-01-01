#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCFFFIGAMBN_CTOR_OFFSET UNITYSDK_OFFSET(0x170EFA40)
#define FCFFFIGAMBN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170EFB90)
#define FCFFFIGAMBN_TICK_OFFSET UNITYSDK_OFFSET(0x170EFCF0)
#define FCFFFIGAMBN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x170EFDC0)
#define FCFFFIGAMBN_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0x170EFC50)

namespace offsets {
struct FCFFFIGAMBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54472u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNHCPOJKNCC = 0x28u;
    static constexpr ::std::size_t kField_JHCDNHADCLE = 0x30u;
    static constexpr ::std::size_t kField_PIJPEKHJHHI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170EFA40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170EFB90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170EFCF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x170EFDC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0x170EFC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFFFIGAMBN_TypeDefinitionIndex = 54472u;
#pragma pack(push, 1)
class FCFFFIGAMBN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NJFHGODIBPN* HNHCPOJKNCC; // 0x28
    ::EFHJJIGLPDL* JHCDNHADCLE; // 0x30
    ::RPG::GameCore::GameEntity* PIJPEKHJHHI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_SteerToTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170EFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_SteerToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFFFIGAMBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_SteerToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFFFIGAMBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170EFB90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFFFIGAMBN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFFFIGAMBN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170EFCF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFFFIGAMBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFFFIGAMBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x170EFDC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFFFIGAMBN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFFFIGAMBN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BOLJDDJDNII = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0x170EFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::RPG::GameCore::GameEntity* BOLJDDJDNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFFFIGAMBN_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFFFIGAMBN_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFFFIGAMBN) == 0x40, "FCFFFIGAMBN size mismatch");
static_assert(offsetof(FCFFFIGAMBN, HNHCPOJKNCC) == 0x28, "FCFFFIGAMBN.HNHCPOJKNCC offset mismatch");
static_assert(offsetof(FCFFFIGAMBN, JHCDNHADCLE) == 0x30, "FCFFFIGAMBN.JHCDNHADCLE offset mismatch");
static_assert(offsetof(FCFFFIGAMBN, PIJPEKHJHHI) == 0x38, "FCFFFIGAMBN.PIJPEKHJHHI offset mismatch");
UNITYSDK_DIAG_POP
