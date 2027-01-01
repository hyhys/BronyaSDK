#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PAUSEPERFORMANCETALKUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9E130)

namespace RPG::Client {
namespace offsets {
struct PausePerformanceTalkUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63267u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPause = 0x10u;
    static constexpr ::std::size_t kField_SimpleTalkClipTimeMS = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9E130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PausePerformanceTalkUIData_TypeDefinitionIndex = 63267u;
#pragma pack(push, 1)
class PausePerformanceTalkUIData : public ::Il2CppObject {
public:
    ::System::Boolean IsPause; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 SimpleTalkClipTimeMS; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAUSEPERFORMANCETALKUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAUSEPERFORMANCETALKUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PausePerformanceTalkUIData) == 0x18, "PausePerformanceTalkUIData size mismatch");
static_assert(offsetof(PausePerformanceTalkUIData, IsPause) == 0x10, "PausePerformanceTalkUIData.IsPause offset mismatch");
static_assert(offsetof(PausePerformanceTalkUIData, SimpleTalkClipTimeMS) == 0x14, "PausePerformanceTalkUIData.SimpleTalkClipTimeMS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
