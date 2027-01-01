#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MARBLERECORDPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAA4A10)
#define MARBLERECORDPANEL_SETSEALHP_OFFSET UNITYSDK_OFFSET(0xCAA4180)
#define MARBLERECORDPANEL_SETSEALVISIBLE_OFFSET UNITYSDK_OFFSET(0xCAA45C0)
#define MARBLERECORDPANEL_REFRESHSEALPOS_OFFSET UNITYSDK_OFFSET(0xCAA4950)

namespace offsets {
struct MarbleRecordPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49009u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SealIndex = 0x18u;
    static constexpr ::std::size_t kField_Hp = 0x1Cu;
    static constexpr ::std::size_t kField_IsVisible = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAA4A10u;
    static constexpr ::std::uintptr_t kRva_SetSealHp = 0xCAA4180u;
    static constexpr ::std::uintptr_t kRva_SetSealVisible = 0xCAA45C0u;
    static constexpr ::std::uintptr_t kRva_RefreshSealPos = 0xCAA4950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleRecordPanel_TypeDefinitionIndex = 49009u;
#pragma pack(push, 1)
class MarbleRecordPanel : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 SealIndex; // 0x18
    ::System::Int32 Hp; // 0x1C
    ::System::Boolean IsVisible; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAA4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLERECORDPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLERECORDPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSealHp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSealHp { static constexpr ::std::uintptr_t rva = 0xCAA4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSealHp"; using Fn = Fn_SetSealHp; };
    ::System::Void SetSealHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLERECORDPANEL_SETSEALHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLERECORDPANEL_SETSEALHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSealVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSealVisible { static constexpr ::std::uintptr_t rva = 0xCAA45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSealVisible"; using Fn = Fn_SetSealVisible; };
    ::System::Void SetSealVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLERECORDPANEL_SETSEALVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLERECORDPANEL_SETSEALVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshSealPos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshSealPos { static constexpr ::std::uintptr_t rva = 0xCAA4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSealPos"; using Fn = Fn_RefreshSealPos; };
    ::System::Void RefreshSealPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MARBLERECORDPANEL_REFRESHSEALPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MARBLERECORDPANEL_REFRESHSEALPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleRecordPanel) == 0x28, "MarbleRecordPanel size mismatch");
static_assert(offsetof(MarbleRecordPanel, SealIndex) == 0x18, "MarbleRecordPanel.SealIndex offset mismatch");
static_assert(offsetof(MarbleRecordPanel, Hp) == 0x1C, "MarbleRecordPanel.Hp offset mismatch");
static_assert(offsetof(MarbleRecordPanel, IsVisible) == 0x20, "MarbleRecordPanel.IsVisible offset mismatch");
UNITYSDK_DIAG_POP
