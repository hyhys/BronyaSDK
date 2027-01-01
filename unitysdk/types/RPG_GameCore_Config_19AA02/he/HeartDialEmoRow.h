#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialEmoType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HEARTDIALEMOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F845E30)
#define RPG_GAMECORE_HEARTDIALEMOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8457F0)

namespace RPG::GameCore {
namespace offsets {
struct HeartDialEmoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14249u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmoName = 0x10u;
    static constexpr ::std::size_t kField_EmoType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F845E30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8457F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialEmoRow_TypeDefinitionIndex = 14249u;
#pragma pack(push, 1)
class HeartDialEmoRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID EmoName; // 0x10
    ::RPG::GameCore::HeartDialEmoType EmoType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F845E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALEMOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALEMOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialEmoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8457F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeartDialEmoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALEMOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialEmoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALEMOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialEmoRow) == 0x28, "HeartDialEmoRow size mismatch");
static_assert(offsetof(HeartDialEmoRow, EmoName) == 0x10, "HeartDialEmoRow.EmoName offset mismatch");
static_assert(offsetof(HeartDialEmoRow, EmoType) == 0x20, "HeartDialEmoRow.EmoType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
