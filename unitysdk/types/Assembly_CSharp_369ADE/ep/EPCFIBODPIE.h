#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPCFIBODPIE_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB7930)
#define EPCFIBODPIE_MMFIOKJJMJO_OFFSET UNITYSDK_OFFSET(0x16FB7330)
#define EPCFIBODPIE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FB78A0)
#define EPCFIBODPIE_GET_BATTLEREPLAYKEY_OFFSET UNITYSDK_OFFSET(0x16FB7940)
#define EPCFIBODPIE_SET_BATTLEREPLAYKEY_OFFSET UNITYSDK_OFFSET(0x16FB7950)
#define EPCFIBODPIE_GET_REPLAYINFO_OFFSET UNITYSDK_OFFSET(0x16FB7960)
#define EPCFIBODPIE_SET_REPLAYINFO_OFFSET UNITYSDK_OFFSET(0x16FB7970)

namespace offsets {
struct EPCFIBODPIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69895u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplayInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleReplayKey_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB7930u;
    static constexpr ::std::uintptr_t kRva_MMFIOKJJMJO = 0x16FB7330u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FB78A0u;
    static constexpr ::std::uintptr_t kRva_get_BattleReplayKey = 0x16FB7940u;
    static constexpr ::std::uintptr_t kRva_set_BattleReplayKey = 0x16FB7950u;
    static constexpr ::std::uintptr_t kRva_get_ReplayInfo = 0x16FB7960u;
    static constexpr ::std::uintptr_t kRva_set_ReplayInfo = 0x16FB7970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPCFIBODPIE_TypeDefinitionIndex = 69895u;
#pragma pack(push, 1)
class EPCFIBODPIE : public ::Il2CppObject {
public:
    ::EAGOKLGGHOE* m_ReplayInfo_k_u_BackingField; // 0x10
    ::System::String* m_BattleReplayKey_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCFIBODPIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCFIBODPIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFIOKJJMJO = ::Il2CppList<::EPCFIBODPIE*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMFIOKJJMJO { static constexpr ::std::uintptr_t rva = 0x16FB7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFIOKJJMJO"; using Fn = Fn_MMFIOKJJMJO; };
    static ::Il2CppList<::EPCFIBODPIE*>* MMFIOKJJMJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCFIBODPIE_MMFIOKJJMJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPCFIBODPIE*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCFIBODPIE_MMFIOKJJMJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EPCFIBODPIE* (*)(::HNFFJNEKJHA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FB78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EPCFIBODPIE* BPLPBPMEODA(::HNFFJNEKJHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCFIBODPIE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPCFIBODPIE* (*)(::HNFFJNEKJHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCFIBODPIE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BattleReplayKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleReplayKey { static constexpr ::std::uintptr_t rva = 0x16FB7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleReplayKey"; using Fn = Fn_get_BattleReplayKey; };
    ::System::String* get_BattleReplayKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCFIBODPIE_GET_BATTLEREPLAYKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCFIBODPIE_GET_BATTLEREPLAYKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleReplayKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BattleReplayKey { static constexpr ::std::uintptr_t rva = 0x16FB7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleReplayKey"; using Fn = Fn_set_BattleReplayKey; };
    ::System::Void set_BattleReplayKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCFIBODPIE_SET_BATTLEREPLAYKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCFIBODPIE_SET_BATTLEREPLAYKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplayInfo = ::EAGOKLGGHOE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplayInfo { static constexpr ::std::uintptr_t rva = 0x16FB7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplayInfo"; using Fn = Fn_get_ReplayInfo; };
    ::EAGOKLGGHOE* get_ReplayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCFIBODPIE_GET_REPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAGOKLGGHOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCFIBODPIE_GET_REPLAYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplayInfo = ::System::Void (*)(void*, ::EAGOKLGGHOE*, const ::MethodInfo*);
    struct Hook_set_ReplayInfo { static constexpr ::std::uintptr_t rva = 0x16FB7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayInfo"; using Fn = Fn_set_ReplayInfo; };
    ::System::Void set_ReplayInfo(::EAGOKLGGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPCFIBODPIE_SET_REPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAGOKLGGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPCFIBODPIE_SET_REPLAYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPCFIBODPIE) == 0x20, "EPCFIBODPIE size mismatch");
static_assert(offsetof(EPCFIBODPIE, m_ReplayInfo_k_u_BackingField) == 0x10, "EPCFIBODPIE.m_ReplayInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(EPCFIBODPIE, m_BattleReplayKey_k_u_BackingField) == 0x18, "EPCFIBODPIE.m_BattleReplayKey_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
