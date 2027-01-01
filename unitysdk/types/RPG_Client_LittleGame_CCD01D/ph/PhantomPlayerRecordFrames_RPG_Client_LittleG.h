#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_RPG_CLIENT_LITTLEGAME_MOVE_MOVESTATE_AUTOGEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA24B30)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PhantomPlayerRecordFrames_RPG_Client_LittleGame_Move_MoveState_AutoGen_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA24B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhantomPlayerRecordFrames_RPG_Client_LittleGame_Move_MoveState_AutoGen_TypeDefinitionIndex = 45276u;
#pragma pack(push, 1)
class PhantomPlayerRecordFrames_RPG_Client_LittleGame_Move_MoveState_AutoGen : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA24B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_RPG_CLIENT_LITTLEGAME_MOVE_MOVESTATE_AUTOGEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_RPG_CLIENT_LITTLEGAME_MOVE_MOVESTATE_AUTOGEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame::FiveDim
