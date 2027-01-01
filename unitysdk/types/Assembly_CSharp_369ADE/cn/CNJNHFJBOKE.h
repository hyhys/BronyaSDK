#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define CNJNHFJBOKE_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFA200)
#define CNJNHFJBOKE_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xEFFA210)
#define CNJNHFJBOKE_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xEFFA700)
#define CNJNHFJBOKE_TICK_OFFSET UNITYSDK_OFFSET(0xEFFA740)
#define CNJNHFJBOKE_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0xEFFA7C0)
#define CNJNHFJBOKE_KHKBPJPKALO_OFFSET UNITYSDK_OFFSET(0xEFFA2A0)
#define CNJNHFJBOKE_EBENFAJPCNL_OFFSET UNITYSDK_OFFSET(0xEFFA4F0)

namespace offsets {
struct CNJNHFJBOKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58615u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFA200u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xEFFA210u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xEFFA700u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEFFA740u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0xEFFA7C0u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_KHKBPJPKALO = 0xEFFA2A0u;
    static constexpr ::std::uintptr_t kRva_EBENFAJPCNL = 0xEFFA4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNJNHFJBOKE_TypeDefinitionIndex = 58615u;
#pragma pack(push, 1)
class CNJNHFJBOKE : public ::HBPNHCICJGF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJNHFJBOKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJNHFJBOKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xEFFA210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJNHFJBOKE_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJNHFJBOKE_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xEFFA700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJNHFJBOKE_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJNHFJBOKE_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEFFA740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJNHFJBOKE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJNHFJBOKE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0xEFFA7C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJNHFJBOKE_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJNHFJBOKE_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KHKBPJPKALO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_KHKBPJPKALO { static constexpr ::std::uintptr_t rva = 0xEFFA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKBPJPKALO"; using Fn = Fn_KHKBPJPKALO; };
    ::HOIMPNMCBEI KHKBPJPKALO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJNHFJBOKE_KHKBPJPKALO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJNHFJBOKE_KHKBPJPKALO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBENFAJPCNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBENFAJPCNL { static constexpr ::std::uintptr_t rva = 0xEFFA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBENFAJPCNL"; using Fn = Fn_EBENFAJPCNL; };
    ::System::Void EBENFAJPCNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNJNHFJBOKE_EBENFAJPCNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNJNHFJBOKE_EBENFAJPCNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNJNHFJBOKE) == 0x28, "CNJNHFJBOKE size mismatch");
UNITYSDK_DIAG_POP
