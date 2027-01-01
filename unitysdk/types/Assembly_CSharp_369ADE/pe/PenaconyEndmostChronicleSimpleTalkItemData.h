#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PENACONYENDMOSTCHRONICLESIMPLETALKITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA79A0)

namespace RPG::Client {
namespace offsets {
struct PenaconyEndmostChronicleSimpleTalkItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69230u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockTime = 0x10u;
    static constexpr ::std::size_t kField_Speed = 0x14u;
    static constexpr ::std::size_t kField_SentenceID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA79A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PenaconyEndmostChronicleSimpleTalkItemData_TypeDefinitionIndex = 69230u;
#pragma pack(push, 1)
class PenaconyEndmostChronicleSimpleTalkItemData : public ::Il2CppObject {
public:
    ::System::Single BlockTime; // 0x10
    ::System::Single Speed; // 0x14
    ::System::UInt32 SentenceID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PENACONYENDMOSTCHRONICLESIMPLETALKITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PENACONYENDMOSTCHRONICLESIMPLETALKITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PenaconyEndmostChronicleSimpleTalkItemData) == 0x20, "PenaconyEndmostChronicleSimpleTalkItemData size mismatch");
static_assert(offsetof(PenaconyEndmostChronicleSimpleTalkItemData, BlockTime) == 0x10, "PenaconyEndmostChronicleSimpleTalkItemData.BlockTime offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleSimpleTalkItemData, Speed) == 0x14, "PenaconyEndmostChronicleSimpleTalkItemData.Speed offset mismatch");
static_assert(offsetof(PenaconyEndmostChronicleSimpleTalkItemData, SentenceID) == 0x18, "PenaconyEndmostChronicleSimpleTalkItemData.SentenceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
