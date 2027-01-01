#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPBOGKHKBE.h"

#define HDPIBMLOAGP_CTOR_OFFSET UNITYSDK_OFFSET(0x176F2820)
#define HDPIBMLOAGP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176F27D0)
#define HDPIBMLOAGP_HLOGMBDGPCC_OFFSET UNITYSDK_OFFSET(0x176F2830)
#define HDPIBMLOAGP_NHJANJONAHK_OFFSET UNITYSDK_OFFSET(0x176F2930)
#define HDPIBMLOAGP_JPNFBCNFFPC_OFFSET UNITYSDK_OFFSET(0x176F29B0)

namespace offsets {
struct HDPIBMLOAGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82418u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F2820u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x176F27D0u;
    static constexpr ::std::uintptr_t kRva_HLOGMBDGPCC = 0x176F2830u;
    static constexpr int kSlot_HLOGMBDGPCC = 4;
    static constexpr ::std::uintptr_t kRva_NHJANJONAHK = 0x176F2930u;
    static constexpr ::std::uintptr_t kRva_JPNFBCNFFPC = 0x176F29B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDPIBMLOAGP_TypeDefinitionIndex = 82418u;
#pragma pack(push, 1)
class HDPIBMLOAGP : public ::JIPBOGKHKBE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPIBMLOAGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPIBMLOAGP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HDPIBMLOAGP* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x176F27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HDPIBMLOAGP* BPLPBPMEODA(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPIBMLOAGP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDPIBMLOAGP* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPIBMLOAGP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLOGMBDGPCC = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_HLOGMBDGPCC { static constexpr ::std::uintptr_t rva = 0x176F2830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HLOGMBDGPCC"; using Fn = Fn_HLOGMBDGPCC; };
    ::System::Void HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPIBMLOAGP_HLOGMBDGPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPIBMLOAGP_HLOGMBDGPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_NHJANJONAHK = ::System::Void (*)(::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData*, const ::MethodInfo*);
    struct Hook_NHJANJONAHK { static constexpr ::std::uintptr_t rva = 0x176F2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHJANJONAHK"; using Fn = Fn_NHJANJONAHK; };
    static ::System::Void NHJANJONAHK(::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPIBMLOAGP_NHJANJONAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPIBMLOAGP_NHJANJONAHK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPNFBCNFFPC = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JPNFBCNFFPC { static constexpr ::std::uintptr_t rva = 0x176F29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNFBCNFFPC"; using Fn = Fn_JPNFBCNFFPC; };
    ::System::Void JPNFBCNFFPC(::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPIBMLOAGP_JPNFBCNFFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPIBMLOAGP_JPNFBCNFFPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDPIBMLOAGP) == 0x18, "HDPIBMLOAGP size mismatch");
UNITYSDK_DIAG_POP
