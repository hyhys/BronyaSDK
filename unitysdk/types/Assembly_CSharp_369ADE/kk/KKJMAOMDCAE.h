#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKJMAOMDCAE_CTOR_OFFSET UNITYSDK_OFFSET(0xC417FC0)

namespace offsets {
struct KKJMAOMDCAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataList = 0x10u;
    static constexpr ::std::size_t kField_Version = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC417FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE_TypeDefinitionIndex = 67499u;
#pragma pack(push, 1)
class KKJMAOMDCAE : public ::Il2CppObject {
public:
    using AEBBHPJDHAJ = ::KKJMAOMDCAE__AEBBHPJDHAJ;
    using BIHOMIOIABD = ::KKJMAOMDCAE__BIHOMIOIABD;
    using DLOEPAJMNHA = ::KKJMAOMDCAE__DLOEPAJMNHA;
    using OFGFBEDCFHF = ::KKJMAOMDCAE__OFGFBEDCFHF;
    using HFFMOCCMGMM = ::KKJMAOMDCAE__HFFMOCCMGMM;
    ::Il2CppArray<::KKJMAOMDCAE__HFFMOCCMGMM*>* DataList; // 0x10
    ::System::UInt32 Version; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC417FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE) == 0x20, "KKJMAOMDCAE size mismatch");
static_assert(offsetof(KKJMAOMDCAE, DataList) == 0x10, "KKJMAOMDCAE.DataList offset mismatch");
static_assert(offsetof(KKJMAOMDCAE, Version) == 0x18, "KKJMAOMDCAE.Version offset mismatch");
UNITYSDK_DIAG_POP
