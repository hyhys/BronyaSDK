#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PROPDAILYICON_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA39CA0)
#define RPG_GAMECORE_PROPDAILYICON_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA39B00)

namespace RPG::GameCore {
namespace offsets {
struct PropDailyIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x10u;
    static constexpr ::std::size_t kField_IconID = 0x18u;
    static constexpr ::std::size_t kField_IsActive = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA39CA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA39B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropDailyIcon_TypeDefinitionIndex = 12979u;
#pragma pack(push, 1)
class PropDailyIcon : public ::Il2CppObject {
public:
    ::System::String* Color; // 0x10
    ::System::UInt32 IconID; // 0x18
    ::System::Boolean IsActive; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA39CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAILYICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAILYICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDailyIcon**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA39B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropDailyIcon** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAILYICON_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropDailyIcon**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAILYICON_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropDailyIcon) == 0x20, "PropDailyIcon size mismatch");
static_assert(offsetof(PropDailyIcon, Color) == 0x10, "PropDailyIcon.Color offset mismatch");
static_assert(offsetof(PropDailyIcon, IconID) == 0x18, "PropDailyIcon.IconID offset mismatch");
static_assert(offsetof(PropDailyIcon, IsActive) == 0x1C, "PropDailyIcon.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
