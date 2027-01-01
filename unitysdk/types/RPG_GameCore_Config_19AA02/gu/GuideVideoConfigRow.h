#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gu/GuideVideoSizeType.h"

#define RPG_GAMECORE_GUIDEVIDEOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83ED10)
#define RPG_GAMECORE_GUIDEVIDEOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83EB30)

namespace RPG::GameCore {
namespace offsets {
struct GuideVideoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15942u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VideoPath = 0x10u;
    static constexpr ::std::size_t kField_VideoID = 0x18u;
    static constexpr ::std::size_t kField_SizeType = 0x1Cu;
    static constexpr ::std::size_t kField_IsPlayerInvolved = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83ED10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuideVideoConfigRow_TypeDefinitionIndex = 15942u;
#pragma pack(push, 1)
class GuideVideoConfigRow : public ::Il2CppObject {
public:
    ::System::String* VideoPath; // 0x10
    ::System::UInt32 VideoID; // 0x18
    ::RPG::GameCore::GuideVideoSizeType SizeType; // 0x1C
    ::System::Boolean IsPlayerInvolved; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEVIDEOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEVIDEOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideVideoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GuideVideoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEVIDEOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideVideoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEVIDEOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuideVideoConfigRow) == 0x28, "GuideVideoConfigRow size mismatch");
static_assert(offsetof(GuideVideoConfigRow, VideoPath) == 0x10, "GuideVideoConfigRow.VideoPath offset mismatch");
static_assert(offsetof(GuideVideoConfigRow, VideoID) == 0x18, "GuideVideoConfigRow.VideoID offset mismatch");
static_assert(offsetof(GuideVideoConfigRow, SizeType) == 0x1C, "GuideVideoConfigRow.SizeType offset mismatch");
static_assert(offsetof(GuideVideoConfigRow, IsPlayerInvolved) == 0x20, "GuideVideoConfigRow.IsPlayerInvolved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
