#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_PUZZLESTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xF19BC30)

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ProbeResetNumCounter = 0x9650u;
    static constexpr ::std::uint32_t kStatic_ProbeResetNum = 0x9654u;
    static constexpr ::std::uint32_t kStatic_CurPuzzleFunc = 0x9658u;
    static constexpr ::std::uint32_t kStatic_InfoItemID = 0x965Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF19BC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuzzleStatic_TypeDefinitionIndex = 83423u;
#pragma pack(push, 1)
class PuzzleStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ProbeResetNumCounter() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PuzzleStatic_TypeDefinitionIndex, 0x9650u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ProbeResetNum() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PuzzleStatic_TypeDefinitionIndex, 0x9654u));
    }
    [[nodiscard]] static ::RPG::GameCore::PuzzleFunc* StaticGet_CurPuzzleFunc() noexcept {
        return reinterpret_cast<::RPG::GameCore::PuzzleFunc*>(::Il2CppClass::GetStaticFieldFromIndex(PuzzleStatic_TypeDefinitionIndex, 0x9658u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_InfoItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(PuzzleStatic_TypeDefinitionIndex, 0x965Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF19BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLESTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLESTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuzzleStatic) == 0x10, "PuzzleStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
