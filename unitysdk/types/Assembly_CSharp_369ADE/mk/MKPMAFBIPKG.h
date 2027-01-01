#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPBOGKHKBE.h"

#define MKPMAFBIPKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F1360)
#define MKPMAFBIPKG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9F12F0)
#define MKPMAFBIPKG_HLOGMBDGPCC_OFFSET UNITYSDK_OFFSET(0xC9F1370)

namespace offsets {
struct MKPMAFBIPKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82421u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F1360u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9F12F0u;
    static constexpr ::std::uintptr_t kRva_HLOGMBDGPCC = 0xC9F1370u;
    static constexpr int kSlot_HLOGMBDGPCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKPMAFBIPKG_TypeDefinitionIndex = 82421u;
#pragma pack(push, 1)
class MKPMAFBIPKG : public ::JIPBOGKHKBE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPMAFBIPKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPMAFBIPKG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MKPMAFBIPKG* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9F12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MKPMAFBIPKG* BPLPBPMEODA(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPMAFBIPKG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKPMAFBIPKG* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPMAFBIPKG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLOGMBDGPCC = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_HLOGMBDGPCC { static constexpr ::std::uintptr_t rva = 0xC9F1370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HLOGMBDGPCC"; using Fn = Fn_HLOGMBDGPCC; };
    ::System::Void HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKPMAFBIPKG_HLOGMBDGPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKPMAFBIPKG_HLOGMBDGPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKPMAFBIPKG) == 0x18, "MKPMAFBIPKG size mismatch");
UNITYSDK_DIAG_POP
