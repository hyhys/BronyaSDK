#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKHLPLJGCII_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC7E50)
#define NKHLPLJGCII_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xCCC7E60)
#define NKHLPLJGCII_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xCCC7EB0)
#define NKHLPLJGCII_NKNNIDKJKOJ_OFFSET UNITYSDK_OFFSET(0xCCC8140)

namespace offsets {
struct NKHLPLJGCII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC7E50u;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xCCC7E60u;
    static constexpr int kSlot_MHFNJCLKNMG = 6;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xCCC7EB0u;
    static constexpr int kSlot_CLJEBKODGHK = 4;
    static constexpr ::std::uintptr_t kRva_NKNNIDKJKOJ = 0xCCC8140u;
    static constexpr int kSlot_NKNNIDKJKOJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKHLPLJGCII_TypeDefinitionIndex = 82044u;
#pragma pack(push, 1)
class NKHLPLJGCII : public ::Il2CppObject {
public:
    using u_u_O = ::NKHLPLJGCII__u_u_O;
    ::BNJGDLKNIEJ* FGHLCBFGPEE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNJGDLKNIEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHLPLJGCII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHLPLJGCII_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xCCC7E60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHLPLJGCII_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHLPLJGCII_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CLJEBKODGHK = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xCCC7EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::RPG::Client::Promises::IPromise* CLJEBKODGHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHLPLJGCII_CLJEBKODGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHLPLJGCII_CLJEBKODGHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_CLJEBKODGHK(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NKNNIDKJKOJ = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_NKNNIDKJKOJ { static constexpr ::std::uintptr_t rva = 0xCCC8140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NKNNIDKJKOJ"; using Fn = Fn_NKNNIDKJKOJ; };
    ::RPG::Client::Promises::IPromise* NKNNIDKJKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHLPLJGCII_NKNNIDKJKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHLPLJGCII_NKNNIDKJKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_NKNNIDKJKOJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKHLPLJGCII) == 0x18, "NKHLPLJGCII size mismatch");
static_assert(offsetof(NKHLPLJGCII, FGHLCBFGPEE) == 0x10, "NKHLPLJGCII.FGHLCBFGPEE offset mismatch");
UNITYSDK_DIAG_POP
