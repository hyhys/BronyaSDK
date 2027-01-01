#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_HINTCONFIGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF10BB10)

namespace RPG::Client::Prop {
namespace offsets {
struct HintConfigInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83163u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintPropId = 0x10u;
    static constexpr ::std::size_t kField_HintInfos = 0x18u;
    static constexpr ::std::size_t kField_SubObjectName = 0x20u;
    static constexpr ::std::size_t kField_RotateAngle = 0x28u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_DrawDelay = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF10BB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HintConfigInfo_TypeDefinitionIndex = 83163u;
#pragma pack(push, 1)
class HintConfigInfo : public ::Il2CppObject {
public:
    ::System::UInt32 HintPropId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::RPG::Client::Prop::HintInfo*>* HintInfos; // 0x18
    ::System::String* SubObjectName; // 0x20
    ::System::Single RotateAngle; // 0x28
    ::System::Single RotateSpeed; // 0x2C
    ::System::Single DrawDelay; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF10BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_HINTCONFIGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_HINTCONFIGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HintConfigInfo) == 0x38, "HintConfigInfo size mismatch");
static_assert(offsetof(HintConfigInfo, HintPropId) == 0x10, "HintConfigInfo.HintPropId offset mismatch");
static_assert(offsetof(HintConfigInfo, HintInfos) == 0x18, "HintConfigInfo.HintInfos offset mismatch");
static_assert(offsetof(HintConfigInfo, SubObjectName) == 0x20, "HintConfigInfo.SubObjectName offset mismatch");
static_assert(offsetof(HintConfigInfo, RotateAngle) == 0x28, "HintConfigInfo.RotateAngle offset mismatch");
static_assert(offsetof(HintConfigInfo, RotateSpeed) == 0x2C, "HintConfigInfo.RotateSpeed offset mismatch");
static_assert(offsetof(HintConfigInfo, DrawDelay) == 0x30, "HintConfigInfo.DrawDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
