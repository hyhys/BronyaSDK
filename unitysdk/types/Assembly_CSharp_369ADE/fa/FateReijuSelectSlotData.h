#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEREIJUSELECTSLOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE20D150)

namespace RPG::Client {
namespace offsets {
struct FateReijuSelectSlotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66754u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reiju = 0x10u;
    static constexpr ::std::size_t kField_RerollCount = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20D150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateReijuSelectSlotData_TypeDefinitionIndex = 66754u;
#pragma pack(push, 1)
class FateReijuSelectSlotData : public ::Il2CppObject {
public:
    ::RPG::Client::FateReijuDataItem* Reiju; // 0x10
    ::System::UInt32 RerollCount; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEREIJUSELECTSLOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEREIJUSELECTSLOTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateReijuSelectSlotData) == 0x20, "FateReijuSelectSlotData size mismatch");
static_assert(offsetof(FateReijuSelectSlotData, Reiju) == 0x10, "FateReijuSelectSlotData.Reiju offset mismatch");
static_assert(offsetof(FateReijuSelectSlotData, RerollCount) == 0x18, "FateReijuSelectSlotData.RerollCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
