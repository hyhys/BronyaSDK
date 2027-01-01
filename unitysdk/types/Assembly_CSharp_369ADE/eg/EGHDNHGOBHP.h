#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define EGHDNHGOBHP_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE6C80)
#define EGHDNHGOBHP_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x16BE6C90)
#define EGHDNHGOBHP_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x16BE7050)
#define EGHDNHGOBHP_TICK_OFFSET UNITYSDK_OFFSET(0x16BE70E0)
#define EGHDNHGOBHP_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0x16BE7220)
#define EGHDNHGOBHP_KEGEAPGPACO_OFFSET UNITYSDK_OFFSET(0x16BE72A0)
#define EGHDNHGOBHP_PKMHJIAHIGG_OFFSET UNITYSDK_OFFSET(0x16BE7160)

namespace offsets {
struct EGHDNHGOBHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58617u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMHLJHCDPJJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE6C80u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x16BE6C90u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x16BE7050u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16BE70E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0x16BE7220u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_KEGEAPGPACO = 0x16BE72A0u;
    static constexpr ::std::uintptr_t kRva_PKMHJIAHIGG = 0x16BE7160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGHDNHGOBHP_TypeDefinitionIndex = 58617u;
#pragma pack(push, 1)
class EGHDNHGOBHP : public ::HBPNHCICJGF {
public:
    ::RPG::GameCore::GameEntity* JMHLJHCDPJJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGHDNHGOBHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGHDNHGOBHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x16BE6C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGHDNHGOBHP_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGHDNHGOBHP_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x16BE7050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGHDNHGOBHP_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGHDNHGOBHP_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16BE70E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGHDNHGOBHP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGHDNHGOBHP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0x16BE7220u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGHDNHGOBHP_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGHDNHGOBHP_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KEGEAPGPACO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KEGEAPGPACO { static constexpr ::std::uintptr_t rva = 0x16BE72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGEAPGPACO"; using Fn = Fn_KEGEAPGPACO; };
    ::System::Void KEGEAPGPACO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGHDNHGOBHP_KEGEAPGPACO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGHDNHGOBHP_KEGEAPGPACO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKMHJIAHIGG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PKMHJIAHIGG { static constexpr ::std::uintptr_t rva = 0x16BE7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMHJIAHIGG"; using Fn = Fn_PKMHJIAHIGG; };
    ::System::Void PKMHJIAHIGG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGHDNHGOBHP_PKMHJIAHIGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGHDNHGOBHP_PKMHJIAHIGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGHDNHGOBHP) == 0x30, "EGHDNHGOBHP size mismatch");
static_assert(offsetof(EGHDNHGOBHP, JMHLJHCDPJJ) == 0x28, "EGHDNHGOBHP.JMHLJHCDPJJ offset mismatch");
UNITYSDK_DIAG_POP
