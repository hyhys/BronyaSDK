#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoginNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63700u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoginNodeType : ::System::Int32 {
    ServerPanel = 0,
    LoginButton = 1,
    FunctionPanel = 2,
    EnterGameButton = 3,
    LoadingPanel = 4,
    PanelStage1 = 5,
    PanelStage2 = 6,
    PanelState2 = 7,
    PanelAge = 8,
    PauseBtn = 9,
    DownloadPanel = 10,
    FullDownloadBtn = 11,
    PreDownloadBtn = 12,
    PreDownloadFinishBtn = 13,
    MaskBgOpen = 14,
    EmptyBgClick = 15,
    IsIgnorePredownloadConfirm = 16,
    ShowBackBtn = 17,
};
static_assert(sizeof(LoginNodeType) == 0x4, "LoginNodeType enum size mismatch");
} // namespace RPG::Client
