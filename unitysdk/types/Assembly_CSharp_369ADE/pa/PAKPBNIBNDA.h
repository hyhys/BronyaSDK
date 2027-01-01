#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/ho/HOIMPNMCBEI.h"

#define PAKPBNIBNDA_CTOR_OFFSET UNITYSDK_OFFSET(0xD0E0BB0)
#define PAKPBNIBNDA_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xD0E0BD0)
#define PAKPBNIBNDA_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xD0E1140)
#define PAKPBNIBNDA_TICK_OFFSET UNITYSDK_OFFSET(0xD0E1180)
#define PAKPBNIBNDA_INOMGFMHLDO_OFFSET UNITYSDK_OFFSET(0xD0E1240)
#define PAKPBNIBNDA_AKJFCBMOMLH_OFFSET UNITYSDK_OFFSET(0xD0E0E90)
#define PAKPBNIBNDA_NLHBOJHNMHE_OFFSET UNITYSDK_OFFSET(0xD0E0E10)

namespace offsets {
struct PAKPBNIBNDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58603u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEMINEBNCPL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0E0BB0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xD0E0BD0u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xD0E1140u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD0E1180u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INOMGFMHLDO = 0xD0E1240u;
    static constexpr int kSlot_INOMGFMHLDO = 10;
    static constexpr ::std::uintptr_t kRva_AKJFCBMOMLH = 0xD0E0E90u;
    static constexpr ::std::uintptr_t kRva_NLHBOJHNMHE = 0xD0E0E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAKPBNIBNDA_TypeDefinitionIndex = 58603u;
#pragma pack(push, 1)
class PAKPBNIBNDA : public ::HBPNHCICJGF {
public:
    ::System::Boolean KEMINEBNCPL; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0E0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKPBNIBNDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKPBNIBNDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xD0E0BD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKPBNIBNDA_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKPBNIBNDA_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xD0E1140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKPBNIBNDA_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKPBNIBNDA_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD0E1180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKPBNIBNDA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKPBNIBNDA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INOMGFMHLDO = ::HOIMPNMCBEI (*)(void*, const ::MethodInfo*);
    struct Hook_INOMGFMHLDO { static constexpr ::std::uintptr_t rva = 0xD0E1240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INOMGFMHLDO"; using Fn = Fn_INOMGFMHLDO; };
    ::HOIMPNMCBEI INOMGFMHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKPBNIBNDA_INOMGFMHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIMPNMCBEI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKPBNIBNDA_INOMGFMHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HOIMPNMCBEI CallVirtual_INOMGFMHLDO() {
        return ::unitysdk::invoke_virtual<::HOIMPNMCBEI>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AKJFCBMOMLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKJFCBMOMLH { static constexpr ::std::uintptr_t rva = 0xD0E0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJFCBMOMLH"; using Fn = Fn_AKJFCBMOMLH; };
    ::System::Void AKJFCBMOMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKPBNIBNDA_AKJFCBMOMLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKPBNIBNDA_AKJFCBMOMLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLHBOJHNMHE = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NLHBOJHNMHE { static constexpr ::std::uintptr_t rva = 0xD0E0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHBOJHNMHE"; using Fn = Fn_NLHBOJHNMHE; };
    ::System::Boolean NLHBOJHNMHE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAKPBNIBNDA_NLHBOJHNMHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAKPBNIBNDA_NLHBOJHNMHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAKPBNIBNDA) == 0x30, "PAKPBNIBNDA size mismatch");
static_assert(offsetof(PAKPBNIBNDA, KEMINEBNCPL) == 0x28, "PAKPBNIBNDA.KEMINEBNCPL offset mismatch");
UNITYSDK_DIAG_POP
