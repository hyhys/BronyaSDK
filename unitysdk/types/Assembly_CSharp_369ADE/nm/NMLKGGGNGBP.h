#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define NMLKGGGNGBP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD29A60)
#define NMLKGGGNGBP_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCD29AD0)
#define NMLKGGGNGBP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCD29F70)
#define NMLKGGGNGBP_JHFNJDOKFHD_OFFSET UNITYSDK_OFFSET(0xCD2A0D0)
#define NMLKGGGNGBP_IALPPDNMBBC_OFFSET UNITYSDK_OFFSET(0xCD2A120)
#define NMLKGGGNGBP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xCD29FE0)
#define NMLKGGGNGBP_OIKKDJFPJGD_OFFSET UNITYSDK_OFFSET(0xCD2A1B0)
#define NMLKGGGNGBP_PEKDFICOGIK_OFFSET UNITYSDK_OFFSET(0xCD2A730)
#define NMLKGGGNGBP_KGHLEMPCJIE_OFFSET UNITYSDK_OFFSET(0xCD2A170)
#define NMLKGGGNGBP_EBCGGOHGCIK_OFFSET UNITYSDK_OFFSET(0xCD2A3C0)
#define NMLKGGGNGBP_IDPIKEAFHCH_OFFSET UNITYSDK_OFFSET(0xCD2A320)
#define NMLKGGGNGBP_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0xCD29EE0)

namespace offsets {
struct NMLKGGGNGBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76054u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLLADNIGPHC = 0x198u;
    static constexpr ::std::size_t kField_JIHAAJHILFD = 0x19Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD29A60u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCD29AD0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCD29F70u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_JHFNJDOKFHD = 0xCD2A0D0u;
    static constexpr ::std::uintptr_t kRva_IALPPDNMBBC = 0xCD2A120u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xCD29FE0u;
    static constexpr ::std::uintptr_t kRva_OIKKDJFPJGD = 0xCD2A1B0u;
    static constexpr ::std::uintptr_t kRva_PEKDFICOGIK = 0xCD2A730u;
    static constexpr ::std::uintptr_t kRva_KGHLEMPCJIE = 0xCD2A170u;
    static constexpr ::std::uintptr_t kRva_EBCGGOHGCIK = 0xCD2A3C0u;
    static constexpr ::std::uintptr_t kRva_IDPIKEAFHCH = 0xCD2A320u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0xCD29EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMLKGGGNGBP_TypeDefinitionIndex = 76054u;
#pragma pack(push, 1)
class NMLKGGGNGBP : public ::RPG::Client::UIController {
public:
    ::System::UInt32 MLLADNIGPHC; // 0x198
    ::System::UInt32 JIHAAJHILFD; // 0x19C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD29A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCD29AD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCD29F70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_JHFNJDOKFHD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JHFNJDOKFHD { static constexpr ::std::uintptr_t rva = 0xCD2A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFNJDOKFHD"; using Fn = Fn_JHFNJDOKFHD; };
    ::System::Void JHFNJDOKFHD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_JHFNJDOKFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_JHFNJDOKFHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IALPPDNMBBC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IALPPDNMBBC { static constexpr ::std::uintptr_t rva = 0xCD2A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALPPDNMBBC"; using Fn = Fn_IALPPDNMBBC; };
    ::System::Void IALPPDNMBBC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_IALPPDNMBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_IALPPDNMBBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xCD29FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIKKDJFPJGD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OIKKDJFPJGD { static constexpr ::std::uintptr_t rva = 0xCD2A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKKDJFPJGD"; using Fn = Fn_OIKKDJFPJGD; };
    ::System::Void OIKKDJFPJGD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_OIKKDJFPJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_OIKKDJFPJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEKDFICOGIK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEKDFICOGIK { static constexpr ::std::uintptr_t rva = 0xCD2A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKDFICOGIK"; using Fn = Fn_PEKDFICOGIK; };
    ::System::Void PEKDFICOGIK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_PEKDFICOGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_PEKDFICOGIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGHLEMPCJIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGHLEMPCJIE { static constexpr ::std::uintptr_t rva = 0xCD2A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGHLEMPCJIE"; using Fn = Fn_KGHLEMPCJIE; };
    ::System::Void KGHLEMPCJIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_KGHLEMPCJIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_KGHLEMPCJIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBCGGOHGCIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBCGGOHGCIK { static constexpr ::std::uintptr_t rva = 0xCD2A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCGGOHGCIK"; using Fn = Fn_EBCGGOHGCIK; };
    ::System::Void EBCGGOHGCIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_EBCGGOHGCIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_EBCGGOHGCIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDPIKEAFHCH = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IDPIKEAFHCH { static constexpr ::std::uintptr_t rva = 0xCD2A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDPIKEAFHCH"; using Fn = Fn_IDPIKEAFHCH; };
    ::System::UInt32 IDPIKEAFHCH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_IDPIKEAFHCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_IDPIKEAFHCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::DFPILEHIJHA* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0xCD29EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::DFPILEHIJHA* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMLKGGGNGBP_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFPILEHIJHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMLKGGGNGBP_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMLKGGGNGBP) == 0x1A0, "NMLKGGGNGBP size mismatch");
static_assert(offsetof(NMLKGGGNGBP, MLLADNIGPHC) == 0x198, "NMLKGGGNGBP.MLLADNIGPHC offset mismatch");
static_assert(offsetof(NMLKGGGNGBP, JIHAAJHILFD) == 0x19C, "NMLKGGGNGBP.JIHAAJHILFD offset mismatch");
UNITYSDK_DIAG_POP
