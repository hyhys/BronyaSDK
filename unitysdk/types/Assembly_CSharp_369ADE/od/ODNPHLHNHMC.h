#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODNPHLHNHMC_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC4BB0)

namespace offsets {
struct ODNPHLHNHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMNFJDLCFFN = 0x10u;
    static constexpr ::std::size_t kField_MNOFMKIJGKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC4BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODNPHLHNHMC_TypeDefinitionIndex = 66387u;
#pragma pack(push, 1)
class ODNPHLHNHMC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig*>*>* IMNFJDLCFFN; // 0x10
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::GameCore::SingleTimeRewindEntityAnimEventBaseConfig*>*>* MNOFMKIJGKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODNPHLHNHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODNPHLHNHMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODNPHLHNHMC) == 0x20, "ODNPHLHNHMC size mismatch");
static_assert(offsetof(ODNPHLHNHMC, IMNFJDLCFFN) == 0x10, "ODNPHLHNHMC.IMNFJDLCFFN offset mismatch");
static_assert(offsetof(ODNPHLHNHMC, MNOFMKIJGKM) == 0x18, "ODNPHLHNHMC.MNOFMKIJGKM offset mismatch");
UNITYSDK_DIAG_POP
