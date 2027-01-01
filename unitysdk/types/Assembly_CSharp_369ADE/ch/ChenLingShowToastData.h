#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSHOWTOASTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE800DC0)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingShowToastData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82150u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anchor = 0x10u;
    static constexpr ::std::size_t kField_Param = 0x18u;
    static constexpr ::std::size_t kField_Text = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE800DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingShowToastData_TypeDefinitionIndex = 82150u;
#pragma pack(push, 1)
class ChenLingShowToastData : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Anchor; // 0x10
    ::System::Single Param; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Text; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE800DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSHOWTOASTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSHOWTOASTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingShowToastData) == 0x30, "ChenLingShowToastData size mismatch");
static_assert(offsetof(ChenLingShowToastData, Anchor) == 0x10, "ChenLingShowToastData.Anchor offset mismatch");
static_assert(offsetof(ChenLingShowToastData, Param) == 0x18, "ChenLingShowToastData.Param offset mismatch");
static_assert(offsetof(ChenLingShowToastData, Text) == 0x20, "ChenLingShowToastData.Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
