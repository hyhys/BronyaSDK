#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPBOGKHKBE.h"

#define INEPEPBFMFG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA3540)
#define INEPEPBFMFG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEA34C0)
#define INEPEPBFMFG_HLOGMBDGPCC_OFFSET UNITYSDK_OFFSET(0xBEA3550)

namespace offsets {
struct INEPEPBFMFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCHPAFOENEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA3540u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEA34C0u;
    static constexpr ::std::uintptr_t kRva_HLOGMBDGPCC = 0xBEA3550u;
    static constexpr int kSlot_HLOGMBDGPCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INEPEPBFMFG_TypeDefinitionIndex = 82419u;
#pragma pack(push, 1)
class INEPEPBFMFG : public ::JIPBOGKHKBE {
public:
    ::System::UInt32 BCHPAFOENEI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INEPEPBFMFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INEPEPBFMFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::INEPEPBFMFG* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEA34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::INEPEPBFMFG* BPLPBPMEODA(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INEPEPBFMFG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INEPEPBFMFG* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INEPEPBFMFG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HLOGMBDGPCC = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_HLOGMBDGPCC { static constexpr ::std::uintptr_t rva = 0xBEA3550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HLOGMBDGPCC"; using Fn = Fn_HLOGMBDGPCC; };
    ::System::Void HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INEPEPBFMFG_HLOGMBDGPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INEPEPBFMFG_HLOGMBDGPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INEPEPBFMFG) == 0x20, "INEPEPBFMFG size mismatch");
static_assert(offsetof(INEPEPBFMFG, BCHPAFOENEI) == 0x18, "INEPEPBFMFG.BCHPAFOENEI offset mismatch");
UNITYSDK_DIAG_POP
