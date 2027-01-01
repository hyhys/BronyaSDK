#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDNLCPKCNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3E660)
#define BDNLCPKCNBJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBB3DC10)
#define BDNLCPKCNBJ_NGKLKPIEGFI_OFFSET UNITYSDK_OFFSET(0xBB3DEB0)
#define BDNLCPKCNBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB3E0C0)
#define BDNLCPKCNBJ_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0xBB3E340)
#define BDNLCPKCNBJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBB3E520)
#define BDNLCPKCNBJ_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBB3E580)
#define BDNLCPKCNBJ_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xBB3E5E0)
#define BDNLCPKCNBJ_PNMONIDIDMP_OFFSET UNITYSDK_OFFSET(0xBB3E620)

namespace offsets {
struct BDNLCPKCNBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59843u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMGFNCDBKGA = 0x10u;
    static constexpr ::std::size_t kField_FHEMCAFOIKG = 0x18u;
    static constexpr ::std::size_t kField_MMBALLEHPBM = 0x20u;
    static constexpr ::std::size_t kField_PFOLDOJPIEH = 0x28u;
    static constexpr ::std::size_t kField_GFNOGAPBDBP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3E660u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBB3DC10u;
    static constexpr ::std::uintptr_t kRva_NGKLKPIEGFI = 0xBB3DEB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB3E0C0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_FEKHNFNGLNO = 0xBB3E340u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBB3E520u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xBB3E580u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
    static constexpr ::std::uintptr_t kRva_PLNCKDADELF = 0xBB3E5E0u;
    static constexpr int kSlot_PLNCKDADELF = 6;
    static constexpr ::std::uintptr_t kRva_PNMONIDIDMP = 0xBB3E620u;
    static constexpr int kSlot_PNMONIDIDMP = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDNLCPKCNBJ_TypeDefinitionIndex = 59843u;
#pragma pack(push, 1)
class BDNLCPKCNBJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BMGFNCDBKGA; // 0x10
    ::RPG::GameCore::GameEntity* FHEMCAFOIKG; // 0x18
    ::RPG::GameCore::GameEntity* MMBALLEHPBM; // 0x20
    ::System::Int32 PFOLDOJPIEH; // 0x28
    ::System::Boolean GFNOGAPBDBP; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBB3DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGKLKPIEGFI = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NGKLKPIEGFI { static constexpr ::std::uintptr_t rva = 0xBB3DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGKLKPIEGFI"; using Fn = Fn_NGKLKPIEGFI; };
    ::System::Void NGKLKPIEGFI(::System::Boolean a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_NGKLKPIEGFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_NGKLKPIEGFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB3E0C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEKHNFNGLNO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEKHNFNGLNO { static constexpr ::std::uintptr_t rva = 0xBB3E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHNFNGLNO"; using Fn = Fn_FEKHNFNGLNO; };
    ::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_FEKHNFNGLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_FEKHNFNGLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBB3E520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xBB3E580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PLNCKDADELF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKDADELF { static constexpr ::std::uintptr_t rva = 0xBB3E5E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLNCKDADELF"; using Fn = Fn_PLNCKDADELF; };
    ::System::Void PLNCKDADELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_PLNCKDADELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_PLNCKDADELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PLNCKDADELF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PNMONIDIDMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNMONIDIDMP { static constexpr ::std::uintptr_t rva = 0xBB3E620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PNMONIDIDMP"; using Fn = Fn_PNMONIDIDMP; };
    ::System::Void PNMONIDIDMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDNLCPKCNBJ_PNMONIDIDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDNLCPKCNBJ_PNMONIDIDMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PNMONIDIDMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDNLCPKCNBJ) == 0x30, "BDNLCPKCNBJ size mismatch");
static_assert(offsetof(BDNLCPKCNBJ, BMGFNCDBKGA) == 0x10, "BDNLCPKCNBJ.BMGFNCDBKGA offset mismatch");
static_assert(offsetof(BDNLCPKCNBJ, FHEMCAFOIKG) == 0x18, "BDNLCPKCNBJ.FHEMCAFOIKG offset mismatch");
static_assert(offsetof(BDNLCPKCNBJ, MMBALLEHPBM) == 0x20, "BDNLCPKCNBJ.MMBALLEHPBM offset mismatch");
static_assert(offsetof(BDNLCPKCNBJ, PFOLDOJPIEH) == 0x28, "BDNLCPKCNBJ.PFOLDOJPIEH offset mismatch");
static_assert(offsetof(BDNLCPKCNBJ, GFNOGAPBDBP) == 0x2C, "BDNLCPKCNBJ.GFNOGAPBDBP offset mismatch");
UNITYSDK_DIAG_POP
