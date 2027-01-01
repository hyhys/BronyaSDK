#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF65F00)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF65F90)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_FORCETOEND_OFFSET UNITYSDK_OFFSET(0xEF660E0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirLevelProgressView__LineProgressUpdateViewer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84077u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LineRenderer = 0x10u;
    static constexpr ::std::size_t kField_m_Duration = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentTime = 0x1Cu;
    static constexpr ::std::size_t kField_m_StartProgress = 0x20u;
    static constexpr ::std::size_t kField_m_TargetProgress = 0x24u;
    static constexpr ::std::size_t kField_m_StartDelay = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF65F00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF65F90u;
    static constexpr ::std::uintptr_t kRva_ForceToEnd = 0xEF660E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLevelProgressView__LineProgressUpdateViewer_TypeDefinitionIndex = 84077u;
#pragma pack(push, 1)
class PixAirLevelProgressView__LineProgressUpdateViewer : public ::Il2CppObject {
public:
    ::RPG::Client::UILineRenderer* m_LineRenderer; // 0x10
    ::System::Single m_Duration; // 0x18
    ::System::Single m_CurrentTime; // 0x1C
    ::System::Single m_StartProgress; // 0x20
    ::System::Single m_TargetProgress; // 0x24
    ::System::Single m_StartDelay; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UILineRenderer*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF65F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UILineRenderer* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UILineRenderer*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF65F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceToEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceToEnd { static constexpr ::std::uintptr_t rva = 0xEF660E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceToEnd"; using Fn = Fn_ForceToEnd; };
    ::System::Void ForceToEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_FORCETOEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_LINEPROGRESSUPDATEVIEWER_FORCETOEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLevelProgressView__LineProgressUpdateViewer) == 0x30, "PixAirLevelProgressView__LineProgressUpdateViewer size mismatch");
static_assert(offsetof(PixAirLevelProgressView__LineProgressUpdateViewer, m_LineRenderer) == 0x10, "PixAirLevelProgressView__LineProgressUpdateViewer.m_LineRenderer offset mismatch");
static_assert(offsetof(PixAirLevelProgressView__LineProgressUpdateViewer, m_Duration) == 0x18, "PixAirLevelProgressView__LineProgressUpdateViewer.m_Duration offset mismatch");
static_assert(offsetof(PixAirLevelProgressView__LineProgressUpdateViewer, m_CurrentTime) == 0x1C, "PixAirLevelProgressView__LineProgressUpdateViewer.m_CurrentTime offset mismatch");
static_assert(offsetof(PixAirLevelProgressView__LineProgressUpdateViewer, m_StartProgress) == 0x20, "PixAirLevelProgressView__LineProgressUpdateViewer.m_StartProgress offset mismatch");
static_assert(offsetof(PixAirLevelProgressView__LineProgressUpdateViewer, m_TargetProgress) == 0x24, "PixAirLevelProgressView__LineProgressUpdateViewer.m_TargetProgress offset mismatch");
static_assert(offsetof(PixAirLevelProgressView__LineProgressUpdateViewer, m_StartDelay) == 0x28, "PixAirLevelProgressView__LineProgressUpdateViewer.m_StartDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
