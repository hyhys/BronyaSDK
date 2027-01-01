#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPBOGKHKBE.h"

#define DEFHABKHLHB_CTOR_OFFSET UNITYSDK_OFFSET(0xFB98A80)
#define DEFHABKHLHB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFB98A10)
#define DEFHABKHLHB_HLOGMBDGPCC_OFFSET UNITYSDK_OFFSET(0xFB98A90)

namespace offsets {
struct DEFHABKHLHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82416u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB98A80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xFB98A10u;
    static constexpr ::std::uintptr_t kRva_HLOGMBDGPCC = 0xFB98A90u;
    static constexpr int kSlot_HLOGMBDGPCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEFHABKHLHB_TypeDefinitionIndex = 82416u;
#pragma pack(push, 1)
class DEFHABKHLHB : public ::JIPBOGKHKBE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB98A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFHABKHLHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFHABKHLHB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DEFHABKHLHB* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xFB98A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DEFHABKHLHB* BPLPBPMEODA(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFHABKHLHB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEFHABKHLHB* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFHABKHLHB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLOGMBDGPCC = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_HLOGMBDGPCC { static constexpr ::std::uintptr_t rva = 0xFB98A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HLOGMBDGPCC"; using Fn = Fn_HLOGMBDGPCC; };
    ::System::Void HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFHABKHLHB_HLOGMBDGPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFHABKHLHB_HLOGMBDGPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEFHABKHLHB) == 0x18, "DEFHABKHLHB size mismatch");
UNITYSDK_DIAG_POP
