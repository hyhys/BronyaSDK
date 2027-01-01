#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJIEGMAKIMA_CDCEKFGCIGE_CTOR_OFFSET UNITYSDK_OFFSET(0x17221660)
#define FJIEGMAKIMA_CDCEKFGCIGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1721E6B0)
#define FJIEGMAKIMA_CDCEKFGCIGE_ECNBMNNFHGN_OFFSET UNITYSDK_OFFSET(0x172230F0)
#define FJIEGMAKIMA_CDCEKFGCIGE_NPDJOGOINON_OFFSET UNITYSDK_OFFSET(0x17223380)
#define FJIEGMAKIMA_CDCEKFGCIGE_HEEMIIBNCBJ_OFFSET UNITYSDK_OFFSET(0x17223950)
#define FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET UNITYSDK_OFFSET(0x17223A00)
#define FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET_2 UNITYSDK_OFFSET(0x17224310)
#define FJIEGMAKIMA_CDCEKFGCIGE_BOLMCNBIAAO_OFFSET UNITYSDK_OFFSET(0x172246C0)
#define FJIEGMAKIMA_CDCEKFGCIGE_CPMMMOCPGCB_OFFSET UNITYSDK_OFFSET(0x17224120)
#define FJIEGMAKIMA_CDCEKFGCIGE_IFCPBMAFDFP_OFFSET UNITYSDK_OFFSET(0x172241B0)

namespace offsets {
struct FJIEGMAKIMA__CDCEKFGCIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62667u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMPNOGKHOIP = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_CJINCEFNHMJ = 0x20u;
    static constexpr ::std::size_t kField_NMMHJPOOPEB = 0x28u;
    static constexpr ::std::size_t kField_IFLJFKMJIMO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17221660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1721E6B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ECNBMNNFHGN = 0x172230F0u;
    static constexpr ::std::uintptr_t kRva_NPDJOGOINON = 0x17223380u;
    static constexpr ::std::uintptr_t kRva_HEEMIIBNCBJ = 0x17223950u;
    static constexpr ::std::uintptr_t kRva_PIECNBDOBIM = 0x17223A00u;
    static constexpr ::std::uintptr_t kRva_PIECNBDOBIM_2 = 0x17224310u;
    static constexpr ::std::uintptr_t kRva_BOLMCNBIAAO = 0x172246C0u;
    static constexpr ::std::uintptr_t kRva_CPMMMOCPGCB = 0x17224120u;
    static constexpr ::std::uintptr_t kRva_IFCPBMAFDFP = 0x172241B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJIEGMAKIMA__CDCEKFGCIGE_TypeDefinitionIndex = 62667u;
#pragma pack(push, 1)
class FJIEGMAKIMA__CDCEKFGCIGE : public ::Il2CppObject {
public:
    using m_RandomSelectCharacterCount_d_u_8 = ::FJIEGMAKIMA__CDCEKFGCIGE__m_RandomSelectCharacterCount_d_u_8;
    ::Il2CppList<::System::Int32>* EMPNOGKHOIP; // 0x10
    ::FJIEGMAKIMA* CPIIOIPAAKK; // 0x18
    ::Il2CppList<::System::String*>* CJINCEFNHMJ; // 0x20
    ::Il2CppList<::System::String*>* NMMHJPOOPEB; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppArray<::FJIEGMAKIMA__IAIEDHHFHLP>*>* IFLJFKMJIMO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJIEGMAKIMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17221660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJIEGMAKIMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJIEGMAKIMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1721E6B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ECNBMNNFHGN = ::System::Boolean (*)(void*, ::FJIEGMAKIMA__LALBKJKPHLP*, ::RPG::GameCore::TrainPartyPerformance**, ::System::String**, const ::MethodInfo*);
    struct Hook_ECNBMNNFHGN { static constexpr ::std::uintptr_t rva = 0x172230F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNBMNNFHGN"; using Fn = Fn_ECNBMNNFHGN; };
    ::System::Boolean ECNBMNNFHGN(::FJIEGMAKIMA__LALBKJKPHLP* a1, ::RPG::GameCore::TrainPartyPerformance** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_ECNBMNNFHGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJIEGMAKIMA__LALBKJKPHLP*, ::RPG::GameCore::TrainPartyPerformance**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_ECNBMNNFHGN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPDJOGOINON = ::System::Boolean (*)(void*, ::FJIEGMAKIMA__LALBKJKPHLP*, ::System::String*, ::FJIEGMAKIMA__IADPBMOFNLC**, const ::MethodInfo*);
    struct Hook_NPDJOGOINON { static constexpr ::std::uintptr_t rva = 0x17223380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDJOGOINON"; using Fn = Fn_NPDJOGOINON; };
    ::System::Boolean NPDJOGOINON(::FJIEGMAKIMA__LALBKJKPHLP* a1, ::System::String* a2, ::FJIEGMAKIMA__IADPBMOFNLC** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_NPDJOGOINON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJIEGMAKIMA__LALBKJKPHLP*, ::System::String*, ::FJIEGMAKIMA__IADPBMOFNLC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_NPDJOGOINON_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HEEMIIBNCBJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HEEMIIBNCBJ { static constexpr ::std::uintptr_t rva = 0x17223950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEMIIBNCBJ"; using Fn = Fn_HEEMIIBNCBJ; };
    ::System::Void HEEMIIBNCBJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_HEEMIIBNCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_HEEMIIBNCBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIECNBDOBIM = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::TrainPartyPerformance**, ::Il2CppList<::System::String*>**, const ::MethodInfo*);
    struct Hook_PIECNBDOBIM { static constexpr ::std::uintptr_t rva = 0x17223A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIECNBDOBIM"; using Fn = Fn_PIECNBDOBIM; };
    ::System::Boolean PIECNBDOBIM(::System::UInt32 a1, ::RPG::GameCore::TrainPartyPerformance** a2, ::Il2CppList<::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::TrainPartyPerformance**, ::Il2CppList<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PIECNBDOBIM_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::TrainPartyPerformance*, ::Il2CppList<::System::String*>**, const ::MethodInfo*);
    struct Hook_PIECNBDOBIM_2 { static constexpr ::std::uintptr_t rva = 0x17224310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIECNBDOBIM"; using Fn = Fn_PIECNBDOBIM_2; };
    ::System::Boolean PIECNBDOBIM_2(::System::UInt32 a1, ::RPG::GameCore::TrainPartyPerformance* a2, ::Il2CppList<::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::TrainPartyPerformance*, ::Il2CppList<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_PIECNBDOBIM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOLMCNBIAAO = ::System::Boolean (*)(void*, ::FJIEGMAKIMA__LALBKJKPHLP*, ::RPG::GameCore::TrainPartyPerformance**, const ::MethodInfo*);
    struct Hook_BOLMCNBIAAO { static constexpr ::std::uintptr_t rva = 0x172246C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLMCNBIAAO"; using Fn = Fn_BOLMCNBIAAO; };
    ::System::Boolean BOLMCNBIAAO(::FJIEGMAKIMA__LALBKJKPHLP* a1, ::RPG::GameCore::TrainPartyPerformance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_BOLMCNBIAAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJIEGMAKIMA__LALBKJKPHLP*, ::RPG::GameCore::TrainPartyPerformance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_BOLMCNBIAAO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPMMMOCPGCB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CPMMMOCPGCB { static constexpr ::std::uintptr_t rva = 0x17224120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMMMOCPGCB"; using Fn = Fn_CPMMMOCPGCB; };
    ::Il2CppObject* CPMMMOCPGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_CPMMMOCPGCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_CPMMMOCPGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCPBMAFDFP = ::Il2CppList<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IFCPBMAFDFP { static constexpr ::std::uintptr_t rva = 0x172241B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCPBMAFDFP"; using Fn = Fn_IFCPBMAFDFP; };
    ::Il2CppList<::System::String*>* IFCPBMAFDFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIEGMAKIMA_CDCEKFGCIGE_IFCPBMAFDFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIEGMAKIMA_CDCEKFGCIGE_IFCPBMAFDFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJIEGMAKIMA__CDCEKFGCIGE) == 0x38, "FJIEGMAKIMA__CDCEKFGCIGE size mismatch");
static_assert(offsetof(FJIEGMAKIMA__CDCEKFGCIGE, EMPNOGKHOIP) == 0x10, "FJIEGMAKIMA__CDCEKFGCIGE.EMPNOGKHOIP offset mismatch");
static_assert(offsetof(FJIEGMAKIMA__CDCEKFGCIGE, CPIIOIPAAKK) == 0x18, "FJIEGMAKIMA__CDCEKFGCIGE.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(FJIEGMAKIMA__CDCEKFGCIGE, CJINCEFNHMJ) == 0x20, "FJIEGMAKIMA__CDCEKFGCIGE.CJINCEFNHMJ offset mismatch");
static_assert(offsetof(FJIEGMAKIMA__CDCEKFGCIGE, NMMHJPOOPEB) == 0x28, "FJIEGMAKIMA__CDCEKFGCIGE.NMMHJPOOPEB offset mismatch");
static_assert(offsetof(FJIEGMAKIMA__CDCEKFGCIGE, IFLJFKMJIMO) == 0x30, "FJIEGMAKIMA__CDCEKFGCIGE.IFLJFKMJIMO offset mismatch");
UNITYSDK_DIAG_POP
