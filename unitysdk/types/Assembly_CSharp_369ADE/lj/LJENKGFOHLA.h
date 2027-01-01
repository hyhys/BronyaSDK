#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJENKGFOHLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DD680)
#define LJENKGFOHLA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6DDEE0)
#define LJENKGFOHLA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6DD720)
#define LJENKGFOHLA_TICK_OFFSET UNITYSDK_OFFSET(0xC6DDCF0)
#define LJENKGFOHLA_CGPDEAONKDE_OFFSET UNITYSDK_OFFSET(0xC6DDE00)
#define LJENKGFOHLA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6DDE50)

namespace offsets {
struct LJENKGFOHLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54336u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNHCPOJKNCC = 0x40u;
    static constexpr ::std::size_t kField_HDIAPOOCACN = 0x48u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x50u;
    static constexpr ::std::size_t kField_LCAOJIDMINA = 0x58u;
    static constexpr ::std::size_t kField_OPBDPOCJCKB = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_MNGOKJIFOOH = 0x153C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6DD680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6DDEE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6DD720u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6DDCF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CGPDEAONKDE = 0xC6DDE00u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC6DDE50u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJENKGFOHLA_TypeDefinitionIndex = 54336u;
#pragma pack(push, 1)
class LJENKGFOHLA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::NJFHGODIBPN* HNHCPOJKNCC; // 0x40
    ::NJFHGODIBPN__APAKABJFNJJ* HDIAPOOCACN; // 0x48
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x50
    ::System::UInt32 LCAOJIDMINA; // 0x58
    ::System::Single OPBDPOCJCKB; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_MNGOKJIFOOH() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LJENKGFOHLA_TypeDefinitionIndex, 0x153C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_FaceTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6DD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SO_FaceTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJENKGFOHLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_FaceTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJENKGFOHLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6DDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJENKGFOHLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJENKGFOHLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6DD720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJENKGFOHLA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJENKGFOHLA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6DDCF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJENKGFOHLA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJENKGFOHLA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CGPDEAONKDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGPDEAONKDE { static constexpr ::std::uintptr_t rva = 0xC6DDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGPDEAONKDE"; using Fn = Fn_CGPDEAONKDE; };
    ::System::Void CGPDEAONKDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJENKGFOHLA_CGPDEAONKDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJENKGFOHLA_CGPDEAONKDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC6DDE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJENKGFOHLA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJENKGFOHLA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJENKGFOHLA) == 0x60, "LJENKGFOHLA size mismatch");
static_assert(offsetof(LJENKGFOHLA, HNHCPOJKNCC) == 0x40, "LJENKGFOHLA.HNHCPOJKNCC offset mismatch");
static_assert(offsetof(LJENKGFOHLA, HDIAPOOCACN) == 0x48, "LJENKGFOHLA.HDIAPOOCACN offset mismatch");
static_assert(offsetof(LJENKGFOHLA, OJAHLJGABMJ) == 0x50, "LJENKGFOHLA.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(LJENKGFOHLA, LCAOJIDMINA) == 0x58, "LJENKGFOHLA.LCAOJIDMINA offset mismatch");
static_assert(offsetof(LJENKGFOHLA, OPBDPOCJCKB) == 0x5C, "LJENKGFOHLA.OPBDPOCJCKB offset mismatch");
UNITYSDK_DIAG_POP
