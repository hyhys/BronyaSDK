#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDCKHNPAGNL_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xBB1E3F0)

namespace offsets {
struct BDCKHNPAGNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0xBB1E3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDCKHNPAGNL_TypeDefinitionIndex = 80943u;
#pragma pack(push, 1)
class BDCKHNPAGNL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIFPPKNBGMH = ::System::Void (*)(::ECFBPENLJDK*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0xBB1E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    static ::System::Void JIFPPKNBGMH(::ECFBPENLJDK* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCKHNPAGNL_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ECFBPENLJDK*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonActionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCKHNPAGNL_JIFPPKNBGMH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDCKHNPAGNL) == 0x10, "BDCKHNPAGNL size mismatch");
UNITYSDK_DIAG_POP
