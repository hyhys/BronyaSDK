#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBCOIKJENMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5BF030)
#define LBCOIKJENMD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5BF3F0)
#define LBCOIKJENMD_BDAMPFJALGG_OFFSET UNITYSDK_OFFSET(0xC5BF520)
#define LBCOIKJENMD_FLNMNODPCPH_OFFSET UNITYSDK_OFFSET(0xC5BF8A0)
#define LBCOIKJENMD_NDBAJHIEGNO_OFFSET UNITYSDK_OFFSET(0xC5BF9A0)
#define LBCOIKJENMD_KHABGDMDKKP_OFFSET UNITYSDK_OFFSET(0xC5BFAA0)
#define LBCOIKJENMD_KDAGPNNEJMA_OFFSET UNITYSDK_OFFSET(0xC5BFBA0)
#define LBCOIKJENMD_BLBEGLIDONF_OFFSET UNITYSDK_OFFSET(0xC5BFCA0)
#define LBCOIKJENMD_HOIOPPIHGEA_OFFSET UNITYSDK_OFFSET(0xC5BF7E0)

namespace offsets {
struct LBCOIKJENMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55622u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMNNMNNJKBD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5BF030u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5BF3F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BDAMPFJALGG = 0xC5BF520u;
    static constexpr ::std::uintptr_t kRva_FLNMNODPCPH = 0xC5BF8A0u;
    static constexpr ::std::uintptr_t kRva_NDBAJHIEGNO = 0xC5BF9A0u;
    static constexpr ::std::uintptr_t kRva_KHABGDMDKKP = 0xC5BFAA0u;
    static constexpr ::std::uintptr_t kRva_KDAGPNNEJMA = 0xC5BFBA0u;
    static constexpr ::std::uintptr_t kRva_BLBEGLIDONF = 0xC5BFCA0u;
    static constexpr ::std::uintptr_t kRva_HOIOPPIHGEA = 0xC5BF7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBCOIKJENMD_TypeDefinitionIndex = 55622u;
#pragma pack(push, 1)
class LBCOIKJENMD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppDictionary<::RPG::GameCore::TarotBookPageType, ::System::Action*>* BMNNMNNJKBD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTarotBookPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5BF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTarotBookPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTarotBookPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5BF3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BDAMPFJALGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDAMPFJALGG { static constexpr ::std::uintptr_t rva = 0xC5BF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDAMPFJALGG"; using Fn = Fn_BDAMPFJALGG; };
    ::System::Void BDAMPFJALGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_BDAMPFJALGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_BDAMPFJALGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLNMNODPCPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLNMNODPCPH { static constexpr ::std::uintptr_t rva = 0xC5BF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLNMNODPCPH"; using Fn = Fn_FLNMNODPCPH; };
    ::System::Void FLNMNODPCPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_FLNMNODPCPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_FLNMNODPCPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDBAJHIEGNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDBAJHIEGNO { static constexpr ::std::uintptr_t rva = 0xC5BF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDBAJHIEGNO"; using Fn = Fn_NDBAJHIEGNO; };
    ::System::Void NDBAJHIEGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_NDBAJHIEGNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_NDBAJHIEGNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHABGDMDKKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHABGDMDKKP { static constexpr ::std::uintptr_t rva = 0xC5BFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHABGDMDKKP"; using Fn = Fn_KHABGDMDKKP; };
    ::System::Void KHABGDMDKKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_KHABGDMDKKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_KHABGDMDKKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDAGPNNEJMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDAGPNNEJMA { static constexpr ::std::uintptr_t rva = 0xC5BFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAGPNNEJMA"; using Fn = Fn_KDAGPNNEJMA; };
    ::System::Void KDAGPNNEJMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_KDAGPNNEJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_KDAGPNNEJMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLBEGLIDONF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLBEGLIDONF { static constexpr ::std::uintptr_t rva = 0xC5BFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBEGLIDONF"; using Fn = Fn_BLBEGLIDONF; };
    ::System::Void BLBEGLIDONF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_BLBEGLIDONF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_BLBEGLIDONF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOIOPPIHGEA = ::RPG::Client::TarotBookProcessContext* (*)(void*, const ::MethodInfo*);
    struct Hook_HOIOPPIHGEA { static constexpr ::std::uintptr_t rva = 0xC5BF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIOPPIHGEA"; using Fn = Fn_HOIOPPIHGEA; };
    ::RPG::Client::TarotBookProcessContext* HOIOPPIHGEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBCOIKJENMD_HOIOPPIHGEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookProcessContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBCOIKJENMD_HOIOPPIHGEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBCOIKJENMD) == 0x30, "LBCOIKJENMD size mismatch");
static_assert(offsetof(LBCOIKJENMD, BMNNMNNJKBD) == 0x28, "LBCOIKJENMD.BMNNMNNJKBD offset mismatch");
UNITYSDK_DIAG_POP
