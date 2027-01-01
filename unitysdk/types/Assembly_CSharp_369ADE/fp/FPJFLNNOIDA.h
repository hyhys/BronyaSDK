#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FPJFLNNOIDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1734D730)
#define FPJFLNNOIDA_BKPGNCBNMGP_OFFSET UNITYSDK_OFFSET(0x1734D740)
#define FPJFLNNOIDA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1734D790)
#define FPJFLNNOIDA_CJHNDNNPILF_OFFSET UNITYSDK_OFFSET(0x1734D9E0)
#define FPJFLNNOIDA_AFGDJGIIPIF_OFFSET UNITYSDK_OFFSET(0x1734DCF0)
#define FPJFLNNOIDA_OHCFACKFJBB_OFFSET UNITYSDK_OFFSET(0x1734E2A0)
#define FPJFLNNOIDA_AFHLHHJFOID_OFFSET UNITYSDK_OFFSET(0x1734F230)
#define FPJFLNNOIDA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1734F2D0)
#define FPJFLNNOIDA_TICK_OFFSET UNITYSDK_OFFSET(0x1734F320)
#define FPJFLNNOIDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1734F380)
#define FPJFLNNOIDA_ONTASKBEGIN_B_3_0_OFFSET UNITYSDK_OFFSET(0x1734F3D0)

namespace offsets {
struct FPJFLNNOIDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60532u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734D730u;
    static constexpr ::std::uintptr_t kRva_BKPGNCBNMGP = 0x1734D740u;
    static constexpr int kSlot_BKPGNCBNMGP = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1734D790u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_CJHNDNNPILF = 0x1734D9E0u;
    static constexpr ::std::uintptr_t kRva_AFGDJGIIPIF = 0x1734DCF0u;
    static constexpr ::std::uintptr_t kRva_OHCFACKFJBB = 0x1734E2A0u;
    static constexpr ::std::uintptr_t kRva_AFHLHHJFOID = 0x1734F230u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1734F2D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1734F320u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1734F380u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_0 = 0x1734F3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJFLNNOIDA_TypeDefinitionIndex = 60532u;
#pragma pack(push, 1)
class FPJFLNNOIDA : public ::GELIALJDFBL {
public:
    ::GLHMMLODNHN* OFKGLJOAMLD; // 0x18
    ::BNBOAMEBAOE* JLMAKNFAEBH; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GLHMMLODNHN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GLHMMLODNHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GLHMMLODNHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKPGNCBNMGP = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_BKPGNCBNMGP { static constexpr ::std::uintptr_t rva = 0x1734D740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKPGNCBNMGP"; using Fn = Fn_BKPGNCBNMGP; };
    ::System::Void BKPGNCBNMGP(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_BKPGNCBNMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_BKPGNCBNMGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKPGNCBNMGP(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1734D790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CJHNDNNPILF = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CJHNDNNPILF { static constexpr ::std::uintptr_t rva = 0x1734D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHNDNNPILF"; using Fn = Fn_CJHNDNNPILF; };
    ::Il2CppObject* CJHNDNNPILF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_CJHNDNNPILF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_CJHNDNNPILF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFGDJGIIPIF = ::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightBattleGameContext*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFGDJGIIPIF { static constexpr ::std::uintptr_t rva = 0x1734DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGDJGIIPIF"; using Fn = Fn_AFGDJGIIPIF; };
    static ::RPG::Client::GridFightRole* AFGDJGIIPIF(::RPG::Client::GridFightBattleGameContext* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_AFGDJGIIPIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightBattleGameContext*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_AFGDJGIIPIF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OHCFACKFJBB = ::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightBattleGameContext*, ::RPG::GameCore::GridFightManager*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHCFACKFJBB { static constexpr ::std::uintptr_t rva = 0x1734E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCFACKFJBB"; using Fn = Fn_OHCFACKFJBB; };
    static ::RPG::Client::GridFightRole* OHCFACKFJBB(::RPG::Client::GridFightBattleGameContext* a1, ::RPG::GameCore::GridFightManager* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_OHCFACKFJBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightBattleGameContext*, ::RPG::GameCore::GridFightManager*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_OHCFACKFJBB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AFHLHHJFOID = ::System::String* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_AFHLHHJFOID { static constexpr ::std::uintptr_t rva = 0x1734F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFHLHHJFOID"; using Fn = Fn_AFHLHHJFOID; };
    static ::System::String* AFHLHHJFOID(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_AFHLHHJFOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_AFHLHHJFOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1734F2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1734F320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1734F380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnTaskBegin_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1734F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_0"; using Fn = Fn_m_OnTaskBegin_b_u_3_0; };
    ::System::Void m_OnTaskBegin_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJFLNNOIDA_ONTASKBEGIN_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJFLNNOIDA_ONTASKBEGIN_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJFLNNOIDA) == 0x30, "FPJFLNNOIDA size mismatch");
static_assert(offsetof(FPJFLNNOIDA, OFKGLJOAMLD) == 0x18, "FPJFLNNOIDA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FPJFLNNOIDA, JLMAKNFAEBH) == 0x20, "FPJFLNNOIDA.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(FPJFLNNOIDA, DDDNLILNMKA) == 0x28, "FPJFLNNOIDA.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
