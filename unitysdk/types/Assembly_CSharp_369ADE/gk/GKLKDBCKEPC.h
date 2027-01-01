#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define GKLKDBCKEPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1753FD40)
#define GKLKDBCKEPC_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x1753FD50)
#define GKLKDBCKEPC_BCENBAFOPOO_OFFSET UNITYSDK_OFFSET(0x17540270)
#define GKLKDBCKEPC_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x17540390)
#define GKLKDBCKEPC_TICK_OFFSET UNITYSDK_OFFSET(0x17540500)
#define GKLKDBCKEPC_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0x17540680)
#define GKLKDBCKEPC_KMLOOBNFFIE_OFFSET UNITYSDK_OFFSET(0x175402D0)

namespace offsets {
struct GKLKDBCKEPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58621u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753FD40u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x1753FD50u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_BCENBAFOPOO = 0x17540270u;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x17540390u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17540500u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0x17540680u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_KMLOOBNFFIE = 0x175402D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKLKDBCKEPC_TypeDefinitionIndex = 58621u;
#pragma pack(push, 1)
class GKLKDBCKEPC : public ::HBPNHCICJGF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLKDBCKEPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLKDBCKEPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x1753FD50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLKDBCKEPC_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLKDBCKEPC_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BCENBAFOPOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCENBAFOPOO { static constexpr ::std::uintptr_t rva = 0x17540270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCENBAFOPOO"; using Fn = Fn_BCENBAFOPOO; };
    ::System::Void BCENBAFOPOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLKDBCKEPC_BCENBAFOPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLKDBCKEPC_BCENBAFOPOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x17540390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLKDBCKEPC_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLKDBCKEPC_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17540500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLKDBCKEPC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLKDBCKEPC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0x17540680u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLKDBCKEPC_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLKDBCKEPC_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KMLOOBNFFIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMLOOBNFFIE { static constexpr ::std::uintptr_t rva = 0x175402D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLOOBNFFIE"; using Fn = Fn_KMLOOBNFFIE; };
    ::System::Void KMLOOBNFFIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLKDBCKEPC_KMLOOBNFFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLKDBCKEPC_KMLOOBNFFIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKLKDBCKEPC) == 0x28, "GKLKDBCKEPC size mismatch");
UNITYSDK_DIAG_POP
