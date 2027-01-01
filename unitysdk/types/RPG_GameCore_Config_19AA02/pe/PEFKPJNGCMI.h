#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEFKPJNGCMI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F377930)

namespace offsets {
struct PEFKPJNGCMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15989u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPHIIIDGLEB = 0x10u;
    static constexpr ::std::size_t kField_KNNCCLDKFGO = 0x18u;
    static constexpr ::std::size_t kField_EABDPMABDHO = 0x20u;
    static constexpr ::std::size_t kField_DPKHKFBMIKD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F377930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEFKPJNGCMI_TypeDefinitionIndex = 15989u;
#pragma pack(push, 1)
class PEFKPJNGCMI : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* KPHIIIDGLEB; // 0x10
    ::System::String* KNNCCLDKFGO; // 0x18
    ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>* EABDPMABDHO; // 0x20
    ::System::UInt32 DPKHKFBMIKD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F377930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKPJNGCMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKPJNGCMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEFKPJNGCMI) == 0x30, "PEFKPJNGCMI size mismatch");
static_assert(offsetof(PEFKPJNGCMI, KPHIIIDGLEB) == 0x10, "PEFKPJNGCMI.KPHIIIDGLEB offset mismatch");
static_assert(offsetof(PEFKPJNGCMI, KNNCCLDKFGO) == 0x18, "PEFKPJNGCMI.KNNCCLDKFGO offset mismatch");
static_assert(offsetof(PEFKPJNGCMI, EABDPMABDHO) == 0x20, "PEFKPJNGCMI.EABDPMABDHO offset mismatch");
static_assert(offsetof(PEFKPJNGCMI, DPKHKFBMIKD) == 0x28, "PEFKPJNGCMI.DPKHKFBMIKD offset mismatch");
UNITYSDK_DIAG_POP
