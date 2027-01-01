#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITUITABOPEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD61710)
#define RPG_GAMECORE_WAITUITABOPEN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD616D0)
#define RPG_GAMECORE_WAITUITABOPEN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD61720)

namespace RPG::GameCore {
namespace offsets {
struct WaitUITabOpen_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25466u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TabPath = 0x18u;
    static constexpr ::std::size_t kField_NodeID = 0x20u;
    static constexpr ::std::size_t kField_TabPathPC = 0x28u;
    static constexpr ::std::size_t kField_Index = 0x30u;
    static constexpr ::std::size_t kField_IsOpen = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD61710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD616D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD61720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitUITabOpen_TypeDefinitionIndex = 25466u;
#pragma pack(push, 1)
class WaitUITabOpen : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TabPath; // 0x18
    ::System::String* NodeID; // 0x20
    ::System::String* TabPathPC; // 0x28
    ::System::UInt32 Index; // 0x30
    ::System::Boolean IsOpen; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD61710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITUITABOPEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITUITABOPEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUITabOpen**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD616D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitUITabOpen** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITUITABOPEN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUITabOpen**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITUITABOPEN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUITabOpen*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD61720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitUITabOpen* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITUITABOPEN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUITabOpen*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITUITABOPEN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitUITabOpen) == 0x38, "WaitUITabOpen size mismatch");
static_assert(offsetof(WaitUITabOpen, TabPath) == 0x18, "WaitUITabOpen.TabPath offset mismatch");
static_assert(offsetof(WaitUITabOpen, NodeID) == 0x20, "WaitUITabOpen.NodeID offset mismatch");
static_assert(offsetof(WaitUITabOpen, TabPathPC) == 0x28, "WaitUITabOpen.TabPathPC offset mismatch");
static_assert(offsetof(WaitUITabOpen, Index) == 0x30, "WaitUITabOpen.Index offset mismatch");
static_assert(offsetof(WaitUITabOpen, IsOpen) == 0x34, "WaitUITabOpen.IsOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
