#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dh/DHCNDENHLGO.h"

#define ILGDHAOINBP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5B0F0)
#define ILGDHAOINBP_GET_CLEARSCORE_OFFSET UNITYSDK_OFFSET(0xBE5B090)
#define ILGDHAOINBP_SET_CLEARSCORE_OFFSET UNITYSDK_OFFSET(0xBE5B0A0)
#define ILGDHAOINBP_GET_FEVERMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xBE5B0B0)
#define ILGDHAOINBP_SET_FEVERMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xBE5B0C0)
#define ILGDHAOINBP_GET_BATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0xBE5B0D0)
#define ILGDHAOINBP_SET_BATTLETARGETIDS_OFFSET UNITYSDK_OFFSET(0xBE5B0E0)

namespace offsets {
struct ILGDHAOINBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86901u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeverMazeBuffIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BattleTargetIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ClearScore_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5B0F0u;
    static constexpr ::std::uintptr_t kRva_get_ClearScore = 0xBE5B090u;
    static constexpr ::std::uintptr_t kRva_set_ClearScore = 0xBE5B0A0u;
    static constexpr ::std::uintptr_t kRva_get_FeverMazeBuffIDs = 0xBE5B0B0u;
    static constexpr ::std::uintptr_t kRva_set_FeverMazeBuffIDs = 0xBE5B0C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargetIDs = 0xBE5B0D0u;
    static constexpr ::std::uintptr_t kRva_set_BattleTargetIDs = 0xBE5B0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGDHAOINBP_TypeDefinitionIndex = 86901u;
#pragma pack(push, 1)
class ILGDHAOINBP : public ::DHCNDENHLGO {
public:
    ::Il2CppObject* m_FeverMazeBuffIDs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_BattleTargetIDs_k_u_BackingField; // 0x20
    ::System::Int32 m_ClearScore_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGDHAOINBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGDHAOINBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearScore { static constexpr ::std::uintptr_t rva = 0xBE5B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearScore"; using Fn = Fn_get_ClearScore; };
    ::System::Int32 get_ClearScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGDHAOINBP_GET_CLEARSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGDHAOINBP_GET_CLEARSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClearScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ClearScore { static constexpr ::std::uintptr_t rva = 0xBE5B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClearScore"; using Fn = Fn_set_ClearScore; };
    ::System::Void set_ClearScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGDHAOINBP_SET_CLEARSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGDHAOINBP_SET_CLEARSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FeverMazeBuffIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xBE5B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverMazeBuffIDs"; using Fn = Fn_get_FeverMazeBuffIDs; };
    ::Il2CppObject* get_FeverMazeBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGDHAOINBP_GET_FEVERMAZEBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGDHAOINBP_GET_FEVERMAZEBUFFIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverMazeBuffIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FeverMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xBE5B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverMazeBuffIDs"; using Fn = Fn_set_FeverMazeBuffIDs; };
    ::System::Void set_FeverMazeBuffIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGDHAOINBP_SET_FEVERMAZEBUFFIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGDHAOINBP_SET_FEVERMAZEBUFFIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTargetIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargetIDs { static constexpr ::std::uintptr_t rva = 0xBE5B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargetIDs"; using Fn = Fn_get_BattleTargetIDs; };
    ::Il2CppObject* get_BattleTargetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGDHAOINBP_GET_BATTLETARGETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGDHAOINBP_GET_BATTLETARGETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTargetIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BattleTargetIDs { static constexpr ::std::uintptr_t rva = 0xBE5B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTargetIDs"; using Fn = Fn_set_BattleTargetIDs; };
    ::System::Void set_BattleTargetIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGDHAOINBP_SET_BATTLETARGETIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGDHAOINBP_SET_BATTLETARGETIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGDHAOINBP) == 0x30, "ILGDHAOINBP size mismatch");
static_assert(offsetof(ILGDHAOINBP, m_FeverMazeBuffIDs_k_u_BackingField) == 0x18, "ILGDHAOINBP.m_FeverMazeBuffIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ILGDHAOINBP, m_BattleTargetIDs_k_u_BackingField) == 0x20, "ILGDHAOINBP.m_BattleTargetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ILGDHAOINBP, m_ClearScore_k_u_BackingField) == 0x28, "ILGDHAOINBP.m_ClearScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
