#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_FATIGUEREMINDMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE06A80)

namespace MiHoYo::SDK {
namespace offsets {
struct FatigueRemindModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7925u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nickname = 0x10u;
    static constexpr ::std::size_t kField_reset_point = 0x18u;
    static constexpr ::std::size_t kField_durations = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE06A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FatigueRemindModel_TypeDefinitionIndex = 7925u;
#pragma pack(push, 1)
class FatigueRemindModel : public ::Il2CppObject {
public:
    ::System::String* nickname; // 0x10
    ::System::Int32 reset_point; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::Int32>* durations; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE06A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_FATIGUEREMINDMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_FATIGUEREMINDMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FatigueRemindModel) == 0x28, "FatigueRemindModel size mismatch");
static_assert(offsetof(FatigueRemindModel, nickname) == 0x10, "FatigueRemindModel.nickname offset mismatch");
static_assert(offsetof(FatigueRemindModel, reset_point) == 0x18, "FatigueRemindModel.reset_point offset mismatch");
static_assert(offsetof(FatigueRemindModel, durations) == 0x20, "FatigueRemindModel.durations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
