#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVEIMGDANMUROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F869CF0)
#define RPG_GAMECORE_IDLELIVEIMGDANMUROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8699E0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveImgDanmuRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12206u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_RepeatCount = 0x18u;
    static constexpr ::std::size_t kField_SizeType = 0x1Cu;
    static constexpr ::std::size_t kField_IsExclusive = 0x1Eu;
    static constexpr ::std::size_t kField_FlySpeed = 0x20u;
    static constexpr ::std::size_t kField_Interval = 0x24u;
    static constexpr ::std::size_t kField_TriggerID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_UnlockID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F869CF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8699E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveImgDanmuRow_TypeDefinitionIndex = 12206u;
#pragma pack(push, 1)
class IdleLiveImgDanmuRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 RepeatCount; // 0x18
    ::System::UInt16 SizeType; // 0x1C
    ::System::Boolean IsExclusive; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::System::Single FlySpeed; // 0x20
    ::System::Single Interval; // 0x24
    ::System::UInt32 TriggerID; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 UnlockID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F869CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEIMGDANMUROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEIMGDANMUROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveImgDanmuRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8699E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveImgDanmuRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEIMGDANMUROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveImgDanmuRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEIMGDANMUROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveImgDanmuRow) == 0x38, "IdleLiveImgDanmuRow size mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, ImagePath) == 0x10, "IdleLiveImgDanmuRow.ImagePath offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, RepeatCount) == 0x18, "IdleLiveImgDanmuRow.RepeatCount offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, SizeType) == 0x1C, "IdleLiveImgDanmuRow.SizeType offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, IsExclusive) == 0x1E, "IdleLiveImgDanmuRow.IsExclusive offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, FlySpeed) == 0x20, "IdleLiveImgDanmuRow.FlySpeed offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, Interval) == 0x24, "IdleLiveImgDanmuRow.Interval offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, TriggerID) == 0x28, "IdleLiveImgDanmuRow.TriggerID offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, ID) == 0x2C, "IdleLiveImgDanmuRow.ID offset mismatch");
static_assert(offsetof(IdleLiveImgDanmuRow, UnlockID) == 0x30, "IdleLiveImgDanmuRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
