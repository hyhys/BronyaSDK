#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENBMOAFGKCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDFBB20)
#define ENBMOAFGKCG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDFB920)

namespace offsets {
struct ENBMOAFGKCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNCKNJMHDIL = 0x10u;
    static constexpr ::std::size_t kField_DGLJLJEHNNB = 0x18u;
    static constexpr ::std::size_t kField_KMIBDJKKGDE = 0x1Cu;
    static constexpr ::std::size_t kField_AEDOBNFDODI = 0x20u;
    static constexpr ::std::size_t kField_KIFJECNOHDG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDFBB20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDFB920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENBMOAFGKCG_TypeDefinitionIndex = 14445u;
#pragma pack(push, 1)
class ENBMOAFGKCG : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::LimaoNewsPostDisplayTag>* CNCKNJMHDIL; // 0x10
    ::System::UInt32 DGLJLJEHNNB; // 0x18
    ::System::UInt32 KMIBDJKKGDE; // 0x1C
    ::System::UInt32 AEDOBNFDODI; // 0x20
    ::System::UInt32 KIFJECNOHDG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDFBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENBMOAFGKCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENBMOAFGKCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ENBMOAFGKCG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDFB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ENBMOAFGKCG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENBMOAFGKCG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ENBMOAFGKCG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENBMOAFGKCG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENBMOAFGKCG) == 0x28, "ENBMOAFGKCG size mismatch");
static_assert(offsetof(ENBMOAFGKCG, CNCKNJMHDIL) == 0x10, "ENBMOAFGKCG.CNCKNJMHDIL offset mismatch");
static_assert(offsetof(ENBMOAFGKCG, DGLJLJEHNNB) == 0x18, "ENBMOAFGKCG.DGLJLJEHNNB offset mismatch");
static_assert(offsetof(ENBMOAFGKCG, KMIBDJKKGDE) == 0x1C, "ENBMOAFGKCG.KMIBDJKKGDE offset mismatch");
static_assert(offsetof(ENBMOAFGKCG, AEDOBNFDODI) == 0x20, "ENBMOAFGKCG.AEDOBNFDODI offset mismatch");
static_assert(offsetof(ENBMOAFGKCG, KIFJECNOHDG) == 0x24, "ENBMOAFGKCG.KIFJECNOHDG offset mismatch");
UNITYSDK_DIAG_POP
