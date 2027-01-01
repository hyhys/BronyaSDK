#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADBMFDNMBIJ.h"

#define OKOCPOFNODF_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE80E0)

namespace offsets {
struct OKOCPOFNODF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60121u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x10u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x28u;
    static constexpr ::std::size_t kField_FMIINGDFPKN = 0x30u;
    static constexpr ::std::size_t kField_LKFNPPCHCII = 0x48u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x60u;
    static constexpr ::std::size_t kField_CFKOIAGCFDA = 0x68u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x80u;
    static constexpr ::std::size_t kField_BBBAJEEMOIE = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE80E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOCPOFNODF_TypeDefinitionIndex = 60121u;
#pragma pack(push, 1)
class OKOCPOFNODF : public ::Il2CppObject {
public:
    ::ADBMFDNMBIJ KIPAGNCANAJ; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* FMCJJBALBEN; // 0x28
    ::ADBMFDNMBIJ FMIINGDFPKN; // 0x30
    ::ADBMFDNMBIJ LKFNPPCHCII; // 0x48
    ::System::String* OENAMINOLLF; // 0x60
    ::ADBMFDNMBIJ CFKOIAGCFDA; // 0x68
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x80
    ::System::Boolean BBBAJEEMOIE; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOCPOFNODF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOCPOFNODF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOCPOFNODF) == 0x90, "OKOCPOFNODF size mismatch");
static_assert(offsetof(OKOCPOFNODF, KIPAGNCANAJ) == 0x10, "OKOCPOFNODF.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(OKOCPOFNODF, FMCJJBALBEN) == 0x28, "OKOCPOFNODF.FMCJJBALBEN offset mismatch");
static_assert(offsetof(OKOCPOFNODF, FMIINGDFPKN) == 0x30, "OKOCPOFNODF.FMIINGDFPKN offset mismatch");
static_assert(offsetof(OKOCPOFNODF, LKFNPPCHCII) == 0x48, "OKOCPOFNODF.LKFNPPCHCII offset mismatch");
static_assert(offsetof(OKOCPOFNODF, OENAMINOLLF) == 0x60, "OKOCPOFNODF.OENAMINOLLF offset mismatch");
static_assert(offsetof(OKOCPOFNODF, CFKOIAGCFDA) == 0x68, "OKOCPOFNODF.CFKOIAGCFDA offset mismatch");
static_assert(offsetof(OKOCPOFNODF, BKIFMPHBIAK) == 0x80, "OKOCPOFNODF.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(OKOCPOFNODF, BBBAJEEMOIE) == 0x88, "OKOCPOFNODF.BBBAJEEMOIE offset mismatch");
UNITYSDK_DIAG_POP
