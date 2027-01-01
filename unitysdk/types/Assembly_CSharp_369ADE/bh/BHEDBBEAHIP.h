#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPBOGKHKBE.h"

#define BHEDBBEAHIP_CTOR_OFFSET UNITYSDK_OFFSET(0xC240420)
#define BHEDBBEAHIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2403B0)
#define BHEDBBEAHIP_HLOGMBDGPCC_OFFSET UNITYSDK_OFFSET(0xC240430)

namespace offsets {
struct BHEDBBEAHIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82420u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC240420u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2403B0u;
    static constexpr ::std::uintptr_t kRva_HLOGMBDGPCC = 0xC240430u;
    static constexpr int kSlot_HLOGMBDGPCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHEDBBEAHIP_TypeDefinitionIndex = 82420u;
#pragma pack(push, 1)
class BHEDBBEAHIP : public ::JIPBOGKHKBE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC240420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHEDBBEAHIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHEDBBEAHIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BHEDBBEAHIP* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2403B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BHEDBBEAHIP* BPLPBPMEODA(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHEDBBEAHIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHEDBBEAHIP* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHEDBBEAHIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLOGMBDGPCC = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_HLOGMBDGPCC { static constexpr ::std::uintptr_t rva = 0xC240430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HLOGMBDGPCC"; using Fn = Fn_HLOGMBDGPCC; };
    ::System::Void HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHEDBBEAHIP_HLOGMBDGPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHEDBBEAHIP_HLOGMBDGPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHEDBBEAHIP) == 0x18, "BHEDBBEAHIP size mismatch");
UNITYSDK_DIAG_POP
