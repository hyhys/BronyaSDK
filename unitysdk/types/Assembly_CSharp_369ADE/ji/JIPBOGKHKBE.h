#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIPBOGKHKBE_CTOR_OFFSET UNITYSDK_OFFSET(0xC10A0A0)
#define JIPBOGKHKBE_FANJEMOGFGH_OFFSET UNITYSDK_OFFSET(0xC10A0B0)

namespace offsets {
struct JIPBOGKHKBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82414u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMDKEILKKMB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10A0A0u;
    static constexpr ::std::uintptr_t kRva_FANJEMOGFGH = 0xC10A0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIPBOGKHKBE_TypeDefinitionIndex = 82414u;
#pragma pack(push, 1)
class JIPBOGKHKBE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::JIPBOGKHKBE__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::CakeRace::CakeRacePerformanceDataItem* KMDKEILKKMB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPBOGKHKBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPBOGKHKBE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FANJEMOGFGH = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_FANJEMOGFGH { static constexpr ::std::uintptr_t rva = 0xC10A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FANJEMOGFGH"; using Fn = Fn_FANJEMOGFGH; };
    ::System::Void FANJEMOGFGH(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPBOGKHKBE_FANJEMOGFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPBOGKHKBE_FANJEMOGFGH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIPBOGKHKBE) == 0x18, "JIPBOGKHKBE size mismatch");
static_assert(offsetof(JIPBOGKHKBE, KMDKEILKKMB) == 0x10, "JIPBOGKHKBE.KMDKEILKKMB offset mismatch");
UNITYSDK_DIAG_POP
