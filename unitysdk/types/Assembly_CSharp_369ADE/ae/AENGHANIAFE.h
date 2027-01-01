#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AENGHANIAFE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8F310)

namespace offsets {
struct AENGHANIAFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63192u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPACDKEBGIJ = 0x10u;
    static constexpr ::std::size_t kField_EMDMCJMDJPJ = 0x18u;
    static constexpr ::std::size_t kField_OPNGHDENCAB = 0x20u;
    static constexpr ::std::size_t kField_NBFBEAKDKAA = 0x24u;
    static constexpr ::std::size_t kField_NPIHAOHNNCG = 0x28u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x30u;
    static constexpr ::std::size_t kField_NICDJEMEJEP = 0x34u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8F310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AENGHANIAFE_TypeDefinitionIndex = 63192u;
#pragma pack(push, 1)
class AENGHANIAFE : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::MVector2>* IPACDKEBGIJ; // 0x10
    ::RPG::Client::MapProp* EMDMCJMDJPJ; // 0x18
    ::System::Int32 OPNGHDENCAB; // 0x20
    ::System::Single NBFBEAKDKAA; // 0x24
    ::UnityEngine::Vector2 NPIHAOHNNCG; // 0x28
    ::System::Single NMELCPIOKNO; // 0x30
    ::System::Int32 NICDJEMEJEP; // 0x34
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::MapProp*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::MapProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENGHANIAFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::MapProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENGHANIAFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AENGHANIAFE) == 0x48, "AENGHANIAFE size mismatch");
static_assert(offsetof(AENGHANIAFE, IPACDKEBGIJ) == 0x10, "AENGHANIAFE.IPACDKEBGIJ offset mismatch");
static_assert(offsetof(AENGHANIAFE, EMDMCJMDJPJ) == 0x18, "AENGHANIAFE.EMDMCJMDJPJ offset mismatch");
static_assert(offsetof(AENGHANIAFE, OPNGHDENCAB) == 0x20, "AENGHANIAFE.OPNGHDENCAB offset mismatch");
static_assert(offsetof(AENGHANIAFE, NBFBEAKDKAA) == 0x24, "AENGHANIAFE.NBFBEAKDKAA offset mismatch");
static_assert(offsetof(AENGHANIAFE, NPIHAOHNNCG) == 0x28, "AENGHANIAFE.NPIHAOHNNCG offset mismatch");
static_assert(offsetof(AENGHANIAFE, NMELCPIOKNO) == 0x30, "AENGHANIAFE.NMELCPIOKNO offset mismatch");
static_assert(offsetof(AENGHANIAFE, NICDJEMEJEP) == 0x34, "AENGHANIAFE.NICDJEMEJEP offset mismatch");
static_assert(offsetof(AENGHANIAFE, BBFOLEOPPPL) == 0x38, "AENGHANIAFE.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
