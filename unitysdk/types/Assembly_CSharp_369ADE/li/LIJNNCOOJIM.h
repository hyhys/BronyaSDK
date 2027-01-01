#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCILMJOBEAD.h"

#define LIJNNCOOJIM_CTOR_OFFSET UNITYSDK_OFFSET(0xC6CDBE0)
#define LIJNNCOOJIM_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xC6CD0F0)
#define LIJNNCOOJIM_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xC6CD140)
#define LIJNNCOOJIM_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xC6CD1E0)
#define LIJNNCOOJIM_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xC6CD610)
#define LIJNNCOOJIM_PREUPDATEDONE_OFFSET UNITYSDK_OFFSET(0xC6CD920)
#define LIJNNCOOJIM_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xC6CD5B0)
#define LIJNNCOOJIM_IPFHHLGHJAI_OFFSET UNITYSDK_OFFSET(0xC6CD830)

namespace offsets {
struct LIJNNCOOJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67915u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOKGLAAJOFG = 0x18u;
    static constexpr ::std::size_t kField_NJEGPMFKHBG = 0x20u;
    static constexpr ::std::size_t kField_GIIELBLKFBN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6CDBE0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xC6CD0F0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xC6CD140u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xC6CD1E0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xC6CD610u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_PreUpdateDone = 0xC6CD920u;
    static constexpr int kSlot_PreUpdateDone = 46;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xC6CD5B0u;
    static constexpr int kSlot_FDAFLPCLCEJ = 47;
    static constexpr ::std::uintptr_t kRva_IPFHHLGHJAI = 0xC6CD830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIJNNCOOJIM_TypeDefinitionIndex = 67915u;
#pragma pack(push, 1)
class LIJNNCOOJIM : public ::BCILMJOBEAD {
public:
    using u_u_c_u_DisplayClass6_0 = ::LIJNNCOOJIM__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::RPG::Client::GridFightPreparationEffectEvent*>* IOKGLAAJOFG; // 0x18
    ::System::UInt32 NJEGPMFKHBG; // 0x20
    ::System::UInt32 GIIELBLKFBN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6CDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xC6CD0F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xC6CD140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xC6CD1E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xC6CD610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PreUpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreUpdateDone { static constexpr ::std::uintptr_t rva = 0xC6CD920u; static constexpr int slot = 46; static constexpr ::std::string_view name = "PreUpdateDone"; using Fn = Fn_PreUpdateDone; };
    ::System::Void PreUpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_PREUPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_PREUPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreUpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xC6CD5B0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FDAFLPCLCEJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_IPFHHLGHJAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPFHHLGHJAI { static constexpr ::std::uintptr_t rva = 0xC6CD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFHHLGHJAI"; using Fn = Fn_IPFHHLGHJAI; };
    ::System::Boolean IPFHHLGHJAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJNNCOOJIM_IPFHHLGHJAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJNNCOOJIM_IPFHHLGHJAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIJNNCOOJIM) == 0x28, "LIJNNCOOJIM size mismatch");
static_assert(offsetof(LIJNNCOOJIM, IOKGLAAJOFG) == 0x18, "LIJNNCOOJIM.IOKGLAAJOFG offset mismatch");
static_assert(offsetof(LIJNNCOOJIM, NJEGPMFKHBG) == 0x20, "LIJNNCOOJIM.NJEGPMFKHBG offset mismatch");
static_assert(offsetof(LIJNNCOOJIM, GIIELBLKFBN) == 0x24, "LIJNNCOOJIM.GIIELBLKFBN offset mismatch");
UNITYSDK_DIAG_POP
