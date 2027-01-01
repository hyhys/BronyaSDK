#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define HBPNHCICJGF_CTOR_OFFSET UNITYSDK_OFFSET(0x17678F70)
#define HBPNHCICJGF_BAMNCPGBNBN_OFFSET UNITYSDK_OFFSET(0x17678F80)
#define HBPNHCICJGF_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0x17679040)
#define HBPNHCICJGF_GET_WORKFINISH_OFFSET UNITYSDK_OFFSET(0x176790A0)
#define HBPNHCICJGF_SET_WORKFINISH_OFFSET UNITYSDK_OFFSET(0x176790B0)

namespace offsets {
struct HBPNHCICJGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58600u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x10u;
    static constexpr ::std::size_t kField_FMKBPLPPNCI = 0x18u;
    static constexpr ::std::size_t kField_m_WorkFinish_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17678F70u;
    static constexpr ::std::uintptr_t kRva_BAMNCPGBNBN = 0x17678F80u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr int kSlot_Tick = 6;
    static constexpr int kSlot_CHAHBFGGIDL = 5;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0x17679040u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_get_WorkFinish = 0x176790A0u;
    static constexpr ::std::uintptr_t kRva_set_WorkFinish = 0x176790B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBPNHCICJGF_TypeDefinitionIndex = 58600u;
#pragma pack(push, 1)
class HBPNHCICJGF : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x10
    ::EBBJGCKIBAA* FMKBPLPPNCI; // 0x18
    ::System::Boolean m_WorkFinish_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17678F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNHCICJGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNHCICJGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAMNCPGBNBN = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_BAMNCPGBNBN { static constexpr ::std::uintptr_t rva = 0x17678F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAMNCPGBNBN"; using Fn = Fn_BAMNCPGBNBN; };
    ::System::Void BAMNCPGBNBN(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNHCICJGF_BAMNCPGBNBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNHCICJGF_BAMNCPGBNBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0x17679040u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNHCICJGF_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNHCICJGF_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_WorkFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkFinish { static constexpr ::std::uintptr_t rva = 0x176790A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkFinish"; using Fn = Fn_get_WorkFinish; };
    ::System::Boolean get_WorkFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNHCICJGF_GET_WORKFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNHCICJGF_GET_WORKFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WorkFinish { static constexpr ::std::uintptr_t rva = 0x176790B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkFinish"; using Fn = Fn_set_WorkFinish; };
    ::System::Void set_WorkFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBPNHCICJGF_SET_WORKFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBPNHCICJGF_SET_WORKFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBPNHCICJGF) == 0x28, "HBPNHCICJGF size mismatch");
static_assert(offsetof(HBPNHCICJGF, JADHLODNADK) == 0x10, "HBPNHCICJGF.JADHLODNADK offset mismatch");
static_assert(offsetof(HBPNHCICJGF, FMKBPLPPNCI) == 0x18, "HBPNHCICJGF.FMKBPLPPNCI offset mismatch");
static_assert(offsetof(HBPNHCICJGF, m_WorkFinish_k_u_BackingField) == 0x20, "HBPNHCICJGF.m_WorkFinish_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
